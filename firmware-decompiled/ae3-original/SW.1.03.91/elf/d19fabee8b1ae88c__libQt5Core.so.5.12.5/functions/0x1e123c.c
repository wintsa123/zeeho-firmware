// 功能：功能未能确认；可见对 strncmp、SUB84 的调用。
// rea decompile_all
// name: FUN_001e123c
// address: 0x1e123c
// body: available
// range: 0x1e123c-0x1e169b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_001e123c(QString *param_1,double param_2,short param_3,undefined2 param_4,
                      undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined4 param_8,
                      int param_9,int param_10,int param_11,uint param_12)

{
  long lVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  QString *pQVar9;
  QString *extraout_x1;
  QString *extraout_x1_00;
  char cVar10;
  uint uVar11;
  undefined4 in_stack_fffffffffffffe30;
  char local_129;
  int local_128;
  undefined4 local_124;
  long local_120;
  long local_118;
  undefined1 auStack_110 [8];
  char *local_108;
  
  local_129 = '\0';
  if (param_9 < 0 && param_9 != -0x80) {
    param_9 = 6;
  }
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  if (param_9 == -0x80) {
    iVar5 = 0x12;
  }
  else if (param_10 == 1) {
    if (524288.0 < param_2) {
      iVar5 = 0x135;
    }
    else {
      iVar5 = 0x135;
      if (-524288.0 <= param_2) {
        iVar5 = 6;
      }
    }
    iVar5 = param_9 + iVar5 + 1;
  }
  else {
    iVar5 = param_9;
    if (param_9 < 2) {
      iVar5 = 2;
    }
    iVar5 = iVar5 + 2;
  }
                    /* try { // try from 001e12fc to 001e12ff has its CatchHandler @ 001e16c8 */
  FUN_001e8740(auStack_110,iVar5);
                    /* try { // try from 001e1348 to 001e13df has its CatchHandler @ 001e16c0 */
  FUN_001ea044(param_2,param_10,param_9,local_108,iVar5,&local_129,&local_124,&local_128);
  if ((local_108 == (char *)0x0) ||
     ((iVar5 = strncmp(local_108,"inf",3), iVar5 != 0 &&
      (iVar5 = strncmp(local_108,"nan",3), iVar5 != 0)))) {
    plVar8 = &local_118;
    FUN_0019d394(plVar8,local_108,local_124);
    if (param_3 != 0x30) {
      for (lVar7 = 0; (int)lVar7 < *(int *)(local_118 + 4); lVar7 = lVar7 + 1) {
                    /* try { // try from 001e1414 to 001e155b has its CatchHandler @ 001e169c */
        FUN_001e87b4(plVar8);
        lVar1 = *(long *)(local_118 + 0x10) + lVar7 * 2;
        *(short *)(local_118 + lVar1) = param_3 + -0x30 + *(short *)(local_118 + lVar1);
      }
    }
    uVar11 = param_12 >> 10 & 1;
    if (param_10 == 1) {
      cVar10 = '\x01';
      uVar3 = (undefined1)(param_12 >> 5);
LAB_001e1548:
      pQVar9 = (QString *)
               FUN_001ea56c(param_3,param_8,param_7,plVar8,local_128,param_9,cVar10,uVar11,
                            CONCAT31((int3)((uint)in_stack_fffffffffffffe30 >> 8),uVar3) &
                            0xffffff01);
LAB_001e1608:
      QString::operator=(param_1,pQVar9);
    }
    else {
      if (param_10 == 0) {
        bVar2 = (byte)(param_12 >> 9);
        cVar10 = '\x01';
LAB_001e1510:
        pQVar9 = (QString *)
                 FUN_001ea6e4(param_3,param_8,param_6,param_7,param_4,param_5,plVar8,local_128,
                              param_9,cVar10,(char)uVar11,bVar2 & 1);
        goto LAB_001e1608;
      }
      if (param_10 == 2) {
        cVar10 = ((param_12 & 1) == 0) + '\x02';
        iVar5 = *(int *)(local_118 + 4);
        if (param_9 < 0) {
          if ((param_9 != -0x80) || (local_128 < 1)) {
            iVar6 = 6;
            goto LAB_001e15d4;
          }
          iVar4 = iVar5;
          if ((10 < local_128) && (100 < local_128)) {
            iVar4 = iVar5 + 1;
          }
          iVar6 = iVar4 + 5;
          if (((param_12 & 0x400) != 0) || (iVar5 <= local_128)) goto LAB_001e15d4;
          iVar6 = iVar4 + 6;
LAB_001e15a8:
          if (iVar6 < local_128) {
LAB_001e15e4:
            bVar2 = (byte)(param_12 >> 9);
            goto LAB_001e1510;
          }
        }
        else {
          iVar6 = param_9;
LAB_001e15d4:
          if (iVar5 != local_128) {
            if (-4 < local_128) goto LAB_001e15a8;
            goto LAB_001e15e4;
          }
        }
        uVar3 = (undefined1)(param_12 >> 5);
        goto LAB_001e1548;
      }
    }
    if (((((((ulong)param_2 & 0x7f00000000000000) == 0) &&
          (((ulong)param_2 & 0xff000000000000) == 0)) && (((ulong)param_2 & 0xff0000000000) == 0))
        && ((((ulong)param_2 & 0xff00000000) == 0 && (SUB84(param_2,0) >> 0x18 == 0)))) &&
       ((((ulong)param_2 & 0xff0000) == 0 &&
        ((((ulong)param_2 & 0xff00) == 0 && (((ulong)param_2 & 0xff) == 0)))))) {
      local_129 = '\0';
    }
    if ((param_12 & 6) == 2) {
      if (param_11 < 0) {
        param_11 = 0;
      }
      param_11 = param_11 - *(int *)(*(long *)param_1 + 4);
      if ((local_129 != '\0') || ((param_12 & 0x18) != 0)) {
        param_11 = param_11 + -1;
      }
      for (iVar5 = 0; iVar5 < param_11; iVar5 = iVar5 + 1) {
        FUN_001e8378(param_1,param_3);
      }
    }
  }
  else {
    plVar8 = &local_120;
    FUN_0019d394(plVar8,local_108,local_124);
    lVar7 = *(long *)param_1;
    *(long *)param_1 = local_120;
    local_120 = lVar7;
  }
  FUN_00198570(plVar8);
  if (local_129 == '\0') {
    if ((param_12 >> 4 & 1) == 0) {
      pQVar9 = extraout_x1;
      if ((param_12 >> 3 & 1) == 0) goto LAB_001e1640;
      param_4 = 0x20;
    }
  }
  else {
    param_4 = param_5;
  }
  FUN_001e8378(param_1,param_4);
  pQVar9 = extraout_x1_00;
LAB_001e1640:
  if ((param_12 >> 6 & 1) != 0) {
                    /* try { // try from 001e1650 to 001e1653 has its CatchHandler @ 001e16c0 */
    QString::toUpper_helper(param_1,pQVar9);
    lVar7 = *(long *)param_1;
    *(long *)param_1 = local_118;
    local_118 = lVar7;
    FUN_00198570(&local_118);
  }
  FUN_001e8798(auStack_110);
  return param_1;
}

