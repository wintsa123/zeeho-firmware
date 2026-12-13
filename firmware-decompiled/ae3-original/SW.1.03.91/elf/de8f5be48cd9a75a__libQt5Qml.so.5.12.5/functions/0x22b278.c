// 功能：Function：更新 InternalClass。
// rea decompile_all
// name: QV4::Function::updateInternalClass
// address: 0x22b278
// body: available
// range: 0x22b278-0x22b64b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Function::updateInternalClass(QV4::ExecutionEngine*, QList<QByteArray> const&) */

void __thiscall
QV4::Function::updateInternalClass(Function *this,ExecutionEngine *param_1,QList *param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  QString *pQVar3;
  char *__s;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  QString *pQVar16;
  size_t sVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  undefined8 uVar22;
  long lVar23;
  undefined8 *local_28;
  long local_20;
  long lStack_18;
  long local_10;
  undefined8 *local_8;
  
  local_28 = &QListData::shared_null;
  iVar4 = *(int *)(*(long *)param_2 + 0xc);
  iVar5 = *(int *)(*(long *)param_2 + 8);
  lVar21 = 0;
LAB_0022b2dc:
  if (iVar4 - iVar5 == (int)lVar21) {
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x2ec);
    lVar14 = *(long *)this;
    uVar11 = *(uint *)(lVar14 + 0x14);
    for (lVar21 = 0; (uint)lVar21 < (uint)*(ushort *)(*(long *)this + 0x18); lVar21 = lVar21 + 1) {
      uVar22 = *(undefined8 *)(this + 0x28);
      uVar15 = FUN_0022b64c(*(undefined8 *)(param_1 + 0x2a4),
                            *(undefined8 *)
                             (**(long **)(this + 8) +
                             (ulong)*(uint *)(lVar14 + (ulong)uVar11 + lVar21 * 4) * 8));
      FUN_001d5fb8(&local_8,8);
      uVar15 = FUN_0021ad20(uVar22,uVar15,(ulong)local_8 & 0xff,0);
      *(undefined8 *)(this + 0x28) = uVar15;
    }
    plVar20 = *(long **)(param_1 + 8);
    *(long **)(param_1 + 8) = plVar20 + 1;
    *plVar20 = 0;
    FUN_001d7070(&local_28);
    pQVar16 = (QString *)FUN_001b99a4(&local_28);
    FUN_001d7070(&local_28);
    pQVar3 = (QString *)(local_28 + (long)*(int *)((long)local_28 + 0xc) + 2);
    for (; pQVar16 != pQVar3; pQVar16 = pQVar16 + 8) {
      lVar21 = ExecutionEngine::newIdentifier(param_1,pQVar16);
      *plVar20 = lVar21;
      uVar22 = *(undefined8 *)(lVar21 + 0x10);
      uVar15 = *(undefined8 *)(this + 0x28);
      FUN_001d5fb8(&local_8,8);
      uVar15 = FUN_0021ad20(uVar15,uVar22,(ulong)local_8 & 0xff,0);
      *(undefined8 *)(this + 0x28) = uVar15;
    }
    *(int *)(this + 0x30) = *(int *)(*(long *)param_2 + 0xc) - *(int *)(*(long *)param_2 + 8);
    *(long **)(param_1 + 8) = plVar20;
    cVar9 = FUN_001b88e8(local_28);
    if (cVar9 == '\0') {
      FUN_0022aec8(local_28);
    }
    return;
  }
  lVar14 = *(long *)param_2 + 0x10;
  lVar12 = (long)*(int *)(*(long *)param_2 + 8);
  lVar19 = (lVar12 + lVar21) * 8;
  lVar23 = lVar21;
  do {
    lVar23 = lVar23 + -1;
    if ((int)lVar23 < 0) {
      cVar9 = QByteArray::isNull();
      if (cVar9 != '\0') {
        local_8 = &QArrayData::shared_null;
        goto LAB_0022b46c;
      }
      lVar14 = *(long *)(lVar14 + lVar19);
      __s = (char *)(lVar14 + *(long *)(lVar14 + 0x10));
      if (__s == (char *)0x0) {
        uVar11 = 0;
        goto LAB_0022b624;
      }
      lVar23 = 0;
      goto LAB_0022b608;
    }
    lVar18 = *(long *)(lVar14 + lVar12 * 8 + lVar23 * 8);
    lVar13 = *(long *)(lVar14 + lVar19);
  } while ((*(int *)(lVar13 + 4) != *(int *)(lVar18 + 4)) ||
          (iVar10 = memcmp((void *)(lVar13 + *(long *)(lVar13 + 0x10)),
                           (void *)(lVar18 + *(long *)(lVar18 + 0x10)),(long)*(int *)(lVar13 + 4)),
          iVar10 != 0));
  FUN_001d7070(&local_28);
  puVar7 = local_28;
  iVar10 = *(int *)(local_28 + 1);
  puVar2 = local_28 + iVar10 + lVar23 + 2;
  FUN_001cc110(&local_28,puVar2);
  FUN_001d7070(&local_28);
  puVar8 = local_28;
  iVar6 = *(int *)(local_28 + 1);
  QString::QString((QString *)&local_20,0xfffffffe);
  QString::number((int)lVar23,10);
  QString::QString((QString *)&local_10,
                   *(int *)(local_20 + 4) + *(int *)(lStack_18 + 4) +
                   *(int *)(puVar7[iVar10 + lVar23 + 2] + 4),0);
  local_8 = (undefined8 *)(local_10 + *(long *)(local_10 + 0x10));
  FUN_001d5f3c((QString *)&local_20,(QString *)&local_8);
  FUN_001d5f3c(&lStack_18,(QString *)&local_8);
  FUN_001d5f3c(puVar2,(QString *)&local_8);
  lVar14 = puVar8[iVar6 + lVar23 + 2];
  puVar8[iVar6 + lVar23 + 2] = local_10;
  local_10 = lVar14;
  FUN_001be5ec((QString *)&local_10);
  FUN_001be5ec(&lStack_18);
  pQVar16 = (QString *)&local_20;
  goto LAB_0022b450;
  while (pcVar1 = __s + lVar23, lVar23 = lVar23 + 1, *pcVar1 != '\0') {
LAB_0022b608:
    uVar11 = (uint)lVar23;
    if (*(uint *)(lVar14 + 4) <= uVar11) break;
  }
LAB_0022b624:
  if (__s != (char *)0x0 && uVar11 == 0xffffffff) {
    sVar17 = strlen(__s);
    uVar11 = (uint)sVar17;
  }
  QString::fromUtf8_helper(__s,uVar11);
LAB_0022b46c:
  FUN_001cc110(&local_28,(QString *)&local_8);
  pQVar16 = (QString *)&local_8;
LAB_0022b450:
  FUN_001be5ec(pQVar16);
  lVar21 = lVar21 + 1;
  goto LAB_0022b2dc;
}

