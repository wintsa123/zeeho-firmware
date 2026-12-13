// 功能：功能未能确认；可见对 BIO_printf、BIO_write 的调用。
// rea decompile_all
// name: ASN1_GENERALIZEDTIME_print
// address: 0x2bffe0
// body: available
// range: 0x2bffe0-0x2c02cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_GENERALIZEDTIME_print(BIO *fp,ASN1_GENERALIZEDTIME *a)

{
  char *param10;
  uint uVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  int param6;
  int param7;
  long lVar5;
  byte *param8;
  
  iVar3 = a->length;
  if (0xb < iVar3) {
    pbVar4 = a->data;
    if ((((((((*pbVar4 - 0x30 & 0xff) < 10) && ((byte)(pbVar4[1] - 0x30) < 10)) &&
           ((byte)(pbVar4[2] - 0x30) < 10)) &&
          (((byte)(pbVar4[3] - 0x30) < 10 && ((byte)(pbVar4[4] - 0x30) < 10)))) &&
         (((byte)(pbVar4[5] - 0x30) < 10 &&
          (((byte)(pbVar4[6] - 0x30) < 10 && ((byte)(pbVar4[7] - 0x30) < 10)))))) &&
        ((byte)(pbVar4[8] - 0x30) < 10)) &&
       (((((byte)(pbVar4[9] - 0x30) < 10 && ((byte)(pbVar4[10] - 0x30) < 10)) &&
         ((byte)(pbVar4[0xb] - 0x30) < 10)) &&
        (uVar1 = ((uint)pbVar4[5] + (pbVar4[4] - 0x30) * 10) - 0x31, uVar1 < 0xc)))) {
      if (((iVar3 < 0xe) || (9 < (pbVar4[0xc] - 0x30 & 0xff))) || (9 < (pbVar4[0xd] - 0x30 & 0xff)))
      {
        param7 = 0;
        param8 = (byte *)0x0;
        param6 = 0;
      }
      else {
        param6 = (pbVar4[0xd] - 0x30) + (pbVar4[0xc] - 0x30) * 10;
        if (iVar3 == 0xe) {
          param7 = 0;
          param8 = (byte *)0x0;
        }
        else {
          param7 = 0;
          param8 = (byte *)0x0;
          if (pbVar4[0xe] == 0x2e) {
            param8 = pbVar4 + 0xe;
            if ((iVar3 == 0xf) || (9 < (byte)(pbVar4[0xf] - 0x30))) {
              param7 = 1;
            }
            else {
              lVar5 = 2;
              do {
                param7 = (int)lVar5;
                if (lVar5 == (ulong)(iVar3 - 0x10) + 2) break;
                lVar2 = lVar5 + 0xe;
                lVar5 = lVar5 + 1;
              } while ((byte)(pbVar4[lVar2] - 0x30) < 10);
            }
          }
        }
      }
      param10 = " GMT";
      if (pbVar4[(long)iVar3 + -1] != 0x5a) {
        param10 = "";
      }
      iVar3 = BIO_printf(fp,"%s %2d %02d:%02d:%02d%.*s %d%s",(&PTR_DAT_00345390)[(int)uVar1],
                         (pbVar4[7] - 0x30) + (pbVar4[6] - 0x30) * 10,
                         (pbVar4[9] - 0x30) + (pbVar4[8] - 0x30) * 10,
                         (pbVar4[0xb] - 0x30) + (pbVar4[10] - 0x30) * 10,param6,param7,
                         (char *)param8,
                         (*pbVar4 - 0x30) * 1000 + (pbVar4[1] - 0x30) * 100 +
                         (pbVar4[2] - 0x30) * 10 + (pbVar4[3] - 0x30),param10);
      return (int)(0 < iVar3);
    }
  }
  BIO_write(fp,"Bad time value",0xe);
  return 0;
}

