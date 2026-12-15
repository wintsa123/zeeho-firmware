// 功能：功能未能确认；可见对 QString::QString、QtPrivate::compareStrings 的调用。
// rea decompile_all
// name: FUN_002668f0
// address: 0x2668f0
// body: available
// range: 0x2668f0-0x266a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_002668f0(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  QChar *extraout_x1;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined2 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined2 local_8;
  
  (**(code **)(*param_1 + 0x10))(&local_58);
  if (*(int *)(local_58 + 4) != 0) {
    FUN_001e86a8(&local_20,&local_58);
    local_40 = local_18;
    local_38 = local_20;
    local_30 = 0;
    local_28 = 0x2f;
    FUN_001e86a8((QString *)&local_50,param_2);
    local_20 = local_48;
    local_18 = local_50;
    local_10 = 0;
    local_8 = 0x2f;
    do {
      bVar1 = FUN_00268de4(&local_40);
      if (bVar1 == 0) {
        bVar1 = FUN_00268de4(&local_20);
        bVar1 = bVar1 ^ 1;
        goto LAB_00266934;
      }
      cVar2 = FUN_00268de4(&local_20);
      if (cVar2 == '\0') {
        if (param_3 != (undefined8 *)0x0) {
          iVar3 = FUN_00268e20(&local_40);
                    /* try { // try from 00266a20 to 00266a23 has its CatchHandler @ 00266a50 */
          QString::QString((QString *)&local_50,extraout_x1,iVar3);
          uVar4 = *param_3;
          *param_3 = local_50;
          local_50 = uVar4;
          FUN_00198570((QString *)&local_50);
        }
        goto LAB_00266934;
      }
      auVar5 = FUN_00268e20(&local_40);
      auVar6 = FUN_00268e20(&local_20);
    } while ((auVar5._0_8_ == auVar6._0_8_) &&
            (iVar3 = QtPrivate::compareStrings
                               (auVar6._0_8_,auVar5._8_8_,auVar5._0_8_,auVar6._8_8_,1), iVar3 == 0))
    ;
  }
  bVar1 = 0;
LAB_00266934:
  FUN_00198570(&local_58);
  return bVar1;
}

