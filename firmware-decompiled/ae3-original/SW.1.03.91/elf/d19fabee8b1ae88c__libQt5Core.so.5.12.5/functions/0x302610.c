// 功能：功能未能确认；通过 *local_10 + 8 处的函数指针间接调用。
// rea decompile_all
// name: QTextCodec::codecForName
// address: 0x302610
// body: available
// range: 0x302610-0x3027bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCodec::codecForName(QByteArray const&) */

long * QTextCodec::codecForName(QByteArray *param_1)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined1 auStack_18 [8];
  long *local_10;
  long local_8;
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    plVar5 = (long *)0x0;
  }
  else {
    uVar3 = FUN_00301a40();
    FUN_0019d4a4(auStack_18,uVar3);
                    /* try { // try from 00302650 to 003026b7 has its CatchHandler @ 003027e8 */
    lVar4 = FUN_002fba38();
    if (lVar4 == 0) {
      plVar5 = (long *)0x0;
    }
    else {
      FUN_003023e0();
      lVar1 = lVar4 + 0x20;
      plVar5 = (long *)FUN_00303cdc(lVar1,param_1);
      if (plVar5 == (long *)0x0) {
        plVar6 = (long *)FUN_00194410(lVar4 + 0x10);
        plVar7 = (long *)FUN_00194424(lVar4 + 0x10);
        for (; plVar6 != plVar7; plVar6 = plVar6 + 1) {
          local_10 = (long *)*plVar6;
          (**(code **)*local_10)(&local_8);
                    /* try { // try from 003026d0 to 003026d3 has its CatchHandler @ 003027bc */
          cVar2 = FUN_00301b98(local_8 + *(long *)(local_8 + 0x10),
                               *(long *)param_1 + *(long *)(*(long *)param_1 + 0x10));
          FUN_00198484(&local_8);
          if (cVar2 != '\0') {
                    /* try { // try from 003026f0 to 00302733 has its CatchHandler @ 003027e8 */
            FUN_00303be8(lVar1,param_1,&local_10);
            plVar5 = local_10;
            break;
          }
          (**(code **)(*local_10 + 8))(&local_8);
          plVar8 = (long *)FUN_00194410(&local_8);
          plVar9 = (long *)FUN_00194424(&local_8);
          while (plVar8 != plVar9) {
                    /* try { // try from 0030276c to 0030278b has its CatchHandler @ 003027d8 */
            cVar2 = FUN_00301b98(*plVar8 + *(long *)(*plVar8 + 0x10),
                                 *(long *)param_1 + *(long *)(*(long *)param_1 + 0x10));
            plVar8 = plVar8 + 1;
            if (cVar2 != '\0') {
              FUN_00303be8(lVar1,param_1,&local_10);
              plVar5 = local_10;
              FUN_00219bb8(&local_8);
              goto LAB_003026f8;
            }
          }
          FUN_00219bb8(&local_8);
        }
      }
    }
LAB_003026f8:
    FUN_0019663c(auStack_18);
  }
  return plVar5;
}

