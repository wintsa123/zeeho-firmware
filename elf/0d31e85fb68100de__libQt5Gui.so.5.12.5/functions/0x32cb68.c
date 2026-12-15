// 功能：功能未能确认；可见对 QRegion::rectCount、QRegion::boundingRect 的调用。
// rea decompile_all
// name: QRasterPaintEngine::clip
// address: 0x32cb68
// body: available
// range: 0x32cb68-0x32cd13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::clip(QRegion const&, Qt::ClipOperation) */

void __thiscall QRasterPaintEngine::clip(QRasterPaintEngine *this,QRegion *param_1,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  QRegion aQStack_18 [8];
  QRegion local_10 [16];
  
  lVar8 = *(long *)(this + 0x18);
  iVar2 = QRegion::rectCount(param_1);
  if (iVar2 == 1) {
    pcVar5 = *(code **)(*(long *)this + 0xd8);
    local_10 = (QRegion  [16])QRegion::boundingRect(param_1);
    (*pcVar5)(this,local_10,param_3);
    return;
  }
  lVar3 = FUN_003289a0(this);
  lVar4 = FUN_003289b4(lVar8);
  if (param_3 == 0) {
    FUN_0032bc24(lVar3);
    return;
  }
  lVar6 = *(long *)(lVar8 + 0x5e8);
  iVar2 = QTransform::type((QTransform *)(lVar3 + 0xd0));
  if (2 < iVar2) {
LAB_0032ccb4:
    QPaintEngineEx::clip((QPaintEngineEx *)this,param_1,param_3);
    return;
  }
  if (param_3 == 2) {
    if ((*(byte *)(lVar4 + 0x48) & 6) == 0) goto LAB_0032ccb4;
    lVar6 = lVar4;
  }
  else if ((param_3 == 1) && ((*(byte *)(lVar6 + 0x48) & 6) == 0)) goto LAB_0032ccb4;
  if ((*(byte *)(lVar3 + 0x3fc) & 1) == 0) {
    uVar1 = *(undefined4 *)(*(long *)(lVar8 + 0x210) + 0x24);
    pvVar7 = operator_new(0x50);
    FUN_0032bb9c(pvVar7,uVar1);
    *(void **)(lVar3 + 0x3f0) = pvVar7;
    *(byte *)(lVar3 + 0x3fc) = *(byte *)(lVar3 + 0x3fc) | 1;
  }
  else {
    pvVar7 = *(void **)(lVar3 + 0x3f0);
  }
  QTransform::map((QRegion *)(lVar3 + 0xd0));
  if ((*(byte *)(lVar6 + 0x48) >> 1 & 1) == 0) {
    if ((*(byte *)(lVar6 + 0x48) >> 2 & 1) == 0) goto LAB_0032cc88;
    QRegion::operator&(aQStack_18,(QRegion *)(lVar6 + 0x40));
  }
  else {
    QRegion::operator&(aQStack_18,(QRect *)(lVar6 + 0x30));
  }
  FUN_0032c4b4(pvVar7,local_10);
  QRegion::~QRegion(local_10);
LAB_0032cc88:
  FUN_0032c8ac(lVar8,lVar3);
  QRegion::~QRegion(aQStack_18);
  return;
}

