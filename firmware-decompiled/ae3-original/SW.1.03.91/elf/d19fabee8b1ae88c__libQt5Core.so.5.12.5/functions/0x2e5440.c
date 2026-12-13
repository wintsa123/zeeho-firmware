// 功能：功能未能确认；可见对 QMetaObjectPrivate::signal 的调用。
// rea decompile_all
// name: FUN_002e5440
// address: 0x2e5440
// body: available
// range: 0x2e5440-0x2e560b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002e5440(long *param_1,int param_2,QMetaObject *param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6,undefined4 param_7)

{
  undefined *puVar1;
  char cVar2;
  char cVar3;
  undefined8 *puVar4;
  long *plVar5;
  int iVar6;
  undefined1 auStack_18 [8];
  undefined1 local_10 [16];
  
  if (param_1 == (long *)0x0) {
    return '\0';
  }
  puVar1 = &DAT_00506850 + (((ulong)param_1 & 0xffffffff) % 0x418 & 0xfffffffffffffff8);
  FUN_0019d4a4(auStack_18,puVar1);
  plVar5 = *(long **)(param_1[1] + 0x40);
  if (plVar5 != (long *)0x0) {
    *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
    if (param_2 < 0) {
      cVar3 = '\0';
      for (iVar6 = -1; iVar6 < *(int *)(*plVar5 + 4); iVar6 = iVar6 + 1) {
                    /* try { // try from 002e5514 to 002e55ff has its CatchHandler @ 002e560c */
        puVar4 = (undefined8 *)FUN_002ea3f4(plVar5,iVar6);
        cVar2 = FUN_002e9284(*puVar4,param_4,param_5,param_6,puVar1,param_7);
        if (cVar2 != '\0') {
          *(undefined1 *)((long)plVar5 + 9) = 1;
          cVar3 = cVar2;
        }
      }
    }
    else {
      if (param_2 < *(int *)(*plVar5 + 4)) {
        puVar4 = (undefined8 *)FUN_002ea3f4(plVar5,param_2);
        cVar3 = FUN_002e9284(*puVar4,param_4,param_5,param_6,puVar1,param_7);
        if (cVar3 != '\0') {
          *(undefined1 *)((long)plVar5 + 9) = 1;
          goto LAB_002e5564;
        }
      }
      cVar3 = '\0';
    }
LAB_002e5564:
    iVar6 = *(int *)((long)plVar5 + 0xc) + -1;
    *(int *)((long)plVar5 + 0xc) = iVar6;
    if (((char)plVar5[1] != '\0') && (iVar6 == 0)) {
      FUN_002ea1d0(plVar5);
      operator_delete(plVar5);
    }
    FUN_0019663c(auStack_18);
    if (cVar3 != '\0') {
      local_10 = QMetaObjectPrivate::signal(param_3,param_2);
      if (local_10._0_8_ != 0) {
        (**(code **)(*param_1 + 0x58))(param_1,local_10);
      }
      goto LAB_002e54bc;
    }
  }
  cVar3 = '\0';
LAB_002e54bc:
  FUN_0019663c(auStack_18);
  return cVar3;
}

