// 功能：功能未能确认；可见对 QString::startsWith、QString::reallocData 的调用。
// rea decompile_all
// name: FUN_002c59e8
// address: 0x2c59e8
// body: available
// range: 0x2c59e8-0x2c6017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002c59e8(long *param_1)

{
  QString *pQVar1;
  uint uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  QString *pQVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined4 *local_88;
  uint *local_80;
  QString aQStack_78 [8];
  QString *local_70;
  QString *local_68;
  QString *local_60;
  QString *local_58;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined *local_40;
  QString *local_38;
  QString *pQStack_30;
  QString *local_28;
  QString *local_20;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [16];
  
  local_88 = &QArrayData::shared_null;
                    /* try { // try from 002c5a28 to 002c5a2b has its CatchHandler @ 002c60b8 */
  FUN_00277e10(auStack_18);
                    /* try { // try from 002c5a38 to 002c5a3b has its CatchHandler @ 002c60b0 */
  FUN_00278270((QString *)&local_80,auStack_18);
                    /* try { // try from 002c5a48 to 002c5a4b has its CatchHandler @ 002c60a8 */
  FUN_00278230(aQStack_78,auStack_18);
  cVar4 = QString::operator==((QString *)&local_80,1,".");
                    /* try { // try from 002c5a78 to 002c5a7b has its CatchHandler @ 002c60a0 */
  if ((cVar4 == '\0') ||
     (cVar4 = QString::startsWith((QString *)(param_1 + 1),(QString *)&local_80,1), cVar4 != '\0'))
  {
    if ((1 < *local_80) || ((local_80[2] & 0x7fffffff) < local_80[1] + 2)) {
                    /* try { // try from 002c5b28 to 002c5b2b has its CatchHandler @ 002c60a0 */
      QString::reallocData((QString *)&local_80,local_80[1] + 2,true);
    }
    uVar11 = local_80[1];
    lVar13 = *(long *)(local_80 + 4);
    local_80[1] = uVar11 + 1;
    uVar10 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar11 << 1;
    *(undefined2 *)((long)local_80 + uVar10 + lVar13) = 0x2f;
    *(undefined2 *)((long)local_80 + uVar10 + lVar13 + 2) = 0;
  }
  else {
    QString::clear((QString *)&local_80);
  }
  local_70 = (QString *)&QListData::shared_null;
  local_68 = (QString *)&QListData::shared_null;
  if (*(int *)((long)param_1 + 0x5c) != 0) {
                    /* try { // try from 002c5abc to 002c5abf has its CatchHandler @ 002c6098 */
    FUN_002c5948(&local_60);
    pQVar9 = local_60;
    local_28 = local_68;
    local_60 = (QString *)&QListData::shared_null;
    local_68 = pQVar9;
    FUN_0019e79c(&local_28);
    FUN_0019e79c(&local_60);
                    /* try { // try from 002c5b64 to 002c5bbf has its CatchHandler @ 002c6098 */
    FUN_002c584c(&local_58,param_1 + 3);
    local_28 = local_70;
    local_70 = local_58;
    local_58 = (QString *)&QListData::shared_null;
    FUN_0019e79c(&local_28);
    FUN_0019e79c(&local_58);
  }
  uVar2 = *(uint *)(param_1 + 10);
  uVar11 = (uVar2 & 1) + 1;
  if ((uVar2 >> 1 & 1) != 0) {
    uVar11 = uVar11 | 0x100;
  }
  if ((uVar2 >> 4 & 1) != 0) {
    uVar11 = uVar11 | 8;
  }
  if ((uVar2 >> 3 & 1) != 0) {
    uVar11 = uVar11 | 0x1000;
  }
  cVar4 = FUN_0027814c(auStack_18);
  local_28 = (QString *)&QArrayData::shared_null;
  if (cVar4 == '\0') {
                    /* try { // try from 002c5bfc to 002c5bff has its CatchHandler @ 002c606c */
    FUN_001a2948(&local_70,&local_28);
    FUN_00198570(&local_28);
    local_28 = (QString *)&QArrayData::shared_null;
                    /* try { // try from 002c5c18 to 002c5c1b has its CatchHandler @ 002c6070 */
    FUN_001a2948(&local_68,&local_28);
  }
  else {
                    /* try { // try from 002c5bd8 to 002c5bdb has its CatchHandler @ 002c6018 */
    FUN_0026928c();
    FUN_00198570(&local_28);
    local_28 = (QString *)&QArrayData::shared_null;
                    /* try { // try from 002c5bf4 to 002c5bf7 has its CatchHandler @ 002c6068 */
    FUN_0026928c(&local_68,&local_28);
  }
  FUN_00198570(&local_28);
  for (lVar13 = 0;
      (*param_1 == 0 && ((int)lVar13 < *(int *)(local_68 + 0xc) - *(int *)(local_68 + 8)));
      lVar13 = lVar13 + 1) {
    for (lVar12 = 0;
        (*param_1 == 0 && ((int)lVar12 < *(int *)(local_70 + 0xc) - *(int *)(local_70 + 8)));
        lVar12 = lVar12 + 1) {
      lVar8 = (*(int *)(local_68 + 8) + lVar13) * 8;
      if (((*(int *)(*(long *)(local_68 + lVar8 + 0x10) + 4) == 0) ||
          (cVar4 = QString::startsWith(aQStack_78,local_68 + lVar8 + 0x10,1), cVar4 == '\0')) &&
         ((lVar8 = (*(int *)(local_70 + 8) + lVar12) * 8,
          *(int *)(*(long *)(local_70 + lVar8 + 0x10) + 4) == 0 ||
          (cVar4 = QString::endsWith(aQStack_78,local_70 + lVar8 + 0x10,1), cVar4 == '\0')))) {
        pQVar9 = local_70;
        if ((uVar2 >> 2 & 1) == 0) {
          pQStack_30 = local_68 + (*(int *)(local_68 + 8) + lVar13) * 8 + 0x10;
          lVar8 = (*(int *)(local_70 + 8) + lVar12) * 8;
          pQVar1 = local_70 + lVar8 + 0x10;
          local_38 = (QString *)&local_80;
          local_28 = (QString *)&local_38;
          local_20 = aQStack_78;
          iVar5 = FUN_002c60c0(&local_28);
          iVar6 = 0;
          QString::QString((QString *)&local_48,
                           iVar5 + *(int *)(*(long *)(pQVar9 + lVar8 + 0x10) + 4));
          local_40 = (undefined *)((long)local_48 + *(long *)(local_48 + 4));
          FUN_002c60ec(&local_28,&local_40);
          FUN_0019d45c(pQVar1,&local_40);
          puVar3 = local_88;
          local_88 = local_48;
          local_48 = puVar3;
          pQVar9 = (QString *)&local_48;
        }
        else {
          QString::operator=((QString *)&local_88,aQStack_78);
          iVar6 = QString::indexOf((QString *)&local_88,0x28,0,1);
          if (iVar6 == -1) {
            iVar6 = local_88[1];
          }
          pQStack_30 = local_68 + (*(int *)(local_68 + 8) + lVar13) * 8 + 0x10;
          lVar8 = *(long *)(local_70 + (*(int *)(local_70 + 8) + lVar12) * 8 + 0x10);
          local_38 = (QString *)&local_80;
          local_20 = (QString *)
                     QString::insert((QString *)&local_88,iVar6,
                                     (QChar *)(lVar8 + *(long *)(lVar8 + 0x10)),*(int *)(lVar8 + 4))
          ;
          local_28 = (QString *)&local_38;
          uVar7 = FUN_002c60c0(&local_28);
          iVar6 = 0;
          QString::QString((QString *)&local_50,uVar7);
          local_40 = (undefined *)((long)local_50 + *(long *)(local_50 + 4));
          FUN_002c60ec(&local_28,&local_40);
          puVar3 = local_50;
          local_50 = local_88;
          local_88 = puVar3;
          pQVar9 = (QString *)&local_50;
        }
        FUN_00198570(pQVar9);
        if (local_88 == &QArrayData::shared_null) {
          pQVar9 = (QString *)0x0;
        }
        else {
          pQVar9 = (QString *)((long)local_88 + *(long *)(local_88 + 4));
        }
        QString::toLocal8Bit_helper(pQVar9,(QChar *)(ulong)(uint)local_88[1],iVar6);
        lVar8 = dlopen(local_40 + *(long *)(local_40 + 0x10),uVar11);
        *param_1 = lVar8;
        FUN_00198484(&local_40);
        if (((*param_1 == 0) &&
            (cVar4 = QString::startsWith((QString *)(param_1 + 1),0x2f,1), cVar4 != '\0')) &&
           (cVar4 = QFile::exists((QString *)&local_88), cVar4 != '\0')) goto LAB_002c5c60;
      }
    }
  }
LAB_002c5c60:
  if (*param_1 == 0) {
                    /* try { // try from 002c5c88 to 002c5f33 has its CatchHandler @ 002c6098 */
    QMetaObject::tr((char *)&QLibrary::staticMetaObject,"Cannot load library %1: %2",0);
                    /* try { // try from 002c5f48 to 002c5f4b has its CatchHandler @ 002c6090 */
    FUN_002c556c((QString *)&local_40);
    local_28 = (QString *)(param_1 + 1);
    local_20 = (QString *)&local_40;
                    /* try { // try from 002c5f68 to 002c5f6b has its CatchHandler @ 002c6074 */
    QString::multiArg((int)&local_48,(QString **)0x2);
    pQVar9 = (QString *)param_1[9];
    param_1[9] = (long)local_38;
    local_38 = pQVar9;
    FUN_00198570(&local_38);
    FUN_00198570((QString *)&local_40);
    FUN_00198570(&local_48);
  }
  if (*param_1 != 0) {
    QString::operator=((QString *)(param_1 + 2),(QString *)&local_88);
    QString::clear((QString *)(param_1 + 9));
  }
  lVar13 = *param_1;
  FUN_0019e79c(&local_68);
  FUN_0019e79c(&local_70);
  FUN_00198570(aQStack_78);
  FUN_00198570((QString *)&local_80);
  FUN_00198484(auStack_10);
  FUN_00198570(auStack_18);
  FUN_00198570((QString *)&local_88);
  return lVar13 != 0;
}

