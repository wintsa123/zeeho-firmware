// 功能：功能未能确认；可见对 QString::indexOf、QString::left 的调用。
// rea decompile_all
// name: FUN_001129fc
// address: 0x1129fc
// body: available
// range: 0x1129fc-0x112d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001129fc(long param_1,QString *param_2)

{
  long lVar1;
  QArrayData *pQVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  QString *pQVar10;
  long lVar11;
  QArrayData *pQVar12;
  QString *pQVar13;
  long local_48;
  undefined8 local_40;
  undefined1 auStack_38 [8];
  undefined8 *local_30;
  QArrayData *local_28;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  undefined8 local_10 [2];
  
  FUN_00111f90(&local_48);
  iVar3 = *(int *)(param_1 + 0x10);
  lVar1 = param_1 + 0x20;
  local_40 = *(undefined8 *)(param_1 + 0x18);
  FUN_0010cec4();
  FUN_00113348(auStack_38,lVar1);
  iVar5 = FUN_001132f4(&local_48);
  if (iVar5 < 1) {
LAB_00112a64:
    uVar6 = 0xffffffff;
  }
  else {
    pQVar13 = (QString *)(local_48 + (long)*(int *)(local_48 + 8) * 8 + 8);
    pQVar10 = (QString *)FUN_00113318(&local_48);
    do {
      pQVar13 = pQVar13 + 8;
      if (pQVar10 == pQVar13) goto LAB_00112a64;
      cVar4 = operator==(pQVar13,param_2);
    } while (cVar4 == '\0');
    lVar11 = FUN_00113304(&local_48);
    uVar6 = (undefined4)((ulong)((long)pQVar13 - lVar11) >> 3);
  }
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  QString::indexOf(param_2,0x28,0,1);
  QString::left((int)param_2);
  uVar8 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = local_10[0];
  local_10[0] = uVar8;
  FUN_0010d074(local_10);
  local_30 = &QListData::shared_null;
  iVar5 = QString::indexOf(param_2,0x28,0,1);
  iVar7 = QString::lastIndexOf(param_2,0x29,0xffffffff,1);
  if (-1 < iVar5 && iVar5 < iVar7 + -1) {
    QString::midRef((int)param_2,iVar5 + 1);
    QStringRef::split(&local_28,local_10,0x20,1);
    pQVar2 = local_28 + *(long *)(local_28 + 0x10) + (long)*(int *)(local_28 + 4) * 0x10;
    for (pQVar12 = local_28 + *(long *)(local_28 + 0x10); pQVar12 != pQVar2;
        pQVar12 = pQVar12 + 0x10) {
      QStringRef::toString();
      iVar5 = QString::indexOf(auStack_20,0x2e,0,1);
      QString::mid((int)auStack_20,iVar5 + 1);
      cVar4 = FUN_001132e4(local_30);
      uVar8 = local_18;
      if (cVar4 == '\0') {
        FUN_0010cec4(local_18);
        puVar9 = (undefined8 *)QListData::append();
        *puVar9 = uVar8;
      }
      else {
        puVar9 = (undefined8 *)FUN_0011370c(&local_30,0x7fffffff,1);
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = local_18;
          FUN_0010cec4();
        }
      }
      FUN_0010d074(&local_18);
      FUN_0010d074(auStack_20);
    }
    cVar4 = FUN_0010d00c(local_28);
    if (cVar4 == '\0') {
      QArrayData::deallocate(local_28,0x10,8);
    }
  }
  local_10[0] = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 **)(param_1 + 0x20) = local_30;
  local_30 = &QListData::shared_null;
  FUN_00113614(local_10);
  FUN_00113614(&local_30);
  if (*(int *)(param_1 + 0x10) != iVar3) {
    FUN_0011b00c(param_1);
  }
  cVar4 = operator==((QString *)&local_40,(QString *)(param_1 + 0x18));
  if (cVar4 == '\0') {
    FUN_0011b044(param_1,(QString *)(param_1 + 0x18));
  }
  cVar4 = FUN_00113448(auStack_38,lVar1);
  if (cVar4 == '\0') {
    FUN_0011b070(param_1,lVar1);
  }
  FUN_00113614(auStack_38);
  FUN_0010d074((QString *)&local_40);
  FUN_00113614(&local_48);
  return;
}

