// 功能：功能未能确认；可见对 QTransform::QTransform、QRegion::QRegion 的调用。
// rea decompile_all
// name: FUN_0029dc94
// address: 0x29dc94
// body: available
// range: 0x29dc94-0x29e07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29e078 to 0x20da30 <EXTERNAL>::QRegion::~QRegion (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029dc94(QSGNode *param_1,QSGNode *param_2,char param_3)

{
  QSGNodeVisitorEx *pQVar1;
  QSGNodeVisitorEx *pQVar2;
  QSGNodeVisitorEx *pQVar3;
  QSGNodeVisitorEx *pQVar4;
  int iVar5;
  QSGNode *pQVar6;
  bool bVar7;
  char cVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  QSGNode *pQVar12;
  code *pcVar13;
  long *plVar14;
  QSGNode *local_88;
  long local_80;
  undefined4 local_78 [2];
  QRegion aQStack_70 [8];
  QSGNodeVisitorEx local_68;
  undefined1 auStack_60 [96];
  
  pQVar1 = (QSGNodeVisitorEx *)(param_1 + 0x10);
  pQVar2 = (QSGNodeVisitorEx *)(param_1 + 0x18);
  local_88 = param_2;
  FUN_0029e65c(pQVar1,0);
  pQVar3 = (QSGNodeVisitorEx *)(param_1 + 0x28);
  FUN_0029ea84(pQVar2,0);
  FUN_0029f8f0(pQVar3,0);
  pQVar4 = (QSGNodeVisitorEx *)(param_1 + 0x30);
  local_80 = *(long *)(local_88 + 8);
  if ((local_80 == 0) || (param_3 != '\0')) {
    plVar9 = (long *)FUN_0029e224(pQVar4,&local_88,0);
    if (*plVar9 != *(long *)(param_1 + 0x30)) {
      lVar10 = FUN_0029e260(pQVar4,&local_88);
      local_80 = *(long *)(lVar10 + 0x70);
    }
    if (local_80 != 0) goto LAB_0029de5c;
LAB_0029dd44:
    local_78[0] = 0x3f800000;
    FUN_0029e4f0(pQVar1,(QTransform *)local_78);
    QTransform::QTransform((QTransform *)local_78);
    FUN_0029ecc4(pQVar3,(QTransform *)local_78);
    QRegion::QRegion((QRegion *)local_78);
    FUN_0029e8d4(pQVar2,(QTransform *)local_78);
    lVar10 = QRegion::~QRegion((QRegion *)local_78);
    *(QSGNodeVisitorEx *)(param_1 + 0x20) = (QSGNodeVisitorEx)0x0;
  }
  else {
LAB_0029de5c:
    plVar9 = (long *)FUN_0029e224(pQVar4,&local_80,0);
    if (*plVar9 == *(long *)(param_1 + 0x30)) goto LAB_0029dd44;
    uVar11 = FUN_0029e260(pQVar4,&local_80);
    FUN_0029e0d8((QTransform *)local_78,uVar11);
    FUN_0029e4f0(pQVar1,(QTransform *)local_78);
    FUN_0029ecc4(pQVar3,auStack_60);
    FUN_0029e8d4(pQVar2,aQStack_70);
    *(QSGNodeVisitorEx *)(param_1 + 0x20) = local_68;
    lVar10 = QRegion::~QRegion(aQStack_70);
  }
  pQVar6 = local_88;
  if (param_3 != '\0') {
    if (*(int *)(*(long *)(param_1 + 0x30) + 0x14) == 0) {
      return;
    }
    FUN_0029e150(pQVar4);
    plVar9 = (long *)FUN_0029e224(pQVar4,&local_88,0);
    if (*plVar9 == *(long *)(param_1 + 0x30)) {
      return;
    }
    do {
      plVar14 = (long *)*plVar9;
      lVar10 = *plVar14;
      if (lVar10 == *(long *)pQVar4) {
        bVar7 = false;
      }
      else {
        bVar7 = *(long *)(lVar10 + 0x10) == plVar14[2];
      }
      QRegion::~QRegion((QRegion *)(plVar14 + 4));
      QHashData::freeNode(*(void **)pQVar4);
      *plVar9 = lVar10;
      lVar10 = *(long *)pQVar4;
      iVar5 = *(int *)(lVar10 + 0x14) + -1;
      *(int *)(lVar10 + 0x14) = iVar5;
    } while (bVar7);
    if (*(int *)(lVar10 + 0x20) >> 3 < iVar5) {
      return;
    }
    if (*(short *)(lVar10 + 0x1c) < *(short *)(lVar10 + 0x1e)) {
      QHashData::rehash((int)lVar10);
      return;
    }
    return;
  }
  switch(*(undefined4 *)(local_88 + 0x10)) {
  case 0:
    QSGNodeVisitorEx::visitChildren((QSGNodeVisitorEx *)param_1,local_88);
    return;
  case 1:
    if ((*(uint *)(local_88 + 0x3c) >> 0x18 & 1) != 0) {
      pcVar13 = *(code **)(*(long *)local_88 + 0x20);
      pQVar12 = local_88;
      goto LAB_0029df3c;
    }
    cVar8 = (**(code **)(*(long *)param_1 + 0x30))(param_1,local_88);
    if (cVar8 != '\0') {
      QSGNodeVisitorEx::visitChildren((QSGNodeVisitorEx *)param_1,pQVar6);
    }
    pcVar13 = *(code **)(*(long *)param_1 + 0x38);
    break;
  case 2:
    cVar8 = (**(code **)(*(long *)param_1 + 0x10))(param_1,local_88);
    if (cVar8 != '\0') {
      QSGNodeVisitorEx::visitChildren((QSGNodeVisitorEx *)param_1,pQVar6);
    }
    pcVar13 = *(code **)(*(long *)param_1 + 0x18);
    break;
  case 3:
    cVar8 = (**(code **)(*(long *)param_1 + 0x20))(param_1,local_88);
    if (cVar8 != '\0') {
      QSGNodeVisitorEx::visitChildren((QSGNodeVisitorEx *)param_1,pQVar6);
    }
    pcVar13 = *(code **)(*(long *)param_1 + 0x28);
    break;
  case 4:
    cVar8 = (**(code **)(*(long *)param_1 + 0x40))(param_1,local_88);
    if (cVar8 != '\0') {
      QSGNodeVisitorEx::visitChildren((QSGNodeVisitorEx *)param_1,pQVar6);
    }
    pcVar13 = *(code **)(*(long *)param_1 + 0x48);
    break;
  case 5:
    cVar8 = (**(code **)(*(long *)param_1 + 0x90))(param_1,local_88);
    if (cVar8 != '\0') {
      QSGNodeVisitorEx::visitChildren((QSGNodeVisitorEx *)param_1,pQVar6);
    }
    pcVar13 = *(code **)(*(long *)param_1 + 0x98);
    break;
  case 6:
    cVar8 = (**(code **)(*(long *)param_1 + 0xb0))(param_1,local_88);
    if (cVar8 != '\0') {
      QSGNodeVisitorEx::visitChildren((QSGNodeVisitorEx *)param_1,pQVar6);
    }
    pcVar13 = *(code **)(*(long *)param_1 + 0xb8);
    break;
  default:
    QRegion::~QRegion((QRegion *)(lVar10 + 0x20));
    return;
  }
  pQVar12 = param_1;
  param_1 = pQVar6;
LAB_0029df3c:
  (*pcVar13)(pQVar12,param_1);
  return;
}

