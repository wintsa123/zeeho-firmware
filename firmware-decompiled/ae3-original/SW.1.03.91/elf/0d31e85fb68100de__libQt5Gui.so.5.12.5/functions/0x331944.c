// 功能：QRasterPaintEngine：绘制 Rects。
// rea decompile_all
// name: QRasterPaintEngine::drawRects
// address: 0x331944
// body: available
// range: 0x331944-0x331b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::drawRects(QRect const*, int) */

void __thiscall QRasterPaintEngine::drawRects(QRasterPaintEngine *this,QRect *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  QRect *pQVar5;
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  undefined8 local_928;
  undefined1 *puStack_920;
  undefined8 local_918;
  undefined1 auStack_8e8 [64];
  int local_8a8 [2];
  undefined8 local_8a0;
  undefined8 local_898;
  undefined1 auStack_868 [52];
  byte local_834;
  
  lVar4 = *(long *)(this + 0x18);
  FUN_00332bd4();
  lVar2 = FUN_003289a0(this);
  FUN_00334770(this);
  if (*(long *)(lVar2 + 0x2e8) != 0) {
    if (((*(byte *)(lVar2 + 0x3fc) >> 3 & 1) == 0) &&
       (iVar1 = QTransform::type((QTransform *)(lVar2 + 0xd0)), iVar1 < 2)) {
      dVar6 = *(double *)(lVar2 + 0xf0);
      dVar7 = *(double *)(lVar2 + 0xf8);
      for (pQVar5 = param_1; pQVar5 < param_1 + (long)param_2 * 0x10; pQVar5 = pQVar5 + 0x10) {
        auVar8 = FUN_00329324(pQVar5);
        local_8a8[1] = (int)dVar7 + auVar8._4_4_;
        local_8a8[0] = (int)dVar6 + auVar8._0_4_;
        local_8a0 = (undefined1 *)CONCAT44((int)dVar7 + auVar8._12_4_,(int)dVar6 + auVar8._8_4_);
        FUN_0032a610(local_8a8,lVar2 + 0x2e0,lVar4);
      }
    }
    else {
      local_8a0 = auStack_868;
      local_8a8[0] = 0;
      local_8a8[1] = 0;
      local_898 = 0x401100000004;
      for (lVar3 = 0; (int)lVar3 < param_2; lVar3 = lVar3 + 1) {
        FUN_00332b84((QVectorPath *)local_8a8,param_1 + lVar3 * 0x10);
        (**(code **)(*(long *)this + 0xc0))(this,(QVectorPath *)local_8a8,lVar2 + 0x48);
      }
      QVectorPath::~QVectorPath((QVectorPath *)local_8a8);
    }
  }
  FUN_003346f8(this);
  if (*(long *)(lVar2 + 0x1d8) != 0) {
    puStack_920 = auStack_8e8;
    local_928 = 0;
    local_918 = 0x401100000004;
    if ((*(byte *)(lVar2 + 0x3fc) >> 1 & 1) == 0) {
      for (lVar4 = 0; (int)lVar4 < param_2; lVar4 = lVar4 + 1) {
        FUN_00332b84((QVectorPath *)&local_928,param_1 + lVar4 * 0x10);
        (**(code **)(*(long *)this + 200))(this,(QVectorPath *)&local_928,lVar2 + 0x40);
      }
    }
    else {
      FUN_00332b10(local_8a8,lVar2,lVar4 + 0x218,lVar4 + 0x228);
      local_834 = *(byte *)(lVar2 + 0x3fc) >> 5 & 1;
      for (lVar2 = 0; (int)lVar2 < param_2; lVar2 = lVar2 + 1) {
        FUN_00332b84((QVectorPath *)&local_928,param_1 + lVar2 * 0x10);
        FUN_00301da8(local_8a8,(QVectorPath *)&local_928);
      }
      FUN_00332b44(local_8a8);
    }
    QVectorPath::~QVectorPath((QVectorPath *)&local_928);
  }
  return;
}

