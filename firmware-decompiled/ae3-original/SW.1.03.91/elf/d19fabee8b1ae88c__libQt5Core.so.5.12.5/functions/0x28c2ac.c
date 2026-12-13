// 功能：功能未能确认；可见对 QString::startsWith、QString::midRef 的调用。
// rea decompile_all
// name: FUN_0028c2ac
// address: 0x28c2ac
// body: available
// range: 0x28c2ac-0x28c6bb inclusive
// range: 0x28c6fc-0x28c723 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QListData * FUN_0028c2ac(QListData *param_1,long param_2,long *param_3,undefined4 param_4)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  QString *pQVar6;
  long lVar7;
  QString *pQVar8;
  int iVar9;
  long local_48;
  long local_40;
  QString *local_38;
  QString *pQStack_30;
  QString *local_28;
  QString *pQStack_20;
  QString *local_18;
  QString *local_10 [2];
  
  *(undefined4 **)param_1 = &QListData::shared_null;
  local_40 = *param_3;
  local_48 = 0;
  FUN_001945ac();
  iVar9 = *(int *)(*param_3 + 4);
  plVar5 = (long *)(*(long *)(param_2 + 0xa8) + *(long *)(*(long *)(param_2 + 0xa8) + 0x10));
  plVar2 = (long *)FUN_0028dc0c(param_2 + 0xa8);
  while (plVar2 != plVar5) {
    lVar7 = *plVar5;
    FUN_0019d4a4(&pQStack_20,lVar7 + 0x40);
    if (*(int *)(local_40 + 4) == 0) {
                    /* try { // try from 0028c358 to 0028c3ab has its CatchHandler @ 0028c6ec */
      FUN_0028a240(param_2,lVar7);
    }
    else {
      FUN_0028baa4(param_2,lVar7,&local_40);
    }
    local_48 = FUN_0028e7b8((long *)(lVar7 + 0x20),&local_40);
    while ((local_48 != *(long *)(lVar7 + 0x20) + 8 &&
           (cVar1 = QString::startsWith((QString *)(local_48 + 0x18),&local_40,1), cVar1 != '\0')))
    {
      lVar3 = FUN_0028e768(*(undefined8 *)(lVar7 + 0x30),local_48 + 0x18);
      if (lVar3 == 0) {
        local_18 = *(QString **)(local_48 + 0x18);
        FUN_001945ac();
                    /* try { // try from 0028c3ec to 0028c3ef has its CatchHandler @ 0028c6bc */
        QString::midRef((QString *)&local_18,iVar9,-1);
                    /* try { // try from 0028c454 to 0028c457 has its CatchHandler @ 0028c6bc */
        FUN_00288324(local_10,param_4,param_1);
        FUN_00198570((QString *)&local_18);
      }
                    /* try { // try from 0028c464 to 0028c47b has its CatchHandler @ 0028c6ec */
      FUN_0028dbe0(&local_48);
    }
    local_48 = FUN_0028e7b8((long *)(lVar7 + 0x28),&local_40);
    while( true ) {
      if ((local_48 == *(long *)(lVar7 + 0x28) + 8) ||
         (cVar1 = QString::startsWith((QString *)(local_48 + 0x18),&local_40,1), cVar1 == '\0'))
      break;
      local_18 = *(QString **)(local_48 + 0x18);
      FUN_001945ac();
                    /* try { // try from 0028c4a4 to 0028c4b7 has its CatchHandler @ 0028c6e8 */
      QString::midRef((QString *)&local_18,iVar9,-1);
      FUN_00288324(local_10,param_4,param_1);
      FUN_00198570((QString *)&local_18);
                    /* try { // try from 0028c4c4 to 0028c4c7 has its CatchHandler @ 0028c6ec */
      FUN_0028dbe0(&local_48);
    }
    plVar5 = plVar5 + 1;
    if (*(char *)(param_2 + 0xa0) == '\0') {
      FUN_0019663c(&pQStack_20);
      break;
    }
    FUN_0019663c(&pQStack_20);
  }
                    /* try { // try from 0028c440 to 0028c443 has its CatchHandler @ 0028c6f4 */
  FUN_002083e0(&local_28,param_1);
                    /* try { // try from 0028c4e0 to 0028c6b7 has its CatchHandler @ 0028c6f4 */
  FUN_00208414(&pQStack_20,param_1);
  pQVar6 = local_28;
  if (local_28 != pQStack_20) {
    local_18 = local_28;
    iVar9 = (int)((long)pQStack_20 - (long)local_28 >> 3);
    local_10[0] = pQStack_20;
    FUN_0028c074(&local_18,local_10,(0x1f - (int)LZCOUNT(iVar9)) * 2);
    local_18 = pQVar6;
    if (iVar9 < 0x11) {
      local_10[0] = pQStack_20;
      FUN_002085d0(&local_18,local_10,0);
    }
    else {
      pQVar6 = pQVar6 + 0x80;
      local_10[0] = pQVar6;
      FUN_002085d0(&local_18,local_10,0);
      for (; pQStack_20 != pQVar6; pQVar6 = pQVar6 + 8) {
        local_10[0] = pQVar6;
        FUN_0028718c(local_10);
      }
    }
  }
  FUN_002083e0(&local_38,param_1);
  FUN_00208414(&pQStack_30,param_1);
  pQVar6 = local_38;
  if (local_38 == pQStack_30) {
    pQVar8 = local_38;
  }
  else {
    while (pQVar8 = pQVar6 + 8, pQStack_30 != pQVar8) {
      cVar1 = operator==(pQVar6,pQVar8);
      if (cVar1 != '\0') {
        if (pQStack_30 != pQVar6) {
          while (pQVar8 = pQVar8 + 8, pQStack_30 != pQVar8) {
            cVar1 = operator==(pQVar6,pQVar8);
            if (cVar1 == '\0') {
              pQVar6 = pQVar6 + 8;
              uVar4 = *(undefined8 *)pQVar6;
              *(undefined8 *)pQVar6 = *(undefined8 *)pQVar8;
              *(undefined8 *)pQVar8 = uVar4;
            }
          }
          pQVar6 = pQVar6 + 8;
        }
        goto LAB_0028c60c;
      }
      pQVar6 = pQVar8;
    }
  }
  pQVar6 = pQVar8;
LAB_0028c60c:
  FUN_00208414(&local_28,param_1);
  cVar1 = FUN_0019a450(*(undefined8 *)param_1);
  if (cVar1 != '\0') {
    lVar7 = FUN_00194410(param_1);
    FUN_002083e0(local_10,param_1);
    pQVar6 = local_10[0] + (long)(int)((long)pQVar6 - lVar7 >> 3) * 8;
    local_28 = local_10[0] + (long)(int)((long)local_28 - lVar7 >> 3) * 8;
  }
  for (pQVar8 = pQVar6; pQVar8 < local_28; pQVar8 = pQVar8 + 8) {
    FUN_00198570(pQVar8);
  }
  FUN_002083e0(&local_18,param_1);
  QListData::remove(param_1,(int)((ulong)((long)pQVar6 - (long)local_18) >> 3),
                    (int)((ulong)((long)local_28 - (long)pQVar6) >> 3));
  FUN_002083e0(&pQStack_20,param_1);
  FUN_00198570(&local_40);
  return param_1;
}

