// 功能：功能未能确认；可见对 ensureActive、QPaintEngineExPrivate::hasClipOperations 的调用。
// rea decompile_all
// name: QOpenGL2PaintEngineEx::clip
// address: 0x3ace60
// body: available
// range: 0x3ace60-0x3ad1b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGL2PaintEngineEx::clip(QVectorPath const&, Qt::ClipOperation) */

void QOpenGL2PaintEngineEx::clip
               (undefined1 param_1_00 [16],double param_2,double param_3,double param_4,
               QOpenGL2PaintEngineEx *param_1,QVectorPath *param_6,int param_7)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  double *pdVar7;
  long lVar8;
  QPaintEngineExPrivate *this;
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 local_50 [16];
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  this = *(QPaintEngineExPrivate **)(param_1 + 0x18);
  lVar6 = FUN_003b0e98();
  *(byte *)(lVar6 + 0x1c9) = *(byte *)(lVar6 + 0x1c9) | 1;
  ensureActive(param_1);
  if (param_7 == 1) {
    cVar1 = QPaintEngineExPrivate::hasClipOperations(this);
    if (cVar1 != '\0') {
      (**(code **)(*(long *)this + 0x10))(this);
      lVar6 = FUN_003b0e98(param_1);
      *(byte *)(lVar6 + 0x1c8) = *(byte *)(lVar6 + 0x1c8) & 0xf7;
    }
    param_7 = 2;
  }
  pdVar7 = *(double **)(param_6 + 8);
  if (((pdVar7 != (double *)0x0) && (param_7 == 2)) && ((*(uint *)(param_6 + 0x14) & 0x1f) == 0x11))
  {
    local_40 = *pdVar7;
    local_38 = pdVar7[1];
    local_30 = pdVar7[4] - *pdVar7;
    param_2 = pdVar7[1];
    local_28 = pdVar7[5] - param_2;
    lVar6 = FUN_003b0e98(param_1);
    iVar2 = QTransform::type((QTransform *)(lVar6 + 0xd0));
    if (iVar2 < 3) {
LAB_003acf50:
      lVar6 = FUN_003b0e98(param_1);
      dVar9 = (double)QTransform::mapRect((QRectF *)(lVar6 + 0xd0));
      local_20 = dVar9;
      dStack_18 = param_2;
      local_10 = param_3;
      dStack_8 = param_4;
      uVar3 = FUN_001fa1e0();
      uVar4 = FUN_001fa1e0(param_2);
      iVar2 = FUN_001fa1e0(dVar9 + param_3);
      iVar5 = FUN_001fa1e0(param_2 + param_4);
      local_50._4_4_ = uVar4;
      local_50._0_4_ = uVar3;
      local_50._12_4_ = iVar5 + -1;
      local_50._8_4_ = iVar2 + -1;
      lVar8 = FUN_003b0e98(param_1);
      auVar10 = QRect::operator&((QRect *)(lVar6 + 0x1cc),(QRect *)local_50);
      *(int *)(lVar8 + 0x1cc) = auVar10._0_4_;
      *(int *)(lVar8 + 0x1d0) = auVar10._4_4_;
      *(int *)(lVar8 + 0x1d4) = auVar10._8_4_;
      *(int *)(lVar8 + 0x1d8) = auVar10._12_4_;
      goto LAB_003acfe4;
    }
    lVar6 = FUN_003b0e98(param_1);
    iVar2 = QTransform::type((QTransform *)(lVar6 + 0xd0));
    if (iVar2 == 4) {
      lVar6 = FUN_003b0e98(param_1);
      dVar9 = *(double *)(lVar6 + 0xd0);
      if (dVar9 < 0.0) {
        dVar9 = -dVar9;
      }
      param_2 = 1e-12;
      if (dVar9 <= 1e-12) {
        dVar9 = *(double *)(lVar6 + 0xe8);
        if (dVar9 < 0.0) {
          dVar9 = -dVar9;
        }
        param_2 = 1e-12;
        if (dVar9 <= 1e-12) goto LAB_003acf50;
      }
    }
  }
  lVar6 = FUN_003b0e98(param_1);
  local_40 = (double)QVectorPath::controlPointRect(param_6);
  local_38 = param_2;
  local_30 = param_3;
  local_28 = param_4;
  local_20 = (double)QTransform::mapRect((QRectF *)(lVar6 + 0xd0));
  dStack_18 = param_2;
  local_10 = param_3;
  dStack_8 = param_4;
  local_50 = QRectF::toAlignedRect();
  if (param_7 != 0) {
    if (param_7 == 2) {
      lVar6 = FUN_003b0e98(param_1);
      auVar10 = QRect::operator&((QRect *)(lVar6 + 0x1cc),(QRect *)local_50);
      *(int *)(lVar6 + 0x1cc) = auVar10._0_4_;
      *(int *)(lVar6 + 0x1d0) = auVar10._4_4_;
      *(int *)(lVar6 + 0x1d4) = auVar10._8_4_;
      *(int *)(lVar6 + 0x1d8) = auVar10._12_4_;
      FUN_003abd0c(this);
      FUN_003ab8ec(this);
      *(int *)(this + 0x260) = *(int *)(this + 0x260) + 1;
      FUN_003ac2d8(this,param_6);
      lVar6 = FUN_003b0e98(param_1);
      *(uint *)(lVar6 + 0x1c8) =
           *(uint *)(lVar6 + 0x1c8) & 0xfffe0000 |
           *(uint *)(lVar6 + 0x1c8) & 0x1ff | (*(uint *)(this + 0x260) & 0xff) << 9;
      lVar6 = FUN_003b0e98(param_1);
      *(byte *)(lVar6 + 0x1c8) = *(byte *)(lVar6 + 0x1c8) | 4;
      return;
    }
    return;
  }
  lVar6 = FUN_003b0e98(param_1);
  if (this[0x242] == (QPaintEngineExPrivate)0x0) {
    *(byte *)(lVar6 + 0x1c8) = *(byte *)(lVar6 + 0x1c8) & 0xfb;
  }
  else {
    *(byte *)(lVar6 + 0x1c8) = *(byte *)(lVar6 + 0x1c8) | 4;
    lVar6 = FUN_003b0e98(param_1);
    *(uint *)(lVar6 + 0x1c8) =
         *(uint *)(lVar6 + 0x1c8) & 0xfffe0000 | *(uint *)(lVar6 + 0x1c8) & 0x1ff | 0x200;
  }
  lVar6 = FUN_003b0e98(param_1);
  iVar2 = *(int *)(this + 0x220);
  iVar5 = *(int *)(this + 0x224);
  *(undefined8 *)(lVar6 + 0x1cc) = 0;
  *(int *)(lVar6 + 0x1d4) = iVar2 + -1;
  *(int *)(lVar6 + 0x1d8) = iVar5 + -1;
  lVar6 = FUN_003b0e98(param_1);
  *(byte *)(lVar6 + 0x1c8) = *(byte *)(lVar6 + 0x1c8) & 0xf7;
LAB_003acfe4:
  FUN_003abd0c(this);
  return;
}

