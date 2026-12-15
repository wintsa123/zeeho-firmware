// 功能：功能未能确认；可见对 BIO_write 的调用。
// rea decompile_all
// name: ASN1_STRING_print
// address: 0x2bfec0
// body: available
// range: 0x2bfec0-0x2bffdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_STRING_print(BIO *bp,ASN1_STRING *v)

{
  int iVar1;
  int len;
  int iVar2;
  long lVar3;
  byte bVar4;
  uchar *puVar5;
  byte local_50 [80];
  
  if (v == (ASN1_STRING *)0x0) {
    return 0;
  }
  iVar1 = v->length;
  puVar5 = v->data;
  if (0 < iVar1) {
    lVar3 = 0;
    len = 0;
    do {
      while( true ) {
        bVar4 = puVar5[lVar3];
        iVar2 = (int)lVar3;
        if (0x7e < bVar4) break;
        if ((bVar4 < 0x20 && bVar4 != 10) && bVar4 != 0xd) {
          bVar4 = 0x2e;
        }
        local_50[len] = bVar4;
        if (len + 1 < 0x50) goto LAB_002bff20;
LAB_002bff50:
        iVar1 = BIO_write(bp,local_50,len + 1);
        len = 0;
        if (iVar1 < 1) {
          return 0;
        }
        iVar1 = v->length;
        lVar3 = lVar3 + 1;
        if (iVar1 <= iVar2 + 1) goto LAB_002bff7c;
      }
      local_50[len] = 0x2e;
      if (0x4f < len + 1) goto LAB_002bff50;
LAB_002bff20:
      len = len + 1;
      lVar3 = lVar3 + 1;
    } while (iVar2 + 1 < iVar1);
LAB_002bff7c:
    if (len != 0) {
      iVar1 = BIO_write(bp,local_50,len);
      return (int)(0 < iVar1);
    }
  }
  return 1;
}

