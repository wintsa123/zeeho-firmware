// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0033df14
// address: 0x33df14
// body: available
// range: 0x33df14-0x33e01f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0033df14(long *param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  lVar4 = *param_2;
  auVar6 = FUN_00332af0();
  if ((*param_1 == 0) &&
     (lVar5 = FUN_00332b58(auVar6._0_8_,auVar6._8_8_,param_1[0x4c],param_1[0x4d]),
     *(long *)(lVar4 + 0x7b0) < lVar5 / 1000)) {
    FUN_0033cca8(lVar4,"Too old connection (%ld seconds), disconnect it\n");
  }
  else {
    pcVar3 = *(code **)(param_1[0x76] + 0x70);
    if (pcVar3 == (code *)0x0) {
      iVar1 = FUN_00327ee0((int)param_1[0x4e],0xffffffff,0xffffffff,0);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      lVar5 = *param_1;
      *param_1 = lVar4;
      uVar2 = (*pcVar3)(param_1,1);
      *param_1 = lVar5;
      if ((uVar2 & 1) == 0) {
        return 0;
      }
    }
  }
  FUN_0033cca8(lVar4,"Connection %ld seems to be dead!\n",param_1[0xc]);
  FUN_0032b648(lVar4,param_1,0);
  param_2[1] = (long)param_1;
  return 1;
}

