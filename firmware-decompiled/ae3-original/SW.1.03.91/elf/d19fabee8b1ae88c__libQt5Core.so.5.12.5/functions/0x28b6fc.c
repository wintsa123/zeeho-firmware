// 功能：功能未能确认；可见对 QByteArray::append、QByteArray::mid 的调用。
// rea decompile_all
// name: FUN_0028b6fc
// address: 0x28b6fc
// body: available
// range: 0x28b6fc-0x28ba17 inclusive
// range: 0x28ba74-0x28baa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0028b6fc(long param_1,QByteArray *param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  QByteArray *pQVar8;
  int local_40;
  int local_3c;
  int iStack_38;
  undefined1 auStack_34 [4];
  undefined4 *local_30;
  undefined4 *local_28;
  undefined4 *puStack_20;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined8 uStack_8;
  
  local_30 = &QArrayData::shared_null;
  lVar6 = *(long *)param_2;
  local_40 = 0;
  if (2 < *(int *)(lVar6 + 4)) {
    lVar1 = lVar6 + *(long *)(lVar6 + 0x10);
    if (((*(char *)(lVar6 + *(long *)(lVar6 + 0x10)) == -0x11) && (*(char *)(lVar1 + 1) == -0x45))
       && (*(char *)(lVar1 + 2) == -0x41)) {
                    /* try { // try from 0028b778 to 0028b77b has its CatchHandler @ 0028ba6c */
      uVar7 = FUN_0028de18("UTF-8");
      *(undefined8 *)(param_1 + 0x88) = uVar7;
      local_40 = 3;
    }
  }
  uVar7 = 1;
  iVar5 = 0;
  while( true ) {
    cVar3 = FUN_0028651c(param_2,&local_40,&local_3c,&iStack_38,auStack_34);
    iVar4 = (int)param_2;
    if (cVar3 == '\0') break;
    cVar3 = FUN_001a24b8(param_2,local_3c);
    if (cVar3 == '[') {
      local_10 = local_30;
      FUN_001945ac();
                    /* try { // try from 0028b7f4 to 0028b7f7 has its CatchHandler @ 0028ba18 */
      pQVar8 = (QByteArray *)FUN_00290bc8(param_3,(QByteArray *)&local_10);
      FUN_00198570((QByteArray *)&local_10);
      if (*(int *)(*(long *)pQVar8 + 4) != 0) {
        QByteArray::append(pQVar8,'\n');
      }
                    /* try { // try from 0028b824 to 0028b837 has its CatchHandler @ 0028ba6c */
      QByteArray::mid(iVar4,iVar5);
                    /* try { // try from 0028b844 to 0028b847 has its CatchHandler @ 0028ba38 */
      QByteArray::append(pQVar8,(QByteArray *)&local_10);
      FUN_00198484((QByteArray *)&local_10);
      local_28 = &QArrayData::shared_null;
                    /* try { // try from 0028b868 to 0028b9a3 has its CatchHandler @ 0028ba48 */
      iVar5 = QByteArray::indexOf(param_2,']',local_3c);
      if ((iVar5 == -1) || (local_3c + iStack_38 <= iVar5)) {
        QByteArray::mid(iVar4,local_3c + 1);
        puVar2 = local_28;
        local_28 = puStack_20;
        puStack_20 = puVar2;
        uVar7 = 0;
        FUN_00198484(&puStack_20);
      }
      else {
        QByteArray::mid(iVar4,local_3c + 1);
        puVar2 = local_28;
        local_28 = local_18;
        local_18 = puVar2;
        FUN_00198484(&local_18);
      }
      QByteArray::trimmed_helper((QByteArray *)&local_28);
      puVar2 = local_28;
      local_28 = local_10;
      local_10 = puVar2;
      FUN_00198484((QByteArray *)&local_10);
      iVar5 = FUN_002862ac((QByteArray *)&local_28,"general");
      if (iVar5 == 0) {
        QString::clear((QString *)&local_30);
      }
      else {
        iVar5 = FUN_002862ac((QByteArray *)&local_28,"%general");
        if (iVar5 == 0) {
          FUN_0019e71c((QByteArray *)&local_10,(long)local_28 + *(long *)(local_28 + 4) + 1);
          QString::operator=((QString *)&local_30,local_10,uStack_8);
        }
        else {
          QString::clear((QString *)&local_30);
          FUN_00287640((QByteArray *)&local_28,0,local_28[1],(QString *)&local_30);
        }
        FUN_001d9914((QString *)&local_30,0x2f);
      }
      iVar5 = local_40;
      FUN_00198484((QByteArray *)&local_28);
    }
  }
  local_10 = local_30;
  FUN_001945ac();
                    /* try { // try from 0028b9c0 to 0028b9c3 has its CatchHandler @ 0028ba58 */
  pQVar8 = (QByteArray *)FUN_00290bc8(param_3,(QByteArray *)&local_10);
  FUN_00198570((QByteArray *)&local_10);
  if (*(int *)(*(long *)pQVar8 + 4) != 0) {
    QByteArray::append(pQVar8,'\n');
  }
                    /* try { // try from 0028b9f0 to 0028ba03 has its CatchHandler @ 0028ba6c */
  QByteArray::mid(iVar4,iVar5);
                    /* try { // try from 0028ba10 to 0028ba13 has its CatchHandler @ 0028ba68 */
  QByteArray::append(pQVar8,(QByteArray *)&local_10);
  FUN_00198484((QByteArray *)&local_10);
  FUN_00198570(&local_30);
  return uVar7;
}

