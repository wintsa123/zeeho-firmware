// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x49 处的操作。
// rea decompile_all
// name: FUN_001f0d58
// address: 0x1f0d58
// body: available
// range: 0x1f0d58-0x1f0ee7 inclusive
// range: 0x1f0ef0-0x1f108b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f0d58(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [96];
  undefined1 auStack_60 [96];
  
  if (*(char *)(param_1 + 0x50) == '\0') {
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = FUN_001ee11c(param_1,0);
  }
  bVar8 = false;
  if (*(char *)(param_1 + 0xb4) != '\0') {
    bVar8 = *(int *)(param_1 + 0xb0) == 2;
  }
  uVar10 = FUN_001ee11c(param_1,bVar8);
  iVar1 = *(int *)(param_1 + 0xb0);
  uVar12 = *(undefined8 *)(param_1 + 0x80);
  uVar11 = *(undefined4 *)(param_1 + 0x88);
  uVar2 = *(undefined4 *)(param_1 + 0x8c);
  uVar3 = *(undefined4 *)(param_1 + 0x90);
  uVar4 = *(undefined4 *)(param_1 + 0x94);
  FUN_001ee654(auStack_d8);
  if (*(int *)(param_1 + 0xb0) == 7) {
    FUN_001f4454(auStack_d8,*(undefined8 *)(param_1 + 0x98));
  }
  uVar6 = *(undefined1 *)(param_1 + 0xb4);
  uVar5 = *(undefined4 *)(param_1 + 0xb0);
                    /* try { // try from 001f0e10 to 001f0e87 has its CatchHandler @ 001f10b8 */
  FUN_001f0b10(param_1,param_2);
  FUN_001ee1b0(param_1,uVar10,iVar1 == 3);
  iVar1 = *(int *)(param_1 + 0xb0);
  if (iVar1 == 9) {
    *(undefined1 *)(param_1 + 0x49) = 0;
    if (*(int *)(param_1 + 0xa4) == 0x401) {
      FUN_001f00d0(param_2,uVar10);
    }
    else if (*(int *)(param_1 + 0xa4) == 0) {
      FUN_001edcd4(auStack_60,*param_2);
                    /* try { // try from 001f0e90 to 001f0e93 has its CatchHandler @ 001f0ee8 */
      FUN_001efbd4(param_2,auStack_60);
      FUN_001f3a74(auStack_60);
    }
    if (*(int *)(param_1 + 0xa0) == 0) {
      FUN_001ed2c8(param_2);
    }
    *(undefined1 *)(param_1 + 0xb4) = 0;
    iVar7 = *(int *)(param_1 + 0xa0) - (uint)(*(int *)(param_1 + 0xa0) != 0);
    iVar13 = *(int *)(param_1 + 0xa4) - (iVar7 + 1);
    if (*(int *)(param_1 + 0xa4) == 0x401) {
      iVar13 = 0;
    }
                    /* try { // try from 001f0ee0 to 001f0ee3 has its CatchHandler @ 001f10b8 */
    FUN_001edcd4(auStack_c0,param_1);
    for (iVar14 = 0; iVar14 < iVar13; iVar14 = iVar14 + 1) {
      *(undefined8 *)(param_1 + 0x80) = uVar12;
      *(undefined4 *)(param_1 + 0x88) = uVar11;
      *(undefined4 *)(param_1 + 0x8c) = uVar2;
      *(undefined4 *)(param_1 + 0x90) = uVar3;
      *(undefined4 *)(param_1 + 0x94) = uVar4;
                    /* try { // try from 001f0f30 to 001f0f47 has its CatchHandler @ 001f10b4 */
      FUN_001f4454(*(undefined8 *)(param_1 + 0x98),auStack_d8);
      *(undefined8 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0xb0) = uVar5;
      FUN_001edcd4(auStack_60,param_1);
                    /* try { // try from 001f0f50 to 001f0f73 has its CatchHandler @ 001f108c */
      FUN_001f0b10(param_1,auStack_60);
      FUN_001f0278(auStack_60,auStack_c0);
      FUN_001ed2c8(auStack_60);
      FUN_001efbd4(auStack_c0,auStack_60);
      FUN_001f3a74(auStack_60);
    }
    for (iVar13 = 0; iVar13 < iVar7; iVar13 = iVar13 + 1) {
      *(undefined8 *)(param_1 + 0x80) = uVar12;
      *(undefined4 *)(param_1 + 0x88) = uVar11;
      *(undefined4 *)(param_1 + 0x8c) = uVar2;
      *(undefined4 *)(param_1 + 0x90) = uVar3;
      *(undefined4 *)(param_1 + 0x94) = uVar4;
                    /* try { // try from 001f0fc4 to 001f0fdb has its CatchHandler @ 001f10b4 */
      FUN_001f4454(*(undefined8 *)(param_1 + 0x98),auStack_d8);
      *(undefined8 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0xb0) = uVar5;
      FUN_001edcd4(auStack_60,param_1);
                    /* try { // try from 001f0fe4 to 001f0fff has its CatchHandler @ 001f10b0 */
      FUN_001f0b10(param_1,auStack_60);
      FUN_001f0278(auStack_60,auStack_c0);
      FUN_001efbd4(auStack_c0,auStack_60);
      FUN_001f3a74(auStack_60);
    }
                    /* try { // try from 001f1018 to 001f102f has its CatchHandler @ 001f10b4 */
    FUN_001f0278(auStack_c0,param_2);
    FUN_001efbd4(param_2,auStack_c0);
    uVar11 = FUN_001ef340(param_1);
    *(undefined4 *)(param_1 + 0xb0) = uVar11;
    *(undefined1 *)(param_1 + 0xb4) = uVar6;
    FUN_001f3a74(auStack_c0);
  }
  if (*(char *)(param_1 + 0x50) != '\0') {
                    /* try { // try from 001f1084 to 001f1087 has its CatchHandler @ 001f10b8 */
    FUN_001ee1b0(param_1,uVar9,iVar1 == 9);
  }
  FUN_001f4370(auStack_d8);
  return;
}

