// 功能：功能未能确认；可见对 qtPositionAttributeName、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: QQuickGridMesh::validateAttributes
// address: 0x37a5e0
// body: available
// range: 0x37a5e0-0x37a84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickGridMesh::validateAttributes(QVector<QByteArray> const&, int*) */

undefined8 __thiscall
QQuickGridMesh::validateAttributes(QQuickGridMesh *this,QVector *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined1 **ppuVar6;
  undefined8 local_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 *local_30;
  undefined1 *puStack_28;
  undefined1 auStack_20 [16];
  undefined1 **local_10;
  undefined1 *puStack_8;
  
  iVar1 = *(int *)(*(long *)param_1 + 4);
  pcVar4 = (char *)qtPositionAttributeName();
  QByteArray::QByteArray((QByteArray *)&local_10,pcVar4,-1);
  iVar2 = FUN_0037ac00(param_1,(QByteArray *)&local_10,0);
  FUN_0021778c((QByteArray *)&local_10);
  pcVar4 = (char *)qtTexCoordAttributeName();
  QByteArray::QByteArray((QByteArray *)&local_10,pcVar4,-1);
  iVar3 = FUN_0037ac00(param_1,(QByteArray *)&local_10,0);
  FUN_0021778c((QByteArray *)&local_10);
  if (iVar1 == 1) {
    if (iVar2 == 0) {
LAB_0037a840:
      if (param_2 != (int *)0x0) {
        *param_2 = iVar2;
      }
      return 1;
    }
    FUN_0024686c(auStack_50,"Error: Missing \'");
    uVar5 = qtPositionAttributeName();
    FUN_0024686c(auStack_40,uVar5);
    local_30 = auStack_50;
    puStack_28 = auStack_40;
    FUN_0024686c(auStack_20,"\' attribute.\n");
    local_10 = &local_30;
    puStack_8 = auStack_20;
    FUN_0037ad3c(&local_58,(QByteArray *)&local_10);
    uVar5 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = local_58;
    local_58 = uVar5;
    FUN_0021a56c(&local_58);
  }
  else if (iVar1 == 2) {
    if (iVar2 != -1 && iVar3 != -1) goto LAB_0037a840;
    ppuVar6 = *(undefined1 ***)(this + 0x18);
    if (ppuVar6 != (undefined1 **)&QArrayData::shared_null) {
      *(undefined8 **)(this + 0x18) = &QArrayData::shared_null;
      local_10 = ppuVar6;
      FUN_0021a56c((QByteArray *)&local_10);
    }
    if (iVar2 == -1) {
      FUN_0024686c(auStack_50,"Error: Missing \'");
      uVar5 = qtPositionAttributeName();
      FUN_0024686c(auStack_40,uVar5);
      local_30 = auStack_50;
      puStack_28 = auStack_40;
      FUN_0024686c(auStack_20,"\' attribute.\n");
      local_10 = &local_30;
      puStack_8 = auStack_20;
      FUN_0037ad3c(&local_58,(QByteArray *)&local_10);
      uVar5 = *(undefined8 *)(this + 0x18);
      *(undefined8 *)(this + 0x18) = local_58;
      local_58 = uVar5;
      FUN_0021a56c(&local_58);
      if (iVar3 != -1) {
        return 0;
      }
    }
    FUN_0024686c(auStack_50,"Error: Missing \'");
    uVar5 = qtTexCoordAttributeName();
    FUN_0024686c(auStack_40,uVar5);
    local_30 = auStack_50;
    puStack_28 = auStack_40;
    FUN_0024686c(auStack_20,"\' attribute.\n");
    local_10 = &local_30;
    puStack_8 = auStack_20;
    FUN_0037ada8(this + 0x18,(QByteArray *)&local_10);
  }
  else {
    if (iVar1 == 0) {
      pcVar4 = "Error: No attributes specified.";
    }
    else {
      pcVar4 = "Error: Too many attributes specified.";
    }
    FUN_0024686c((QByteArray *)&local_10,pcVar4);
    QString::operator=((QString *)(this + 0x18),local_10,puStack_8);
  }
  return 0;
}

