// 功能：功能未能确认；可见调用方 QSortFilterProxyModel::setFilterRegExp。
// rea decompile_all
// name: FUN_002b4ef8
// address: 0x2b4ef8
// body: available
// range: 0x2b4ef8-0x2b50df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b4ef8(long param_1,undefined8 param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  long local_28;
  undefined4 *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar5 = FUN_002b75e0(param_1 + 0xa8);
  if (*(long *)(param_1 + 0xa8) != lVar5) {
    lVar5 = *(long *)(lVar5 + 0x28);
    FUN_002b4ca4(auStack_38,param_1,lVar5 + 0x10,lVar5,param_2,2);
                    /* try { // try from 002b4f70 to 002b4f73 has its CatchHandler @ 002b5114 */
    FUN_002b4ca4(auStack_30,param_1,lVar5 + 0x18,lVar5 + 8,param_2,1);
    plVar1 = (long *)(lVar5 + 0x20);
                    /* try { // try from 002b4f84 to 002b4f87 has its CatchHandler @ 002b510c */
    FUN_002b7bbc(&local_28,plVar1);
    local_44 = 0;
    local_20 = &QArrayData::shared_null;
    while( true ) {
      puVar3 = local_20;
      if (*(int *)(local_28 + 4) <= local_44) break;
      puVar2 = (undefined8 *)(local_28 + *(long *)(local_28 + 0x10) + (long)local_44 * 0x18);
      local_18 = *puVar2;
      uStack_10 = puVar2[1];
      local_8 = puVar2[2];
      local_40 = (undefined4)local_18;
      cVar4 = FUN_002b90bc(auStack_38,&local_40);
      if (cVar4 == '\0') {
        local_3c = local_18._4_4_;
        cVar4 = FUN_002b90bc(auStack_30,&local_3c);
        if (cVar4 != '\0') goto LAB_002b4ff8;
        FUN_002b4ef8(param_1,&local_18);
      }
      else {
LAB_002b4ff8:
                    /* try { // try from 002b5000 to 002b509f has its CatchHandler @ 002b50e0 */
        FUN_001f3d3c(&local_20,&local_44);
        FUN_002b160c(param_1,&local_18);
      }
      local_44 = local_44 + 1;
    }
    piVar6 = (int *)FUN_002afb84(local_20);
    lVar5 = *(long *)(puVar3 + 4);
    while (piVar6 != (int *)((long)puVar3 + lVar5)) {
      piVar6 = piVar6 + -1;
      lVar7 = *plVar1;
      FUN_002b8840(plVar1,lVar7 + *(long *)(lVar7 + 0x10) + (long)*piVar6 * 0x18,
                   lVar7 + (long)*piVar6 * 0x18 + 0x18 + *(long *)(lVar7 + 0x10));
    }
    FUN_001f3978(&local_20);
    FUN_002b83e0(&local_28);
    FUN_002b7094(auStack_30);
    FUN_002b7094(auStack_38);
  }
  return;
}

