// 功能：功能未能确认；可见对 memcpy、orthonormalInverse 的调用。
// rea decompile_all
// name: QMatrix4x4::inverted
// address: 0x396248
// body: available
// range: 0x396248-0x3967fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix4x4::inverted(bool*) const */

void QMatrix4x4::inverted(bool *param_1)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  undefined1 *in_x1;
  float *in_x8;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x8_01;
  undefined8 extraout_x8_02;
  undefined8 extraout_x8_03;
  undefined8 extraout_x8_04;
  undefined8 extraout_x8_05;
  undefined8 extraout_x8_06;
  undefined8 extraout_x8_07;
  undefined8 extraout_x8_08;
  undefined8 extraout_x8_09;
  undefined8 extraout_x8_10;
  undefined8 extraout_x8_11;
  undefined8 extraout_x8_12;
  undefined8 extraout_x8_13;
  undefined8 extraout_x8_14;
  undefined8 extraout_x8_15;
  undefined8 extraout_x8_16;
  float fVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double extraout_d16;
  double extraout_d16_00;
  double extraout_d16_01;
  double extraout_d16_02;
  double extraout_d16_03;
  double extraout_d16_04;
  double extraout_d16_05;
  double extraout_d16_06;
  double extraout_d16_07;
  double extraout_d16_08;
  double extraout_d16_09;
  double extraout_d16_10;
  double extraout_d16_11;
  double extraout_d16_12;
  double extraout_d16_13;
  double extraout_d16_14;
  float fVar18;
  float extraout_s17;
  float extraout_s18;
  float extraout_s19;
  float fVar19;
  float extraout_s20;
  float fVar20;
  float extraout_s21;
  float extraout_s22;
  float extraout_s23;
  float extraout_s24;
  float extraout_s25;
  float extraout_s26;
  float extraout_s27;
  float extraout_s28;
  float extraout_s29;
  float extraout_s30;
  float extraout_s31;
  float local_80;
  undefined4 uStack_7c;
  double dStack_78;
  undefined4 local_70;
  float fStack_6c;
  double local_60;
  float local_58;
  undefined4 uStack_54;
  float local_50;
  float fStack_4c;
  float local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  double dStack_38;
  double local_30;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  if (uVar1 == 0) {
    if (in_x1 != (undefined1 *)0x0) {
      *in_x1 = 1;
    }
  }
  else {
    if (uVar1 == 1) {
      FUN_00396efc(&local_80);
      local_50 = *(float *)(param_1 + 0x30);
      fStack_4c = *(float *)(param_1 + 0x34);
      local_48 = *(float *)(param_1 + 0x38);
      if (in_x1 != (undefined1 *)0x0) {
        *in_x1 = 1;
      }
      local_40 = 1;
LAB_003962d4:
      local_48 = -local_48;
      fStack_4c = -fStack_4c;
      local_50 = -local_50;
      memcpy(in_x8,&local_80,0x44);
      return;
    }
    if ((int)uVar1 < 4) {
      if (((*(float *)param_1 != 0.0) && (*(float *)(param_1 + 0x14) != 0.0)) &&
         (*(float *)(param_1 + 0x28) != 0.0)) {
        FUN_00396efc(&local_80);
        local_80 = 1.0 / *(float *)param_1;
        local_40 = *(undefined4 *)(param_1 + 0x40);
        fStack_6c = 1.0 / *(float *)(param_1 + 0x14);
        local_58 = 1.0 / *(float *)(param_1 + 0x28);
        local_50 = *(float *)(param_1 + 0x30) * local_80;
        fStack_4c = *(float *)(param_1 + 0x34) * fStack_6c;
        local_48 = *(float *)(param_1 + 0x38) * local_58;
        if (in_x1 != (undefined1 *)0x0) {
          *in_x1 = 1;
        }
        goto LAB_003962d4;
      }
    }
    else {
      if ((uVar1 & 0xfffffff2) == 0) {
        if (in_x1 != (undefined1 *)0x0) {
          *in_x1 = 1;
        }
        orthonormalInverse();
        return;
      }
      if ((int)uVar1 < 0x10) {
        FUN_00393f14(param_1,&local_80);
        dVar9 = (double)FUN_00393fa0(extraout_x8,0,1,2,0);
        if (dVar9 != 0.0) {
          dVar3 = (double)CONCAT44(fStack_6c,local_70);
          dVar4 = (double)CONCAT44(uStack_54,local_58);
          dVar9 = 1.0 / dVar9;
          dVar5 = (double)CONCAT44(fStack_4c,local_50);
          dVar6 = (double)CONCAT44(uStack_3c,local_40);
          dVar2 = (double)CONCAT44(uStack_7c,local_80);
          fVar19 = *(float *)(param_1 + 0x30);
          fVar20 = *(float *)(param_1 + 0x34);
          fVar7 = *(float *)(param_1 + 0x40);
          fVar15 = (float)-((local_60 * local_30 - dVar6 * dVar5) * dVar9);
          fVar14 = (float)((dVar2 * local_30 - dVar6 * dVar3) * dVar9);
          fVar13 = (float)-((dVar2 * dVar5 - local_60 * dVar3) * dVar9);
          fVar18 = (float)((dVar4 * local_30 - dVar5 * dStack_38) * dVar9);
          fVar17 = (float)-((dStack_78 * local_30 - dVar3 * dStack_38) * dVar9);
          fVar16 = (float)((dStack_78 * dVar5 - dVar3 * dVar4) * dVar9);
          fVar12 = (float)((local_60 * dStack_38 - dVar6 * dVar4) * dVar9);
          fVar11 = (float)-((dVar2 * dStack_38 - dVar6 * dStack_78) * dVar9);
          fVar10 = (float)((dVar2 * dVar4 - local_60 * dStack_78) * dVar9);
          fVar8 = *(float *)(param_1 + 0x38);
          if (in_x1 != (undefined1 *)0x0) {
            *in_x1 = 1;
          }
          in_x8[3] = 0.0;
          in_x8[7] = 0.0;
          in_x8[0xb] = 0.0;
          in_x8[0xe] = (-(fVar16 * fVar19) - fVar13 * fVar20) - fVar8 * fVar10;
          *in_x8 = fVar18;
          in_x8[1] = fVar17;
          in_x8[2] = fVar16;
          in_x8[4] = fVar15;
          in_x8[5] = fVar14;
          in_x8[6] = fVar13;
          in_x8[8] = fVar12;
          in_x8[9] = fVar11;
          in_x8[10] = fVar10;
          in_x8[0xc] = (-(fVar18 * fVar19) - fVar15 * fVar20) - fVar8 * fVar12;
          in_x8[0xd] = (-(fVar17 * fVar19) - fVar14 * fVar20) - fVar8 * fVar11;
          in_x8[0xf] = 1.0;
LAB_00396524:
          in_x8[0x10] = fVar7;
          return;
        }
      }
      else {
        FUN_00393f14(param_1,&local_80);
        dVar9 = (double)FUN_00394010(extraout_x8_00);
        if (dVar9 != 0.0) {
          dVar9 = (double)FUN_00393fa0(extraout_x8_01,1,2,3);
          dVar9 = (double)FUN_00393fa0(dVar9 * extraout_d16,extraout_x8_02,0,2,3,1);
          dVar9 = (double)FUN_00393fa0(-(dVar9 * extraout_d16_00),extraout_x8_03,0,1,3,1,2);
          dVar9 = (double)FUN_00393fa0(dVar9 * extraout_d16_01,extraout_x8_04,0,1,2,1,2,3);
          dVar9 = (double)FUN_00393fa0(-(dVar9 * extraout_d16_02),extraout_x8_05,1,2,3,0);
          dVar9 = (double)FUN_00393fa0(-(dVar9 * extraout_d16_03),extraout_x8_06,0,2,3,0);
          dVar9 = (double)FUN_00393fa0(dVar9 * extraout_d16_04,extraout_x8_07,0,1,3,0,2);
          dVar9 = (double)FUN_00393fa0(-(dVar9 * extraout_d16_05),extraout_x8_08,0,1,2,0,2,3);
          dVar9 = (double)FUN_00393fa0(dVar9 * extraout_d16_06,extraout_x8_09,1,2,3,0);
          dVar9 = (double)FUN_00393fa0(dVar9 * extraout_d16_07,extraout_x8_10,0,2,3,0,1);
          dVar9 = (double)FUN_00393fa0(-(dVar9 * extraout_d16_08),extraout_x8_11,0,1,3,0);
          dVar9 = (double)FUN_00393fa0(dVar9 * extraout_d16_09,extraout_x8_12,0,1,2,0,1,3);
          dVar9 = (double)FUN_00393fa0(-(dVar9 * extraout_d16_10),extraout_x8_13,1,2,3,0);
          dVar9 = (double)FUN_00393fa0(-(dVar9 * extraout_d16_11),extraout_x8_14,0,2,3,0,1);
          dVar9 = (double)FUN_00393fa0(dVar9 * extraout_d16_12,extraout_x8_15,0,1,3,0,1,2);
          dVar9 = (double)FUN_00393fa0(-(dVar9 * extraout_d16_13),extraout_x8_16,0,1,2,0);
          fVar7 = *(float *)(param_1 + 0x40);
          if (in_x1 != (undefined1 *)0x0) {
            *in_x1 = 1;
          }
          *in_x8 = extraout_s31;
          in_x8[1] = extraout_s30;
          in_x8[2] = extraout_s29;
          in_x8[3] = extraout_s28;
          in_x8[4] = extraout_s27;
          in_x8[5] = extraout_s26;
          in_x8[6] = extraout_s25;
          in_x8[7] = extraout_s24;
          in_x8[8] = extraout_s23;
          in_x8[9] = extraout_s22;
          in_x8[10] = extraout_s21;
          in_x8[0xb] = extraout_s20;
          in_x8[0xc] = extraout_s19;
          in_x8[0xd] = extraout_s18;
          in_x8[0xe] = extraout_s17;
          in_x8[0xf] = (float)(dVar9 * extraout_d16_14);
          goto LAB_00396524;
        }
      }
    }
    if (in_x1 != (undefined1 *)0x0) {
      *in_x1 = 0;
    }
  }
  FUN_00396efc();
  return;
}

