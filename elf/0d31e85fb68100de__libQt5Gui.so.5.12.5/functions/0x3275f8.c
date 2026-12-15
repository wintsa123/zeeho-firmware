// 功能：功能未能确认；可见对 QBlittablePlatformPixmap::blittable、QPaintEngineState::compositionMode 的调用。
// rea decompile_all
// name: FUN_003275f8
// address: 0x3275f8
// body: available
// range: 0x3275f8-0x3277ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003275f8(undefined1 param_1 [16],double param_2,double param_3,double param_4,long param_5,
                 QRectF *param_6,QRectF *param_7,undefined8 param_8,double *param_9,char param_10)

{
  double dVar1;
  char cVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double local_68;
  double local_60;
  double dStack_58;
  double local_50;
  double local_48;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  uVar6 = *(undefined8 *)(param_5 + 0x10);
  local_80 = (double)QRectF::operator&(param_6,param_7);
  if ((0.0 < param_3) && (0.0 < param_4)) {
    dVar13 = *(double *)(param_7 + 0x10);
    dVar12 = *(double *)(param_7 + 0x18);
    local_60 = *param_9;
    dStack_58 = param_9[1];
    local_50 = param_9[2];
    local_48 = param_9[3];
    local_a0 = param_3;
    dStack_98 = param_4;
    local_90 = dVar13;
    dStack_88 = dVar12;
    dStack_78 = param_2;
    local_70 = param_3;
    local_68 = param_4;
    local_40 = local_80;
    dStack_38 = param_2;
    local_30 = param_3;
    dStack_28 = param_4;
    local_20 = local_80;
    dStack_18 = param_2;
    local_10 = param_3;
    dStack_8 = param_4;
    cVar2 = FUN_003288dc(&local_a0,&local_90);
    if (cVar2 != '\0') {
      dVar15 = param_9[2];
      dVar14 = param_9[3];
      local_a0 = dVar15;
      dStack_98 = dVar14;
      cVar2 = FUN_003288a0(&local_a0,&local_90);
      dVar11 = *(double *)(param_7 + 8) - dStack_78;
      dVar9 = *(double *)param_7 - local_80;
      dVar8 = *(double *)(param_7 + 8) + dVar12;
      dVar10 = *(double *)param_7 + dVar13;
      if (cVar2 == '\0') {
        dVar13 = dVar15 / dVar13;
        dVar12 = dVar14 / dVar12;
        dVar1 = dVar13 * dVar9;
        local_50 = dVar9 * dVar13 - (dVar10 - (local_80 + param_3)) * dVar13;
        dVar13 = dVar12 * dVar11;
        local_48 = dVar11 * dVar12 - (dVar8 - (dStack_78 + param_4)) * dVar12;
      }
      else {
        local_50 = dVar9 - (dVar10 - (local_80 + param_3));
        local_48 = dVar11 - (dVar8 - (dStack_78 + param_4));
        dVar1 = dVar9;
        dVar13 = dVar11;
      }
      local_50 = local_50 + dVar15;
      dStack_58 = dStack_58 - dVar13;
      local_60 = local_60 - dVar1;
      local_48 = local_48 + dVar14;
    }
    if (param_10 == '\0') {
      plVar4 = (long *)QBlittablePlatformPixmap::blittable
                                 (*(QBlittablePlatformPixmap **)(param_5 + 0x600));
      (**(code **)(*plVar4 + 0x18))(plVar4,&local_80,param_8,&local_60);
    }
    else {
      plVar4 = (long *)QBlittablePlatformPixmap::blittable
                                 (*(QBlittablePlatformPixmap **)(param_5 + 0x600));
      pcVar7 = *(code **)(*plVar4 + 0x28);
      lVar5 = FUN_003289a0(uVar6);
      uVar3 = QPaintEngineState::compositionMode((QPaintEngineState *)(lVar5 + 8));
      lVar5 = FUN_003289a0(uVar6);
      (*pcVar7)(*(undefined8 *)(lVar5 + 0x1a0),plVar4,&local_80,param_8,&local_60,uVar3);
    }
  }
  return;
}

