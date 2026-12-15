// 功能：QLocale：创建 SeparatedList。
// rea decompile_all
// name: QLocale::createSeparatedList
// address: 0x1e2cf8
// body: available
// range: 0x1e2cf8-0x1e300f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocale::createSeparatedList(QStringList const&) const */

void QLocale::createSeparatedList(QStringList *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  QString *pQVar7;
  QString *pQVar8;
  long *in_x1;
  undefined8 *in_x8;
  long lVar9;
  int iVar10;
  code *pcVar11;
  QString aQStack_48 [8];
  QString aQStack_40 [8];
  QString aQStack_38 [8];
  undefined4 *local_30;
  undefined4 local_28;
  undefined4 *local_20 [2];
  undefined4 *local_10 [2];
  
  lVar9 = **(long **)param_1;
  lVar4 = FUN_001e2c78();
  if (lVar9 == lVar4) {
    local_30 = (undefined4 *)0x0;
    local_28 = 0x80000000;
                    /* try { // try from 001e2d44 to 001e2d6b has its CatchHandler @ 001e302c */
    plVar5 = (long *)FUN_001e26b8();
    pcVar11 = *(code **)(*plVar5 + 0x10);
    ::QVariant::QVariant((QVariant *)local_20,0xb,in_x1,0);
                    /* try { // try from 001e2d80 to 001e2d83 has its CatchHandler @ 001e3010 */
    (*pcVar11)((Private *)local_10,plVar5,0x22,(QVariant *)local_20);
    std::swap<QVariant::Private>((Private *)&local_30,(Private *)local_10);
    ::QVariant::~QVariant((QVariant *)local_10);
    ::QVariant::~QVariant((QVariant *)local_20);
                    /* try { // try from 001e2da4 to 001e2dbb has its CatchHandler @ 001e302c */
    cVar3 = ::QVariant::isNull();
    if (cVar3 == '\0') {
      ::QVariant::toString();
      ::QVariant::~QVariant((QVariant *)&local_30);
      return;
    }
    ::QVariant::~QVariant((QVariant *)&local_30);
  }
  iVar1 = *(int *)(*in_x1 + 0xc) - *(int *)(*in_x1 + 8);
  if (iVar1 == 1) {
    puVar6 = (undefined8 *)FUN_0019a460();
    *in_x8 = *puVar6;
    FUN_001945ac();
  }
  else {
    if (iVar1 == 2) {
      pQVar8 = (QString *)local_10;
      FUN_001dfb30(pQVar8,&UNK_00364970 + (ulong)*(ushort *)(**(long **)param_1 + 0x2a) * 2,
                   *(undefined2 *)(**(long **)param_1 + 0x2c));
      pQVar7 = (QString *)FUN_0019a460();
      FUN_0019a460();
                    /* try { // try from 001e2e84 to 001e2e87 has its CatchHandler @ 001e3034 */
      QString::arg(pQVar8,pQVar7);
    }
    else {
      if (iVar1 < 3) {
        *in_x8 = &QArrayData::shared_null;
        return;
      }
      pQVar8 = aQStack_48;
      FUN_001dfb30(pQVar8,&UNK_00364970 + (ulong)*(ushort *)(**(long **)param_1 + 0x1e) * 2,
                   *(undefined2 *)(**(long **)param_1 + 0x20));
                    /* try { // try from 001e2ee0 to 001e2ee3 has its CatchHandler @ 001e3078 */
      FUN_001dfb30(aQStack_40,&UNK_00364970 + (ulong)*(ushort *)(**(long **)param_1 + 0x22) * 2,
                   *(undefined2 *)(**(long **)param_1 + 0x24));
                    /* try { // try from 001e2f04 to 001e2f07 has its CatchHandler @ 001e3070 */
      FUN_001dfb30(aQStack_38,&UNK_00364970 + (ulong)*(ushort *)(**(long **)param_1 + 0x26) * 2,
                   *(undefined2 *)(**(long **)param_1 + 0x28));
      pQVar7 = (QString *)FUN_0019a460();
      FUN_0019a460();
                    /* try { // try from 001e2f38 to 001e2f3b has its CatchHandler @ 001e3068 */
      QString::arg(pQVar8,pQVar7);
      for (iVar10 = 2; iVar10 < iVar1 + -1; iVar10 = iVar10 + 1) {
        FUN_0019a460();
                    /* try { // try from 001e2f6c to 001e2fb3 has its CatchHandler @ 001e3044 */
        QString::arg(aQStack_40,(QString *)&local_30);
        puVar2 = local_30;
        local_30 = local_20[0];
        local_20[0] = puVar2;
        FUN_00198570(local_20);
      }
      FUN_0019a460();
      QString::arg(aQStack_38,(QString *)&local_30);
      puVar2 = local_30;
      local_30 = local_10[0];
      local_10[0] = puVar2;
      FUN_00198570(local_10);
      *in_x8 = local_30;
      local_30 = &QArrayData::shared_null;
      FUN_00198570((QString *)&local_30);
      FUN_00198570(aQStack_38);
      FUN_00198570(aQStack_40);
    }
    FUN_00198570(pQVar8);
  }
  return;
}

