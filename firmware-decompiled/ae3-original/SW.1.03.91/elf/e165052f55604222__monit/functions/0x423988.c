// 功能：功能未能确认；可见对 Mem_alloc 的调用。
// rea decompile_all
// name: Util_urlEncode
// address: 0x423988
// body: available
// range: 0x423988-0x423a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * Util_urlEncode(byte *param_1,char param_2)

{
  undefined *puVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  long lVar6;
  int iVar7;
  
  pbVar3 = (byte *)0x0;
  if (param_1 != (byte *)0x0) {
    lVar6 = 0;
    puVar1 = &UNK_0046e9d0;
    if (param_2 == '\0') {
      puVar1 = &DAT_0046e8d0;
    }
    iVar7 = 0;
    while( true ) {
      if (param_1[lVar6] == 0) break;
      if (puVar1[param_1[lVar6]] != '\0') {
        iVar7 = iVar7 + 2;
      }
      lVar6 = lVar6 + 1;
    }
    pbVar3 = (byte *)Mem_alloc((long)((int)lVar6 + iVar7 + 1),"Util_urlEncode","src/util.c",0x60a);
    pbVar4 = pbVar3;
    while( true ) {
      bVar2 = *param_1;
      if (bVar2 == 0) break;
      *pbVar4 = bVar2;
      pbVar5 = pbVar4;
      if (puVar1[bVar2] != '\0') {
        pbVar5 = pbVar4 + 2;
        *pbVar4 = 0x25;
        pbVar4[1] = (&DAT_0046eaf7)[(ulong)*param_1 * 0x100];
        pbVar4[2] = (&DAT_0046eaf8)[(ulong)*param_1 * 0x100];
      }
      param_1 = param_1 + 1;
      pbVar4 = pbVar5 + 1;
    }
    *pbVar4 = 0;
  }
  return pbVar3;
}

