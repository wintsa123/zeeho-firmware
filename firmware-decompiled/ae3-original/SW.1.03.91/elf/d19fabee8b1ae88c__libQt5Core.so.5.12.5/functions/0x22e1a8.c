// 功能：功能未能确认；可见对 QCoreApplication::arguments、QString::append 的调用。
// rea decompile_all
// name: FUN_0022e1a8
// address: 0x22e1a8
// body: available
// range: 0x22e1a8-0x22e713 inclusive
// range: 0x22e7f8-0x22e827 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_0022e1a8(QString *param_1,long param_2)

{
  undefined8 ****ppppuVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  QString *pQVar5;
  long lVar6;
  long lVar7;
  QCommandLineOption *pQVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  int local_7c;
  undefined1 local_70 [8];
  undefined4 *local_68;
  undefined4 *local_60;
  undefined1 auStack_58 [8];
  undefined4 *local_50;
  long *local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined *local_38;
  undefined8 ****local_30;
  long *local_28;
  undefined4 local_20 [2];
  char *local_18;
  undefined8 ****local_10;
  undefined8 ****local_8;
  
  local_70[0] = 10;
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  local_68 = &QArrayData::shared_null;
                    /* try { // try from 0022e1f4 to 0022e1f7 has its CatchHandler @ 0022e7f0 */
  QCoreApplication::arguments((QCoreApplication *)&PTR_typeinfo_004fc000);
  pQVar5 = (QString *)FUN_0019a460((QString *)&local_10,0);
                    /* try { // try from 0022e20c to 0022e20f has its CatchHandler @ 0022e714 */
  QString::append((QString *)&local_68,pQVar5);
  FUN_0019e79c((QString *)&local_10);
  lVar11 = param_2 + 8;
  cVar4 = FUN_001943f8();
  if (cVar4 == '\0') {
    local_30 = (undefined8 ****)CONCAT71(local_30._1_7_,0x20);
                    /* try { // try from 0022e24c to 0022e24f has its CatchHandler @ 0022e7f0 */
    FUN_0022ebd4(local_20,"[options]",0,0xffffffff);
    local_10 = &local_30;
    local_8 = (undefined8 ****)local_20;
                    /* try { // try from 0022e260 to 0022e263 has its CatchHandler @ 0022e724 */
    FUN_001d9b28((QString *)&local_68,(QString *)&local_10);
    FUN_00198570(local_20);
  }
  lVar6 = *(long *)(param_2 + 0x40);
  lVar12 = *(long *)(lVar6 + 0x10);
  lVar7 = FUN_0022c454();
  for (lVar6 = lVar6 + lVar12; lVar7 != lVar6; lVar6 = lVar6 + 0x18) {
    local_8 = (undefined8 ****)(lVar6 + 0x10);
    local_20[0] = CONCAT31(local_20[0]._1_3_,0x20);
    local_10 = (undefined8 ****)local_20;
                    /* try { // try from 0022e2a0 to 0022e2c7 has its CatchHandler @ 0022e7f0 */
    FUN_001d9b28((QString *)&local_68,(QString *)&local_10);
  }
  FUN_0022ebd4(&local_30,"Usage: %1",0,0xffffffff);
                    /* try { // try from 0022e2dc to 0022e2df has its CatchHandler @ 0022e768 */
  QString::arg(local_20,&local_30,(QString *)&local_68,0,0x20);
  local_10 = (undefined8 ****)local_20;
  local_8 = (undefined8 ****)local_70;
                    /* try { // try from 0022e2f4 to 0022e2f7 has its CatchHandler @ 0022e738 */
  FUN_0022f78c(param_1,(QString *)&local_10);
  FUN_00198570(local_20);
  FUN_00198570(&local_30);
  if (*(int *)(*(long *)(param_2 + 0x38) + 4) != 0) {
    local_10 = (undefined8 ****)(param_2 + 0x38);
    local_8 = (undefined8 ****)local_70;
                    /* try { // try from 0022e32c to 0022e363 has its CatchHandler @ 0022e7f0 */
    FUN_0022f78c(param_1,(QString *)&local_10);
  }
  FUN_001d9914(param_1,local_70[0]);
  cVar4 = FUN_001943f8(lVar11);
  if (cVar4 == '\0') {
    FUN_0022ebd4(local_20,"Options:",0,0xffffffff);
    local_10 = (undefined8 ****)local_20;
    local_8 = (undefined8 ****)local_70;
                    /* try { // try from 0022e374 to 0022e377 has its CatchHandler @ 0022e770 */
    FUN_0022f78c(param_1,(QString *)&local_10);
    FUN_00198570(local_20);
  }
  local_60 = &QListData::shared_null;
  iVar3 = *(int *)(*(long *)(param_2 + 8) + 0xc) - *(int *)(*(long *)(param_2 + 8) + 8);
  if (0 < iVar3) {
    cVar4 = FUN_0019a450();
    if (cVar4 == '\0') {
      QListData::realloc((QListData *)&local_60,iVar3);
    }
    else {
      FUN_0022b4b8();
    }
  }
  pQVar8 = (QCommandLineOption *)FUN_00194410(lVar11);
  lVar6 = *(long *)(param_2 + 8);
  iVar3 = *(int *)(lVar6 + 0xc);
  local_7c = 0;
  for (; pQVar8 != (QCommandLineOption *)(lVar6 + 0x10 + (long)iVar3 * 8); pQVar8 = pQVar8 + 8) {
                    /* try { // try from 0022e3f4 to 0022e433 has its CatchHandler @ 0022e7e8 */
    uVar9 = QCommandLineOption::flags(pQVar8);
    if ((uVar9 & 1) == 0) {
      QCommandLineOption::names();
      local_50 = &QArrayData::shared_null;
      plVar10 = (long *)FUN_00194410(auStack_58);
      FUN_0022ed54(&local_48,auStack_58);
      for (; plVar10 != local_48; plVar10 = plVar10 + 1) {
        local_40 = 1;
        if (*(int *)(*plVar10 + 4) != 1) {
          local_40 = 2;
        }
        local_38 = &DAT_00440ffb;
        local_20[0] = 2;
        local_18 = ", ";
        local_30 = (undefined8 ****)&local_40;
        local_28 = plVar10;
        local_10 = &local_30;
        local_8 = (undefined8 ****)local_20;
                    /* try { // try from 0022e4bc to 0022e4f3 has its CatchHandler @ 0022e798 */
        FUN_0022f904((QString *)&local_50,(QString *)&local_10);
      }
      cVar4 = FUN_001943f8(auStack_58);
      if (cVar4 == '\0') {
        QString::chop((QString *)&local_50,2);
      }
      QCommandLineOption::valueName();
      iVar2 = *(int *)(CONCAT44(uStack_3c,local_40) + 4);
      if (iVar2 != 0) {
        local_20[0] = 2;
        local_18 = " <";
        local_10 = (undefined8 ****)local_20;
        local_8 = (undefined8 ****)&local_40;
                    /* try { // try from 0022e538 to 0022e59b has its CatchHandler @ 0022e774 */
        FUN_00205470((QString *)&local_50,iVar2 + 3 + local_50[1]);
        lVar7 = FUN_00205444((QString *)&local_50);
        local_30 = (undefined8 ****)(lVar7 + (long)(int)local_50[1] * 2);
        FUN_0022f8b0((QString *)&local_10,&local_30);
        ppppuVar1 = (undefined8 ****)((long)local_30 + 2);
        *(undefined2 *)local_30 = 0x3e;
        local_30 = ppppuVar1;
        QString::resize((QString *)&local_50,
                        (int)((ulong)((long)ppppuVar1 - ((long)local_50 + *(long *)(local_50 + 4)))
                             >> 1));
      }
      FUN_001a2948(&local_60,(QString *)&local_50);
      if (local_7c < (int)local_50[1]) {
        local_7c = local_50[1];
      }
      FUN_00198570(&local_40);
      FUN_00198570((QString *)&local_50);
      FUN_0019e79c(auStack_58);
    }
  }
  lVar6 = FUN_00194410(&local_60);
  pQVar8 = (QCommandLineOption *)FUN_00194410(lVar11);
  lVar7 = *(long *)(param_2 + 8);
  iVar3 = *(int *)(lVar7 + 0xc);
  for (; pQVar8 != (QCommandLineOption *)(lVar7 + 0x10 + (long)iVar3 * 8); pQVar8 = pQVar8 + 8) {
                    /* try { // try from 0022e618 to 0022e62f has its CatchHandler @ 0022e7e8 */
    uVar9 = QCommandLineOption::flags(pQVar8);
    if ((uVar9 & 1) == 0) {
      QCommandLineOption::description();
                    /* try { // try from 0022e640 to 0022e643 has its CatchHandler @ 0022e7bc */
      FUN_0022df08((QString *)&local_10,lVar6,local_7c + 1,local_20);
                    /* try { // try from 0022e64c to 0022e64f has its CatchHandler @ 0022e7a0 */
      QString::append(param_1,(QString *)&local_10);
      lVar6 = lVar6 + 8;
      FUN_00198570((QString *)&local_10);
      FUN_00198570(local_20);
    }
  }
  if (*(int *)(*(long *)(param_2 + 0x40) + 4) != 0) {
    cVar4 = FUN_001943f8(lVar11);
    if (cVar4 == '\0') {
                    /* try { // try from 0022e690 to 0022e6ab has its CatchHandler @ 0022e7e8 */
      FUN_001d9914(param_1,local_70[0]);
    }
    FUN_0022ebd4(local_20,"Arguments:",0,0xffffffff);
    local_10 = (undefined8 ****)local_20;
    local_8 = (undefined8 ****)local_70;
                    /* try { // try from 0022e6bc to 0022e6bf has its CatchHandler @ 0022e7c4 */
    FUN_0022f78c(param_1,(QString *)&local_10);
    FUN_00198570(local_20);
    lVar11 = *(long *)(param_2 + 0x40);
    lVar7 = *(long *)(lVar11 + 0x10);
    lVar6 = FUN_0022c454();
    for (lVar11 = lVar11 + lVar7; lVar6 != lVar11; lVar11 = lVar11 + 0x18) {
                    /* try { // try from 0022e6f4 to 0022e6f7 has its CatchHandler @ 0022e7e8 */
      FUN_0022df08((QString *)&local_10,lVar11,local_7c + 1,lVar11 + 8);
                    /* try { // try from 0022e700 to 0022e703 has its CatchHandler @ 0022e7d8 */
      QString::append(param_1,(QString *)&local_10);
      FUN_00198570((QString *)&local_10);
    }
  }
  FUN_0019e79c(&local_60);
  FUN_00198570((QString *)&local_68);
  return param_1;
}

