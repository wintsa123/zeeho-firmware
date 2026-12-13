// 功能：功能未能确认；可见对 NAN、QImage::width 的调用。
// rea decompile_all
// name: FUN_003a927c
// address: 0x3a927c
// body: available
// range: 0x3a927c-0x3a946b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a927c(QPointF *param_1,long param_2,QRect *param_3,double *param_4,double *param_5,
                 char param_6)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined **local_38;
  double local_30 [2];
  undefined8 local_20;
  double local_10;
  double dStack_8;
  
  dVar7 = param_4[2];
  dVar6 = param_4[3];
  dVar8 = *param_4;
  dVar9 = param_4[1];
  bVar1 = true;
  if ((dVar7 != -1.0) && (bVar1 = false, !NAN(dVar6))) {
    bVar1 = dVar6 == -1.0;
  }
  dVar5 = *param_5;
  dVar4 = param_5[1];
  dVar11 = param_5[2];
  dVar10 = param_5[3];
  if (bVar1) {
    iVar2 = QImage::width();
    dVar7 = (double)iVar2;
    iVar2 = QImage::height();
    dVar6 = (double)iVar2;
  }
  bVar1 = false;
  if ((dVar8 == 0.0) && (bVar1 = false, !NAN(dVar9))) {
    bVar1 = dVar9 == 0.0;
  }
  if (((!bVar1) || (iVar2 = QImage::width(), (double)iVar2 != dVar7)) ||
     (iVar2 = QImage::height(), (double)iVar2 != dVar6)) {
    local_48 = (int)dVar8;
    local_44 = (int)dVar9;
    local_40 = (int)dVar7 + local_48 + -1;
    local_3c = (int)dVar6 + local_44 + -1;
    QImage::copy(param_3);
    uVar3 = *(undefined8 *)(param_3 + 0x18);
    *(undefined8 *)(param_3 + 0x18) = local_20;
    local_20 = uVar3;
    QImage::~QImage((QImage *)&local_38);
  }
  bVar1 = false;
  if ((dVar11 == dVar7) && (bVar1 = false, !NAN(dVar10) && !NAN(dVar6))) {
    bVar1 = dVar10 == dVar6;
  }
  if (!bVar1) {
    local_48 = (int)dVar11;
    local_44 = (int)dVar10;
    QImage::scaled((QImage *)&local_38,param_3,&local_48,0,0);
    uVar3 = *(undefined8 *)(param_3 + 0x18);
    *(undefined8 *)(param_3 + 0x18) = local_20;
    local_20 = uVar3;
    QImage::~QImage((QImage *)&local_38);
  }
  QPainter::beginNativePainting();
  if (param_6 == '\0') {
    local_38 = (undefined **)(double)(int)dVar5;
    local_30[0] = (double)(int)dVar4;
    QPainter::drawImage(param_1,(QImage *)&local_38);
  }
  else {
    local_38 = &PTR_FUN_004237b8;
    QImage::QImage((QImage *)local_30,(QImage *)param_3);
    local_10 = dVar5;
    dStack_8 = dVar4;
    FUN_003a9048(*(undefined8 *)(param_2 + 0xa8),*(undefined8 *)(param_2 + 0xb0),
                 *(undefined8 *)(param_2 + 0xb8),(QImage *)&local_38,param_1,param_2 + 0xc0);
    FUN_003a8f38((QImage *)&local_38);
  }
  QPainter::endNativePainting();
  return;
}

