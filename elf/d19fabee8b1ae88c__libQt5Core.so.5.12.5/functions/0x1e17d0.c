// 功能：功能未能确认；可见对 QString::insert、QString::toUpper_helper 的调用。
// rea decompile_all
// name: FUN_001e17d0
// address: 0x1e17d0
// body: available
// range: 0x1e17d0-0x1e1a2b inclusive
// range: 0x1e1a40-0x1e1a5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_001e17d0(QString *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                      undefined2 param_5,long param_6,int param_7,int param_8,int param_9,
                      uint param_10)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined *puVar4;
  QString *extraout_x1;
  QString *extraout_x1_00;
  QString *extraout_x1_01;
  QString *extraout_x1_02;
  QString *pQVar5;
  QString *extraout_x1_03;
  undefined *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 local_10;
  undefined8 uStack_8;
  
  bVar2 = param_7 == -1;
  if (bVar2) {
    param_7 = 1;
  }
  if (param_8 == 10) {
    if (-1 < param_6) goto LAB_001e182c;
    param_6 = -param_6;
    bVar1 = true;
  }
  else {
    param_10 = param_10 & 0xffffffe7;
LAB_001e182c:
    bVar1 = false;
  }
  FUN_001ea4c0(param_1,param_6,param_8,param_2);
  pQVar5 = extraout_x1;
  if (((param_10 >> 5 & 1) != 0) && (param_8 == 10)) {
    iVar7 = *(int *)(*(long *)param_1 + 4);
    while (iVar7 = iVar7 + -3, 0 < iVar7) {
                    /* try { // try from 001e1888 to 001e1a0f has its CatchHandler @ 001e1a2c */
      QString::insert(param_1,iVar7,param_3);
      pQVar5 = extraout_x1_00;
    }
  }
  for (iVar7 = *(int *)(*(long *)param_1 + 4); iVar7 < param_7; iVar7 = iVar7 + 1) {
    uVar8 = param_2;
    if (param_8 != 10) {
      uVar8 = 0x30;
    }
    FUN_001e8378(param_1,uVar8);
    pQVar5 = extraout_x1_01;
  }
  if (((param_10 >> 7 & 1) != 0) && (param_8 == 8)) {
    if (*(int *)(*(long *)param_1 + 4) != 0) {
      FUN_001e87b4(param_1);
      pQVar5 = *(QString **)(*(long *)param_1 + 0x10);
      if (*(short *)(pQVar5 + *(long *)param_1) == 0x30) goto LAB_001e1904;
    }
    FUN_001e8378(param_1,0x30);
    pQVar5 = extraout_x1_02;
  }
LAB_001e1904:
  if (((param_10 & 6) == 2) && (bVar2)) {
    param_9 = param_9 - *(int *)(*(long *)param_1 + 4);
    if ((bVar1) || ((param_10 & 0x18) != 0)) {
      param_9 = param_9 + -1;
    }
    if (((param_8 == 0x10) || (param_8 == 2)) && ((param_10 & 0x80) != 0)) {
      param_9 = param_9 + -2;
    }
    for (iVar7 = 0; iVar7 < param_9; iVar7 = iVar7 + 1) {
      uVar8 = param_2;
      if (param_8 != 10) {
        uVar8 = 0x30;
      }
      FUN_001e8378(param_1,uVar8);
      pQVar5 = extraout_x1_03;
    }
  }
  if ((param_10 >> 6 & 1) != 0) {
    QString::toUpper_helper(param_1,pQVar5);
    uVar3 = *(undefined8 *)param_1;
    *(undefined8 *)param_1 = local_10;
    local_10 = uVar3;
    FUN_00198570(&local_10);
  }
  if (param_8 == 0x10) {
    if ((param_10 & 0x80) == 0) goto LAB_001e1a00;
    puVar4 = &DAT_003b1ea1;
    puVar6 = &DAT_0035ecaa;
  }
  else {
    if ((param_8 != 2) || ((param_10 & 0x80) == 0)) goto LAB_001e1a00;
    puVar4 = &DAT_003b1ea4;
    puVar6 = &UNK_003b1ea7;
  }
  if ((param_10 & 0x100) != 0) {
    puVar6 = puVar4;
  }
  FUN_0019e71c(&local_10,puVar6);
  FUN_001e839c(param_1,local_10,uStack_8);
LAB_001e1a00:
  if (bVar1) {
    param_4 = param_5;
  }
  else if ((param_10 >> 4 & 1) == 0) {
    if ((param_10 >> 3 & 1) == 0) {
      return param_1;
    }
    param_4 = 0x20;
  }
  FUN_001e8378(param_1,param_4);
  return param_1;
}

