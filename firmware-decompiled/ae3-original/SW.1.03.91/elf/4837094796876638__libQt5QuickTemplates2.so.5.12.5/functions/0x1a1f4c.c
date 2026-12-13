// 功能：功能未能确认；可见对 QQmlProperty::QQmlProperty、QQmlProperty::object 的调用。
// rea decompile_all
// name: FUN_001a1f4c
// address: 0x1a1f4c
// body: available
// range: 0x1a1f4c-0x1a2307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a1f4c(QObject *param_1,QString *param_2)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  Node *pNVar11;
  Node *pNVar12;
  Node *pNVar13;
  undefined8 *puVar14;
  QQmlObjectCreator *this;
  Node *pNVar15;
  uint uVar16;
  long lVar17;
  QQmlProperty *pQVar18;
  long lVar19;
  uint uVar20;
  Binding *pBVar21;
  uint local_38;
  uint local_1c;
  long *local_18;
  QQmlProperty aQStack_10 [8];
  Node *local_8;
  
  lVar7 = FUN_001a2368(param_1,0);
  if (((lVar7 == 0) || (*(int *)(*(long *)(lVar7 + 0x68) + 4) == 0)) ||
     (cVar4 = FUN_001a2398(param_1), cVar4 != '\0')) {
    return;
  }
  lVar19 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 8) + 8);
  local_18 = operator_new(8);
  *local_18 = (long)&QArrayData::shared_null;
  QQmlProperty::QQmlProperty(aQStack_10,param_1,param_2);
  plVar3 = local_18;
  uVar8 = QQmlProperty::object();
  lVar9 = FUN_001a2368(uVar8,0);
  uVar5 = QQmlProperty::index();
  plVar1 = (long *)(lVar9 + 0x68);
  iVar6 = *(int *)(lVar19 + 0xa8);
  local_1c = uVar5;
  FUN_001a2cec(plVar1);
  lVar7 = *(long *)(lVar9 + 0x68);
  lVar7 = lVar7 + *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 8;
  while( true ) {
    FUN_001a2cec(plVar1);
    if (lVar7 == *plVar1 + *(long *)(*plVar1 + 0x10)) goto LAB_001a2228;
    pBVar21 = *(Binding **)(lVar7 + -8);
    local_8 = *(Node **)(pBVar21 + 8);
    FUN_0019ad0c(local_8 + 0x10);
    if (((byte)local_8[0x28] & 1) == 0) {
      FUN_001a2520(&local_8);
    }
    FUN_001a2520(&local_8);
    pNVar13 = local_8;
    if (*(int *)(local_8 + 0x20) == 0) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar5 ^ *(uint *)(local_8 + 0x24);
    }
    plVar10 = (long *)FUN_001a2988(&local_8,&local_1c,uVar16);
    pNVar11 = (Node *)*plVar10;
    pNVar12 = pNVar11;
    if (pNVar11 != pNVar13) {
      while ((pNVar15 = *(Node **)pNVar12, pNVar15 != pNVar13 && (uVar5 == *(uint *)(pNVar15 + 0xc))
             )) {
        pNVar12 = pNVar15;
      }
      pNVar13 = (Node *)QHashData::nextNode(pNVar12);
    }
    FUN_001a2520(&local_8);
    lVar7 = lVar7 + -8;
    if (local_8 != pNVar11) break;
    FUN_001a24ac(&local_8);
  }
  puVar14 = operator_new(0x18);
  *puVar14 = 0;
  puVar14[1] = &QListData::shared_null;
  *(undefined1 *)(puVar14 + 2) = 1;
  this = operator_new(0x118);
  QQmlObjectCreator::QQmlObjectCreator
            (this,(QQmlContextData *)**(undefined8 **)(pBVar21 + 0x18),
             (QQmlRefPointer *)(pBVar21 + 0x10),(QQmlContextData *)0x0,(QQmlIncubatorPrivate *)0x0);
  if (this != (QQmlObjectCreator *)*puVar14) {
    *puVar14 = this;
    FUN_001a24f4();
  }
  *(int *)(lVar19 + 0xa8) = *(int *)(lVar19 + 0xa8) + 1;
  for (; pNVar13 != pNVar11; pNVar13 = (Node *)QHashData::previousNode(pNVar13)) {
    pQVar18 = (QQmlProperty *)*puVar14;
    QHashData::previousNode(pNVar13);
    cVar4 = QQmlObjectCreator::populateDeferredBinding(pQVar18,(DeferredData *)aQStack_10,pBVar21);
    if (cVar4 == '\0') {
      FUN_001a2a90(puVar14 + 1,*puVar14);
    }
  }
  iVar2 = *(int *)(*plVar3 + 4);
  uVar20 = *(uint *)(*plVar3 + 8);
  cVar4 = FUN_001a2358();
  lVar7 = *plVar3;
  uVar16 = iVar2 + 1;
  uVar20 = uVar20 & 0x7fffffff;
  if (cVar4 == '\0') {
    if (uVar20 < uVar16) {
      lVar17 = 8;
      goto LAB_001a22ac;
    }
    lVar17 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 8;
  }
  else {
    lVar17 = (ulong)(uVar20 < uVar16) << 3;
LAB_001a22ac:
    if (uVar20 < uVar16) {
      uVar16 = *(int *)(lVar7 + 4) + 1;
    }
    else {
      uVar16 = *(uint *)(lVar7 + 8) & 0x7fffffff;
    }
    FUN_001a275c(plVar3,*(int *)(lVar7 + 4),uVar16,lVar17);
    lVar17 = *plVar3;
    lVar7 = *(long *)(lVar17 + 0x10) + (long)*(int *)(lVar17 + 4) * 8;
  }
  *(undefined8 **)(lVar17 + lVar7) = puVar14;
  *(int *)(*plVar3 + 4) = *(int *)(*plVar3 + 4) + 1;
  FUN_001a1db4(lVar9,uVar5);
  FUN_001a24ac(&local_8);
LAB_001a2228:
  iVar2 = *(int *)(lVar19 + 0xa8);
  QQmlProperty::~QQmlProperty(aQStack_10);
  plVar1 = local_18;
  if (iVar6 < iVar2) {
    uVar8 = FUN_001a1b68();
    local_38 = (uint)param_1;
    iVar6 = qHash(param_2,0);
    local_8 = (Node *)CONCAT44(local_8._4_4_,((uint)((ulong)param_1 >> 0x1f) ^ local_38) + iVar6);
    FUN_001a2678(uVar8,&local_8,&local_18);
  }
  else if (local_18 != (long *)0x0) {
    FUN_001a28d4(local_18);
    operator_delete(plVar1);
  }
  QQmlData::releaseDeferredData();
  return;
}

