// 功能：功能未能确认；可见对 QTransform::mapRect、QPaintEngine::paintDevice 的调用。
// rea decompile_all
// name: FUN_003271f0
// address: 0x3271f0
// body: available
// range: 0x3271f0-0x3275f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003271f0(undefined1 param_1 [16],double param_2,double param_3,double param_4,long param_5,
                 double *param_6,undefined8 param_7,char param_8)

{
  double dVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  QRect *this;
  QRect *pQVar9;
  QPaintEngine *this_00;
  code *pcVar10;
  undefined1 auVar11 [16];
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  undefined1 local_40 [16];
  double local_30;
  double local_28;
  undefined8 local_20;
  undefined8 local_18;
  double local_10;
  double dStack_8;
  
  this_00 = *(QPaintEngine **)(param_5 + 0x10);
  local_60 = *param_6;
  local_58 = param_6[1];
  local_50 = param_6[2];
  local_48 = param_6[3];
  if (*(int *)(param_5 + 0x624) != 0) {
    lVar7 = FUN_003289a0(this_00);
    local_60 = (double)QTransform::mapRect((QRectF *)(lVar7 + 0xd0));
    local_58 = param_2;
    local_50 = param_3;
    local_48 = param_4;
  }
  lVar7 = FUN_003289b4(param_5);
  dVar1 = local_50;
  if (lVar7 == 0) {
    if ((0.0 <= local_60) && (0.0 <= local_58)) {
      QPaintEngine::paintDevice(this_00);
      iVar5 = FUN_002a89d0();
      dVar2 = local_48;
      if (dVar1 <= (double)iVar5) {
        QPaintEngine::paintDevice(this_00);
        iVar5 = FUN_002a89e0();
        if (dVar2 <= (double)iVar5) {
          FUN_00326eb8(*(undefined8 *)(param_5 + 0x600));
          if (param_8 == '\0') {
            plVar8 = (long *)QBlittablePlatformPixmap::blittable
                                       (*(QBlittablePlatformPixmap **)(param_5 + 0x600));
            (**(code **)(*plVar8 + 0x10))(plVar8,(QRectF *)&local_60,param_7);
            return;
          }
          plVar8 = (long *)QBlittablePlatformPixmap::blittable
                                     (*(QBlittablePlatformPixmap **)(param_5 + 0x600));
          pcVar10 = *(code **)(*plVar8 + 0x20);
          lVar7 = FUN_003289a0(this_00);
          uVar3 = QPaintEngineState::compositionMode((QPaintEngineState *)(lVar7 + 8));
          (*pcVar10)(plVar8,(QRectF *)&local_60,param_7,uVar3);
          return;
        }
      }
    }
    QPaintEngine::paintDevice(this_00);
    iVar5 = FUN_002a89d0();
    QPaintEngine::paintDevice(this_00);
    iVar6 = FUN_002a89e0();
    local_30 = (double)iVar5;
    local_40._0_8_ = 0;
    local_40._8_8_ = 0;
    local_28 = (double)iVar6;
    FUN_00326eb8(*(undefined8 *)(param_5 + 0x600));
    if (param_8 == '\0') {
      plVar8 = (long *)QBlittablePlatformPixmap::blittable
                                 (*(QBlittablePlatformPixmap **)(param_5 + 0x600));
      pcVar10 = *(code **)(*plVar8 + 0x10);
      local_20 = QRectF::operator&((QRectF *)local_40,(QRectF *)&local_60);
      local_18 = param_2;
      local_10 = param_3;
      dStack_8 = param_4;
      goto LAB_00327320;
    }
    plVar8 = (long *)QBlittablePlatformPixmap::blittable
                               (*(QBlittablePlatformPixmap **)(param_5 + 0x600));
    pcVar10 = *(code **)(*plVar8 + 0x20);
    local_20 = QRectF::operator&((QRectF *)local_40,(QRectF *)&local_60);
    local_18 = param_2;
    local_10 = param_3;
    dStack_8 = param_4;
    lVar7 = FUN_003289a0(this_00);
    uVar3 = QPaintEngineState::compositionMode((QPaintEngineState *)(lVar7 + 8));
  }
  else {
    if ((*(byte *)(lVar7 + 0x48) >> 1 & 1) == 0) {
      if ((*(byte *)(lVar7 + 0x48) >> 2 & 1) == 0) {
        return;
      }
      this = (QRect *)QRegion::begin((QRegion *)(lVar7 + 0x40));
      pQVar9 = (QRect *)QRegion::end((QRegion *)(lVar7 + 0x40));
      for (; dVar1 = local_60, this != pQVar9; this = this + 0x10) {
        uVar3 = FUN_001fa1e0(local_60);
        dVar2 = local_58;
        uVar4 = FUN_001fa1e0(local_58);
        iVar5 = FUN_001fa1e0(dVar1 + local_50);
        iVar6 = FUN_001fa1e0(dVar2 + local_48);
        local_20 = CONCAT44(uVar4,uVar3);
        local_18 = (double)CONCAT44(iVar6 + -1,iVar5 + -1);
        auVar11 = QRect::operator&(this,(QRect *)&local_20);
        local_40 = auVar11;
        if ((auVar11._0_4_ <= auVar11._8_4_) && (auVar11._4_4_ <= auVar11._12_4_)) {
          FUN_00326eb8(*(undefined8 *)(param_5 + 0x600));
          if (param_8 == '\0') {
            plVar8 = (long *)QBlittablePlatformPixmap::blittable
                                       (*(QBlittablePlatformPixmap **)(param_5 + 0x600));
            pcVar10 = *(code **)(*plVar8 + 0x10);
            FUN_0024c478((QRect *)&local_20,local_40);
            (*pcVar10)(plVar8,(QRect *)&local_20,param_7);
          }
          else {
            plVar8 = (long *)QBlittablePlatformPixmap::blittable
                                       (*(QBlittablePlatformPixmap **)(param_5 + 0x600));
            pcVar10 = *(code **)(*plVar8 + 0x20);
            FUN_0024c478((QRect *)&local_20,local_40);
            lVar7 = FUN_003289a0(this_00);
            uVar3 = QPaintEngineState::compositionMode((QPaintEngineState *)(lVar7 + 8));
            (*pcVar10)(plVar8,(QRect *)&local_20,param_7,uVar3);
          }
        }
      }
      return;
    }
    FUN_00326eb8(*(undefined8 *)(param_5 + 0x600));
    if (param_8 == '\0') {
      plVar8 = (long *)QBlittablePlatformPixmap::blittable
                                 (*(QBlittablePlatformPixmap **)(param_5 + 0x600));
      pcVar10 = *(code **)(*plVar8 + 0x10);
      FUN_0024c478((QRectF *)local_40,lVar7 + 0x30);
      local_20 = QRectF::operator&((QRectF *)&local_60,(QRectF *)local_40);
      local_18 = param_2;
      local_10 = param_3;
      dStack_8 = param_4;
LAB_00327320:
      (*pcVar10)(plVar8,&local_20,param_7);
      return;
    }
    plVar8 = (long *)QBlittablePlatformPixmap::blittable
                               (*(QBlittablePlatformPixmap **)(param_5 + 0x600));
    pcVar10 = *(code **)(*plVar8 + 0x20);
    FUN_0024c478((QRectF *)local_40,lVar7 + 0x30);
    local_20 = QRectF::operator&((QRectF *)&local_60,(QRectF *)local_40);
    local_18 = param_2;
    local_10 = param_3;
    dStack_8 = param_4;
    lVar7 = FUN_003289a0(this_00);
    uVar3 = QPaintEngineState::compositionMode((QPaintEngineState *)(lVar7 + 8));
  }
  (*pcVar10)(plVar8,&local_20,param_7,uVar3);
  return;
}

