// 功能：功能未能确认；可见对 QPainterPath::controlPointRect、QTransform::mapRect 的调用。
// rea decompile_all
// name: QRasterPaintEngine::fillPath
// address: 0x32b6ec
// body: available
// range: 0x32b6ec-0x32b857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::fillPath(QPainterPath const&, QSpanData*) */

void QRasterPaintEngine::fillPath(QPainterPath *param_1,QSpanData *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  long in_x2;
  undefined8 uVar7;
  long lVar8;
  undefined1 local_50 [16];
  undefined8 local_40;
  undefined8 local_20 [4];
  
  if (*(long *)(in_x2 + 8) == 0) {
    return;
  }
  lVar8 = *(long *)(param_1 + 0x18);
  local_40 = QPainterPath::controlPointRect((QPainterPath *)param_2);
  lVar5 = FUN_003289a0(param_1);
  local_20[0] = QTransform::mapRect((QRectF *)(lVar5 + 0xd0));
  local_50 = FUN_00250a34((QPainterPath *)local_20);
  cVar3 = FUN_0032af0c(lVar8,local_50,0);
  puVar2 = (undefined8 *)(in_x2 + 0x10);
  if (cVar3 == '\0') {
    puVar2 = (undefined8 *)(in_x2 + 8);
  }
  uVar7 = *puVar2;
  if ((((int)local_50._0_4_ < -0x7fff) || (0x7fff < (int)local_50._8_4_)) ||
     ((int)local_50._4_4_ < -0x7fff)) {
    bVar1 = true;
  }
  else {
    bVar1 = 0x7fff < (int)local_50._12_4_;
  }
  if (((*(byte *)(lVar5 + 0x3fc) >> 3 & 1) != 0) || (bVar1)) {
    FUN_00332bc0(param_1);
    uVar6 = FUN_0031ce7c(*(undefined8 *)(lVar8 + 0x208),param_2);
    FUN_0032b648(lVar8,uVar6,uVar7);
  }
  else {
    FUN_0032b128(lVar8);
    uVar7 = *(undefined8 *)(lVar8 + 0x5f8);
    QTransform::map((QPainterPath *)(lVar5 + 0xd0));
    uVar4 = QPainterPath::fillRule((QPainterPath *)param_2);
    FUN_0035e214(uVar7,(QPainterPath *)local_20,uVar4);
    QPainterPath::~QPainterPath((QPainterPath *)local_20);
  }
  return;
}

