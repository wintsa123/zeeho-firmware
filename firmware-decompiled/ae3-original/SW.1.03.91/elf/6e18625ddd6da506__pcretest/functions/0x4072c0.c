// 功能：功能未能确认；可见对 fputc 的调用。
// rea decompile_all
// name: FUN_004072c0
// address: 0x4072c0
// body: available
// range: 0x4072c0-0x4073bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8cec7898ede4788fdd38bf30c94fc4451f66063419fae33ac6236ca708487092
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004072c0(FILE *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  char *__format;
  uint param2;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  bVar2 = *param_2;
  if ((param_3 == 0) || ((bVar2 & 0xc0) != 0xc0)) {
    uVar4 = (uint)bVar2;
    if (uVar4 - 0x20 < 0x5f) {
      fputc((uint)bVar2,param_1);
    }
    else {
      if (uVar4 < 0x80) {
        __format = "\\x%02x";
      }
      else {
        __format = "\\x{%02x}";
      }
      fprintf(param_1,__format,(ulong)uVar4);
    }
    uVar4 = 0;
  }
  else {
    lVar6 = 1;
    bVar3 = (&DAT_0040973c)[(ulong)bVar2 & 0x3f];
    uVar5 = (uint)bVar3 * 6;
    param2 = ((uint)bVar2 & (&DAT_00408278)[(int)(uint)bVar3]) << (ulong)(uVar5 & 0x1f);
    while( true ) {
      uVar4 = (uint)bVar3;
      if ((int)uVar4 < (int)lVar6) break;
      pbVar1 = param_2 + lVar6;
      if ((*pbVar1 & 0xc0) != 0x80) {
        fprintf(param_1,"\\X{%x}",param2);
        return (int)lVar6 - 1;
      }
      uVar5 = uVar5 - 6;
      lVar6 = lVar6 + 1;
      param2 = param2 | (*pbVar1 & 0x3f) << (ulong)(uVar5 & 0x1f);
    }
    fprintf(param_1,"\\x{%x}",param2);
  }
  return uVar4;
}

