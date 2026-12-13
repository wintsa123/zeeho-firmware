// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0031fb1c
// address: 0x31fb1c
// body: available
// range: 0x31fb1c-0x31fc33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0031fb1c(int param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int local_8;
  int iStack_4;
  
  if (param_2 < 6) {
    lVar4 = (long)param_1;
    switch(param_2) {
    case 0:
      dVar5 = (double)(&DAT_00481b60)[lVar4 * 8];
      break;
    case 1:
      dVar5 = (double)(int)(&DAT_00481b54)[lVar4 * 0x10];
      break;
    case 2:
      dVar5 = (double)(&DAT_00481b70)[lVar4 * 8];
      break;
    default:
      iVar3 = (&DAT_00481b54)[lVar4 * 0x10];
      iVar1 = (&DAT_00481b58)[lVar4 * 0x10];
      local_8 = iVar3;
      iStack_4 = iVar1;
      cVar2 = FUN_00247ac4(&local_8);
      if (cVar2 == '\0') {
        dVar5 = -1.0;
      }
      else {
        dVar5 = *(double *)(&DAT_004372c8 + (ulong)param_2 * 8);
        iVar3 = FUN_001fa1e0((double)(iVar3 * 100) / dVar5);
        FUN_001fa1e0((double)(iVar1 * 100) / dVar5);
        dVar5 = (double)iVar3 / 100.0;
      }
      auVar7._8_8_ = 0;
      auVar7._0_8_ = dVar5;
      return auVar7;
    }
  }
  else {
    dVar5 = -1.0;
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = dVar5;
  return auVar6;
}

