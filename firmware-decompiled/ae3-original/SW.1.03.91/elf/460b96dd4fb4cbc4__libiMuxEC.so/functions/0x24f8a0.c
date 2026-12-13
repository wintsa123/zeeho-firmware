// 功能：功能未能确认；可见对 BIO_indent、BIO_printf 的调用。
// rea decompile_all
// name: ASN1_bn_print
// address: 0x24f8a0
// body: available
// range: 0x24f8a0-0x24fad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_bn_print(BIO *bp,char *number,BIGNUM *num,uchar *buf,int off)

{
  byte *pbVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  uchar *puVar7;
  
  if (num == (BIGNUM *)0x0) {
    return 1;
  }
  pcVar2 = "-";
  if (num->neg == 0) {
    pcVar2 = "";
  }
  iVar4 = BIO_indent(bp,off,0x80);
  if (iVar4 != 0) {
    if (num->top == 0) {
      iVar4 = BIO_printf(bp,"%s 0\n",number);
      return (int)(0 < iVar4);
    }
    iVar4 = BN_num_bits(num);
    if (iVar4 < 0x21) {
      uVar6 = (ulong)(uint)*num->d;
      iVar4 = BIO_printf(bp,"%s %s%lu (%s0x%lx)\n",number,pcVar2,uVar6,pcVar2,uVar6);
      return (uint)(0 < iVar4);
    }
    cVar3 = *pcVar2;
    *buf = '\0';
    pcVar2 = " (Negative)";
    if (cVar3 != '-') {
      pcVar2 = "";
    }
    iVar4 = BIO_printf(bp,"%s%s",number,pcVar2);
    if (0 < iVar4) {
      iVar4 = BN_bn2bin(num,buf + 1);
      puVar7 = buf + 1;
      if ((char)buf[1] < '\0') {
        iVar4 = iVar4 + 1;
        puVar7 = buf;
      }
      if (0 < iVar4) {
        uVar6 = 0;
        do {
          if ((int)((uVar6 & 0xffffffff) / 0xf) * 0xf == (int)uVar6) {
            iVar5 = BIO_puts(bp,"\n");
            if (iVar5 < 1) {
              return 0;
            }
            iVar5 = BIO_indent(bp,off + 4,0x80);
            if (iVar5 == 0) {
              return 0;
            }
          }
          pbVar1 = puVar7 + uVar6;
          if (iVar4 == (int)uVar6 + 1) {
            pcVar2 = "%8sVersion: %lu (0x%lx)\n";
          }
          else {
            pcVar2 = "Generator (uncompressed):";
          }
          uVar6 = uVar6 + 1;
          iVar5 = BIO_printf(bp,"%02x%s",(uint)*pbVar1,pcVar2 + 0x18);
          if (iVar5 < 1) {
            return 0;
          }
        } while ((int)uVar6 < iVar4);
      }
      iVar4 = BIO_write(bp,"\n",1);
      return (uint)(0 < iVar4);
    }
  }
  return 0;
}

