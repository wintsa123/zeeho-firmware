// 功能：QRasterPaintEngine：绘制 Polygon。
// rea decompile_all
// name: QRasterPaintEngine::drawPolygon
// address: 0x331e04
// body: available
// range: 0x331e04-0x331f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::drawPolygon(QPointF const*, int, QPaintEngine::PolygonDrawMode) */

void __thiscall
QRasterPaintEngine::drawPolygon(QRasterPaintEngine *this,double *param_1,int param_2,uint param_4)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined8 local_8e8;
  double *pdStack_8e0;
  int local_8d8;
  uint uStack_8d4;
  double local_8a8;
  double dStack_8a0;
  double local_898;
  double local_890;
  byte local_834;
  
  lVar2 = FUN_003289a0();
  if ((param_4 == 3) || (bVar1 = QVectorPath::isRect<double>(param_1,param_2), !bVar1)) {
    lVar3 = *(long *)(this + 0x18);
    FUN_003346f8(this);
    if ((param_4 != 3) && (FUN_00334770(this), *(long *)(lVar2 + 0x2e8) != 0)) {
      (**(code **)(*(long *)this + 0x1a8))(this,param_1,param_2,param_4);
    }
    if (*(long *)(lVar2 + 0x1d8) != 0) {
      if (param_4 < 4) {
        uStack_8d4 = (uint)*(ushort *)(&DAT_00438112 + (ulong)param_4 * 2);
      }
      else {
        uStack_8d4 = 0;
      }
      local_8e8 = 0;
      pdStack_8e0 = param_1;
      local_8d8 = param_2;
      if ((*(byte *)(lVar2 + 0x3fc) >> 1 & 1) == 0) {
        QPaintEngineEx::stroke((QVectorPath *)this,(QPen *)&local_8e8);
      }
      else {
        FUN_00332b10(&local_8a8,lVar2,lVar3 + 0x218,lVar3 + 0x228);
        local_834 = *(byte *)(lVar2 + 0x3fc) >> 5 & 1;
        FUN_00301da8(&local_8a8,(QVectorPath *)&local_8e8);
        FUN_00332b44(&local_8a8);
      }
      QVectorPath::~QVectorPath((QVectorPath *)&local_8e8);
    }
  }
  else {
    local_8a8 = *param_1;
    dStack_8a0 = param_1[1];
    local_898 = param_1[4] - local_8a8;
    local_890 = param_1[5] - dStack_8a0;
    (**(code **)(*(long *)this + 0x30))(this,&local_8a8,1);
  }
  return;
}

