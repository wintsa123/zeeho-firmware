// 功能：功能未能确认；可见对 QString::QString 的调用。
// rea decompile_all
// name: FUN_00273cbc
// address: 0x273cbc
// body: available
// range: 0x273cbc-0x273ed3 inclusive
// range: 0x273f10-0x273f2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00273cbc(long param_1,long *param_2)

{
  long lVar1;
  short *psVar2;
  undefined4 *puVar3;
  int iVar4;
  long lVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_24 = 0x23;
  local_28 = *(undefined2 *)(param_1 + 0x12);
  lVar1 = param_1 + 8;
  local_26 = *(undefined2 *)(param_1 + 0x10);
  local_22 = 0;
  FUN_00274d08(lVar1);
  lVar5 = *param_2;
  psVar8 = (short *)(lVar5 + *(long *)(lVar5 + 0x10));
  psVar2 = psVar8 + *(int *)(lVar5 + 4);
  do {
    if (psVar8 == psVar2) {
      return;
    }
    psVar6 = (short *)0x0;
    psVar7 = psVar8;
    do {
      if ((psVar6 == (short *)0x0) && (psVar6 = (short *)0x0, *(short *)(param_1 + 0x10) == *psVar7)
         ) {
        psVar6 = psVar7;
      }
      if (*(short *)(param_1 + 0x12) == *psVar7) goto LAB_00273d6c;
      psVar7 = psVar7 + 1;
    } while (psVar2 != psVar7);
    psVar7 = psVar2;
LAB_00273d6c:
    if (psVar6 == (short *)0x0) {
      psVar6 = psVar7;
    }
    local_20 = &QArrayData::shared_null;
                    /* try { // try from 00273d94 to 00273daf has its CatchHandler @ 00273f08 */
    iVar4 = FUN_00275c54(&local_20,psVar8,psVar6,0x2000000,&local_28);
    if (iVar4 == 0) {
      QString::QString((QString *)&local_18,(QChar *)psVar8,
                       (int)((ulong)((long)psVar6 - (long)psVar8) >> 1));
      puVar3 = local_20;
      local_20 = local_18;
      local_18 = puVar3;
      FUN_00198570((QString *)&local_18);
    }
    if (psVar6 == psVar7) {
      local_18 = &QArrayData::shared_null;
      local_10 = local_20;
      FUN_001945ac();
      local_8 = local_18;
      FUN_001945ac();
                    /* try { // try from 00273df0 to 00273df3 has its CatchHandler @ 00273ed4 */
      FUN_00275024(lVar1,(QString *)&local_10);
    }
    else {
      psVar8 = psVar6 + 1;
      if (psVar8 == psVar7) {
                    /* try { // try from 00273e10 to 00273e13 has its CatchHandler @ 00273f08 */
        QString::QString((QString *)&local_18,0,0);
        local_10 = local_20;
        FUN_001945ac();
        local_8 = local_18;
        FUN_001945ac();
                    /* try { // try from 00273e34 to 00273e37 has its CatchHandler @ 00273ef8 */
        FUN_00275024(lVar1,(QString *)&local_10);
      }
      else {
        local_18 = &QArrayData::shared_null;
                    /* try { // try from 00273e58 to 00273e77 has its CatchHandler @ 00273f00 */
        iVar4 = FUN_00275c54((QString *)&local_18,psVar8,psVar7,0x2000000,&local_28);
        if (iVar4 == 0) {
          QString::QString((QString *)&local_10,(QChar *)psVar8,
                           (int)((long)psVar7 - (long)psVar6 >> 1) + -1);
          puVar3 = local_18;
          local_18 = local_10;
          local_10 = puVar3;
          FUN_00198570((QString *)&local_10);
        }
        local_10 = local_20;
        FUN_001945ac();
        local_8 = local_18;
        FUN_001945ac();
                    /* try { // try from 00273ea8 to 00273eab has its CatchHandler @ 00273efc */
        FUN_00275024(lVar1,(QString *)&local_10);
      }
    }
    FUN_00274a68((QString *)&local_10);
    FUN_00198570((QString *)&local_18);
    psVar8 = psVar7 + 1;
    if (psVar7 == psVar2) {
      psVar8 = psVar2;
    }
    FUN_00198570(&local_20);
  } while( true );
}

