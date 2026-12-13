// 功能：功能未能确认；可见对 QMovie::currentFrameNumber、QUrl::QUrl 的调用。
// rea decompile_all
// name: FUN_00347f44
// address: 0x347f44
// body: available
// range: 0x347f44-0x348247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00347f44(long param_1,QQmlEngine *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  QQuickPixmap *this;
  long lVar5;
  ulong *puVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  int local_44;
  QUrl aQStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined8 local_28;
  long local_20 [4];
  
  if (*(long *)(param_1 + 0x1d8) == 0) {
    return 0;
  }
  iVar3 = QMovie::currentFrameNumber();
  local_44 = iVar3;
  lVar4 = FUN_00348e44(*(undefined8 *)(param_1 + 0x1e0),&local_44);
  if (lVar4 != 0) goto LAB_00348208;
  QUrl::QUrl(aQStack_40);
  if (param_2 != (QQmlEngine *)0x0) {
    QMovie::fileName();
    iVar1 = *(int *)(local_20[0] + 4);
    FUN_0021a56c((QQuickImageProviderOptions *)local_20);
    if (iVar1 != 0) {
      QString::fromUtf8_helper("quickanimatedimage://%1#%2",0x1a);
      QMovie::fileName();
      QString::arg(&local_28,auStack_38,auStack_30,0,0x20);
      QString::arg((QQuickImageProviderOptions *)local_20,&local_28,(long)iVar3,0,10,0x20);
      QUrl::setUrl(aQStack_40,(QQuickImageProviderOptions *)local_20,0);
      FUN_0021a56c((QQuickImageProviderOptions *)local_20);
      FUN_0021a56c(&local_28);
      FUN_0021a56c(auStack_30);
      FUN_0021a56c(auStack_38);
    }
  }
  cVar2 = QUrl::isEmpty();
  if (cVar2 == '\0') {
    local_28 = 0xffffffffffffffff;
    QQuickImageProviderOptions::QQuickImageProviderOptions((QQuickImageProviderOptions *)local_20);
    cVar2 = QQuickPixmap::isCached
                      (aQStack_40,(QSize *)&local_28,(QQuickImageProviderOptions *)local_20);
    QQuickImageProviderOptions::~QQuickImageProviderOptions((QQuickImageProviderOptions *)local_20);
    if (cVar2 == '\0') {
      QMovie::currentImage();
      this = operator_new(0x18);
      QQuickPixmap::QQuickPixmap(this,aQStack_40,(QImage *)local_20);
      goto LAB_003481a8;
    }
    this = operator_new(0x18);
    QQuickPixmap::QQuickPixmap(this,param_2,aQStack_40);
  }
  else {
    this = operator_new(0x18);
    QQuickPixmap::QQuickPixmap(this);
    QMovie::currentImage();
    QQuickPixmap::setImage(this,(QImage *)local_20);
LAB_003481a8:
    QImage::~QImage((QImage *)local_20);
  }
  if (1 < **(uint **)(param_1 + 0x1e0)) {
    lVar4 = QMapDataBase::createData();
    lVar5 = *(long *)(*(long *)(param_1 + 0x1e0) + 0x10);
    if (lVar5 != 0) {
      puVar6 = (ulong *)FUN_00348f98(lVar5,lVar4);
      uVar9 = *puVar6;
      *(ulong **)(lVar4 + 0x10) = puVar6;
      *puVar6 = uVar9 & 3 | lVar4 + 8U;
    }
    cVar2 = FUN_00217750(*(undefined8 *)(param_1 + 0x1e0));
    if (cVar2 == '\0') {
      FUN_00348d48(*(undefined8 *)(param_1 + 0x1e0));
    }
    *(long *)(param_1 + 0x1e0) = lVar4;
    QMapDataBase::recalcMostLeftNode();
  }
  iVar3 = local_44;
  lVar7 = *(long *)(param_1 + 0x1e0);
  lVar5 = 0;
  lVar4 = *(long *)(lVar7 + 0x10);
  lVar11 = lVar7 + 8;
  while (lVar10 = lVar4, lVar10 != 0) {
    if (*(int *)(lVar10 + 0x18) < local_44) {
      lVar4 = *(long *)(lVar10 + 0x10);
    }
    else {
      lVar4 = *(long *)(lVar10 + 8);
      lVar5 = lVar10;
    }
    lVar11 = lVar10;
  }
  if ((lVar5 == 0) || (local_44 < *(int *)(lVar5 + 0x18))) {
    lVar4 = QMapDataBase::createNode((int)lVar7,0x28,(QMapNodeBase *)&DAT_00000008,SUB81(lVar11,0));
    if (lVar4 != -0x18) {
      *(int *)(lVar4 + 0x18) = iVar3;
    }
    if (lVar4 != -0x20) {
      *(QQuickPixmap **)(lVar4 + 0x20) = this;
    }
  }
  else {
    *(QQuickPixmap **)(lVar5 + 0x20) = this;
  }
  QUrl::~QUrl(aQStack_40);
LAB_00348208:
  lVar4 = FUN_00348e44(*(undefined8 *)(param_1 + 0x1e0),&local_44);
  if (lVar4 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined8 *)(lVar4 + 0x20);
  }
  return uVar8;
}

