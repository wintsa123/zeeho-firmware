// 功能：功能未能确认；可见对 NAN、sincosf 的调用。
// rea decompile_all
// name: QMatrix4x4::projectedRotate
// address: 0x3950e0
// body: available
// range: 0x3950e0-0x395487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix4x4::projectedRotate(float, float, float, float) */

void __thiscall
QMatrix4x4::projectedRotate
          (QMatrix4x4 *this,float param_1,float param_2,float param_3,float param_4)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  float local_58;
  float afStack_54 [3];
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_1 == 0.0) {
    return;
  }
  bVar1 = true;
  if ((param_1 != 90.0) && (bVar1 = false, !NAN(param_1))) {
    bVar1 = param_1 == -270.0;
  }
  if (bVar1) {
    fVar8 = 1.0;
LAB_00395258:
    fVar9 = 0.0;
  }
  else {
    bVar1 = true;
    if ((param_1 != -90.0) && (bVar1 = false, !NAN(param_1))) {
      bVar1 = param_1 == 270.0;
    }
    if (bVar1) {
      fVar8 = -1.0;
      goto LAB_00395258;
    }
    bVar1 = true;
    if ((param_1 != 180.0) && (bVar1 = false, !NAN(param_1))) {
      bVar1 = param_1 == -180.0;
    }
    if (bVar1) {
      fVar8 = 0.0;
      fVar9 = -1.0;
    }
    else {
      sincosf(param_1 * 0.017453292,afStack_54,&local_58);
      fVar9 = local_58;
      fVar8 = afStack_54[0];
    }
  }
  if (param_2 == 0.0) {
    if (param_3 == 0.0) {
      if (param_4 == 0.0) {
LAB_00395380:
        dVar11 = (double)param_3;
        dVar12 = (double)param_2;
        dVar10 = (double)param_4;
        dVar7 = dVar11 * dVar11 + dVar12 * dVar12 + dVar10 * dVar10;
        cVar2 = FUN_00393f5c(dVar7);
        if (cVar2 == '\0') {
          dVar4 = -dVar7;
          if (0.0 <= dVar7) {
            dVar4 = dVar7;
          }
          if (1e-12 < dVar4) {
            dVar7 = sqrt(dVar7);
            param_2 = (float)(dVar12 / dVar7);
            param_3 = (float)(dVar11 / dVar7);
            param_4 = (float)(dVar10 / dVar7);
          }
        }
        local_40 = 0;
        fVar5 = 1.0 - fVar9;
        local_30 = 0;
        local_28 = 0;
        local_18 = 0;
        local_48 = fVar9 + fVar5 * param_2 * param_2;
        local_38 = param_2 * param_3 * fVar5 - param_4 * fVar8;
        local_44 = param_4 * fVar8 + fVar5 * param_2 * param_3;
        local_34 = fVar9 + fVar5 * param_3 * param_3;
        local_20 = 0x3f800000;
        local_10 = 0x3f80000000000000;
        local_2c = (param_2 * fVar8 + fVar5 * param_3 * param_4) * -0.0009765625;
        local_8 = 0x1f;
        local_3c = (param_2 * param_4 * fVar5 - param_3 * fVar8) * -0.0009765625;
        FUN_00396f1c(this,&local_48);
        return;
      }
      if (param_4 < 0.0) {
        fVar8 = -fVar8;
      }
      fVar5 = *(float *)this;
      fVar6 = *(float *)(this + 4);
      uVar3 = *(uint *)(this + 0x40) | 4;
      *(float *)this = *(float *)(this + 0x10) * fVar8 + fVar5 * fVar9;
      *(float *)(this + 0x10) = *(float *)(this + 0x10) * fVar9 - fVar8 * fVar5;
      fVar5 = *(float *)(this + 8);
      *(float *)(this + 4) = *(float *)(this + 0x14) * fVar8 + fVar6 * fVar9;
      *(float *)(this + 0x14) = *(float *)(this + 0x14) * fVar9 - fVar8 * fVar6;
      fVar6 = *(float *)(this + 0xc);
      *(float *)(this + 8) = *(float *)(this + 0x18) * fVar8 + fVar5 * fVar9;
      *(float *)(this + 0x18) = *(float *)(this + 0x18) * fVar9 - fVar8 * fVar5;
      *(float *)(this + 0xc) = *(float *)(this + 0x1c) * fVar8 + fVar6 * fVar9;
      *(float *)(this + 0x1c) = *(float *)(this + 0x1c) * fVar9 - fVar8 * fVar6;
      goto LAB_00395234;
    }
    if (param_4 != 0.0) goto LAB_00395380;
    if (param_3 < 0.0) {
      fVar8 = -fVar8;
    }
    *(float *)this = fVar8 * *(float *)(this + 0x30) * 0.0009765625 + fVar9 * *(float *)this;
    *(float *)(this + 4) =
         fVar8 * *(float *)(this + 0x34) * 0.0009765625 + fVar9 * *(float *)(this + 4);
    *(float *)(this + 8) =
         fVar8 * *(float *)(this + 0x38) * 0.0009765625 + fVar9 * *(float *)(this + 8);
    *(float *)(this + 0xc) =
         fVar8 * *(float *)(this + 0x3c) * 0.0009765625 + fVar9 * *(float *)(this + 0xc);
  }
  else {
    bVar1 = false;
    if ((param_3 == 0.0) && (bVar1 = false, !NAN(param_4))) {
      bVar1 = param_4 == 0.0;
    }
    if (!bVar1) goto LAB_00395380;
    if (param_2 < 0.0) {
      fVar8 = -fVar8;
    }
    *(float *)(this + 0x10) =
         *(float *)(this + 0x10) * fVar9 - fVar8 * *(float *)(this + 0x30) * 0.0009765625;
    *(float *)(this + 0x14) =
         *(float *)(this + 0x14) * fVar9 - fVar8 * *(float *)(this + 0x34) * 0.0009765625;
    *(float *)(this + 0x18) =
         *(float *)(this + 0x18) * fVar9 - fVar8 * *(float *)(this + 0x38) * 0.0009765625;
    *(float *)(this + 0x1c) =
         *(float *)(this + 0x1c) * fVar9 - fVar8 * *(float *)(this + 0x3c) * 0.0009765625;
  }
  uVar3 = 0x1f;
LAB_00395234:
  *(uint *)(this + 0x40) = uVar3;
  return;
}

