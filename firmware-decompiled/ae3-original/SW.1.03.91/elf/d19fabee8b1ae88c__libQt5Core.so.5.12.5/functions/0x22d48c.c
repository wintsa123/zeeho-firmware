// 功能：功能未能确认；可见对 QString::indexOf、QCommandLineOption::valueName 的调用。
// rea decompile_all
// name: FUN_0022d48c
// address: 0x22d48c
// body: available
// range: 0x22d48c-0x22d667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0022d48c(long *param_1,undefined8 param_2,QString *param_3,long *param_4,long *param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined4 local_1c;
  long lStack_18;
  long lStack_10;
  long local_8;
  
  lVar3 = FUN_0022f190(param_1 + 2);
  if (param_1[2] != lVar3) {
    iVar2 = QString::indexOf(param_3,0x3d,0,1);
    local_1c = *(undefined4 *)(lVar3 + 0x18);
    FUN_0019a460(param_1 + 1);
    QCommandLineOption::valueName();
    iVar1 = *(int *)(local_8 + 4);
    FUN_00198570(&local_8);
    if (iVar1 == 0) {
      if (iVar2 != -1) {
        plVar7 = &lStack_18;
        plVar4 = &lStack_10;
        FUN_0022ebd4(plVar7,"Unexpected value after \'%1\'.",0,0xffffffff);
                    /* try { // try from 0022d62c to 0022d62f has its CatchHandler @ 0022d6a0 */
        QString::left((int)param_3);
                    /* try { // try from 0022d644 to 0022d647 has its CatchHandler @ 0022d684 */
        QString::arg(&local_8,plVar7,plVar4,0,0x20);
        lVar3 = *param_1;
        *param_1 = local_8;
        local_8 = lVar3;
        FUN_00198570(&local_8);
LAB_0022d57c:
        FUN_00198570(plVar4);
        FUN_00198570(plVar7);
        return 0;
      }
    }
    else if (iVar2 != -1) {
      uVar5 = FUN_0022f5cc(param_1 + 3,&local_1c);
      QString::mid((int)param_3,iVar2 + 1);
                    /* try { // try from 0022d5ec to 0022d5ef has its CatchHandler @ 0022d670 */
      FUN_001a2948(uVar5,&local_8);
      FUN_00198570(&local_8);
    }
    else {
      lVar3 = *param_4;
      lVar6 = *param_5;
      *param_4 = lVar3 + 8;
      if (lVar6 == lVar3 + 8) {
        plVar7 = &lStack_10;
        FUN_0022ebd4(plVar7,"Missing value after \'%1\'.",0,0xffffffff);
                    /* try { // try from 0022d564 to 0022d567 has its CatchHandler @ 0022d668 */
        QString::arg(&local_8,plVar7,param_3,0,0x20);
        lVar3 = *param_1;
        *param_1 = local_8;
        plVar4 = &local_8;
        local_8 = lVar3;
        goto LAB_0022d57c;
      }
      uVar5 = FUN_0022f5cc(param_1 + 3,&local_1c);
      FUN_001a2948(uVar5,*param_4);
    }
  }
  return 1;
}

