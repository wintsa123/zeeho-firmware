// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: lzo1z_999_compress_internal
// address: 0x114458
// body: available
// range: 0x114458-0x114b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int lzo1z_999_compress_internal
              (void *param_1,ulong param_2,undefined2 *param_3,long *param_4,long *param_5,
              void *param_6,ulong param_7,long param_8,int param_9,ulong param_10,ulong param_11,
              long param_12,ulong param_13,uint param_14)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  short sVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  undefined2 *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ushort *puVar15;
  ulong uVar16;
  long lVar17;
  ulong extraout_x8;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong uVar18;
  undefined2 uVar19;
  ulong local_f8;
  ulong local_f0;
  undefined4 local_e8 [2];
  ulong local_e0;
  ulong local_d8;
  ulong local_d0 [3];
  void *local_b8;
  void *local_b0;
  void *pvStack_a8;
  long local_a0;
  undefined2 *local_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  ulong local_50;
  ulong uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_9 < 0) {
    param_9 = 1;
  }
  if (param_10 == 0) {
    param_10 = 0x20;
  }
  if (param_11 == 0) {
    param_11 = 0x20;
  }
  if (param_13 == 0) {
    param_13 = 0x800;
  }
  local_a0 = (long)param_1 + param_2;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_e8[0] = 1;
  local_d0[1] = 0;
  local_d0[2] = 0;
  local_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_18 = 0;
  param_5[7] = 0;
  param_5[8] = 0;
  param_5[0x2d] = (long)local_e8;
  plVar6 = param_5 + 0xb;
  do {
    plVar6[0x24] = 0;
    plVar7 = plVar6 + 1;
    *plVar6 = 0;
    plVar6 = plVar7;
  } while (plVar7 != param_5 + 0x2d);
  *param_5 = 0xbfff;
  param_5[1] = 0x800;
  param_5[2] = 1;
  param_5[3] = 0x800;
  param_5[4] = 0x800;
  *(undefined4 *)(param_5 + 5) = 0;
  param_5[6] = 0;
  param_5[0x57] = 0xc7ff;
  param_5[0x59] = 0xbfff;
  param_5[0x58] = (long)param_5 + 0xcad7;
  local_b0 = param_1;
  pvStack_a8 = param_1;
  local_98 = param_3;
  local_90 = param_8;
  memset((void *)((long)param_5 + 0x472d4),0,0x8000);
  memset((void *)((long)param_5 + 0x4f2d4),0xff,0x20000);
  param_5[0x51] = 0;
  param_5[0x52] = 0;
  param_5[0x53] = 0;
  param_5[0x54] = 0;
  if (param_6 != (void *)0x0 && param_7 != 0) {
    if (0xbfff < param_7) {
      param_6 = (void *)((long)param_6 + (param_7 - 0xbfff));
      param_7 = 0xbfff;
    }
    param_5[0x51] = (long)param_6;
    param_5[0x52] = (long)param_6 + param_7;
    param_5[0x53] = param_7;
    memcpy(param_5 + 0x5b,param_6,param_7);
    param_5[0x54] = param_7;
  }
  lVar8 = param_5[0x54];
  param_5[9] = param_2;
  param_5[0x55] = lVar8;
  param_5[0x5a] = lVar8;
  if (param_2 != 0) {
    if (0x800 < param_2) {
      param_5[9] = 0x800;
    }
    memcpy((void *)((long)param_5 + lVar8 + 0x2d8),param_1,param_5[9]);
    lVar8 = param_5[9];
    *(long *)(param_5[0x2d] + 0x38) = *(long *)(param_5[0x2d] + 0x38) + lVar8;
    param_5[0x54] = param_5[0x54] + lVar8;
  }
  lVar8 = param_5[0x57];
  if (param_5[0x54] == lVar8) {
    param_5[0x54] = 0;
  }
  uVar12 = param_5[9];
  if ((1 < uVar12) && (lVar17 = param_5[0x53], lVar17 != 0)) {
    lVar11 = param_5[1];
    param_5[0x59] = *param_5 - lVar17;
    param_5[0x5a] = 0;
    lVar14 = 0;
    puVar15 = (ushort *)(param_5 + 0x5b);
    do {
      uVar9 = ((ulong)(byte)puVar15[1] ^
              ((ulong)*(byte *)((long)puVar15 + 1) ^ (ulong)(byte)*puVar15 << 5) << 5) * 0x9f5f >> 5
              & 0x3fff;
      sVar4 = *(short *)((long)param_5 + uVar9 * 2 + 0x472d4);
      if (sVar4 == 0) {
        uVar19 = 0xffff;
      }
      else {
        uVar19 = *(undefined2 *)((long)param_5 + uVar9 * 2 + 0xd2d8);
      }
      *(undefined2 *)((long)param_5 + lVar14 * 2 + 0x152d8) = uVar19;
      *(short *)((long)param_5 + uVar9 * 2 + 0xd2d8) = (short)lVar14;
      lVar1 = lVar14 + 1;
      *(short *)((long)param_5 + lVar14 * 2 + 0x2e2d6) = (short)lVar11 + 1;
      *(short *)((long)param_5 + uVar9 * 2 + 0x472d4) = sVar4 + 1;
      *(short *)((long)param_5 + ((ulong)*puVar15 + 0x27968) * 2 + 4) = (short)lVar14;
      lVar14 = lVar1;
      puVar15 = (ushort *)((long)puVar15 + 1);
    } while (lVar1 != lVar17);
  }
  uVar16 = param_5[0x5a];
  uVar9 = param_5[0x59];
  lVar17 = uVar16 - uVar9;
  if (uVar16 < uVar9) {
    lVar17 = (lVar8 + uVar16) - uVar9;
  }
  param_5[0x56] = lVar17;
  if (uVar12 < 3) {
    lVar8 = param_5[0x55];
    *(undefined2 *)((long)param_5 + uVar12 + lVar8 + 0x2d9) = 0;
    *(undefined1 *)((long)param_5 + uVar12 + lVar8 + 0x2d8) = 0;
  }
  param_5[3] = param_13;
  *(uint *)(param_5 + 5) = param_14 & 1;
  if (param_12 != 0) {
    param_5[4] = param_12;
  }
  iVar5 = FUN_00113fdc(local_e8,param_5,0,0);
  if (iVar5 == 0) {
    uVar12 = 0;
    puVar10 = param_3;
    while (local_e0 != 0) {
      local_80 = (long)puVar10 - (long)param_3;
      local_f8 = local_d8;
      local_f0 = local_d0[0];
      if (uVar12 == 0) {
        param_1 = local_b8;
      }
      if (((local_d8 < 2) ||
          (((local_d8 == 2 && (0x400 < local_d0[0] || 2 < uVar12 - 1)) ||
           ((uVar12 == 0 || local_d8 == 2) && puVar10 == param_3)))) ||
         ((local_d8 == 3 &&
          ((local_d0[0] >= 0xb01 && 2 < uVar12) && (local_d0[0] < 0xb01 || uVar12 != 3))))) {
        local_f8 = 0;
      }
      if (local_f8 == 0) {
        param_5[3] = param_13;
        FUN_00113fdc(local_e8,param_5,1,0);
        uVar2 = uVar12 + 1;
      }
      else {
        if ((int)param_5[5] != 0) {
          FUN_00113dd8(param_5,&local_f8,&local_f0);
        }
        if ((param_9 == 0) || (param_11 <= local_f8)) {
          uVar9 = 0;
LAB_00114948:
          if (uVar12 == 0) {
            local_50 = 0;
            uStack_48 = 0;
          }
          else {
            puVar10 = (undefined2 *)FUN_00113d08(local_f8,local_e8,puVar10,param_1,uVar12);
            local_50 = uVar12;
            uStack_48 = extraout_x8;
          }
          puVar10 = (undefined2 *)FUN_00113b1c(local_e8,puVar10,local_f8,local_f0);
          param_5[3] = param_13;
          FUN_00113fdc(local_e8,param_5,local_f8,uVar9 + 1);
        }
        else {
          lVar8 = FUN_00113f1c(local_f8,local_f0,uVar12);
          uVar16 = 0;
          uVar3 = lVar8 - 1U;
          if ((ulong)(long)param_9 < lVar8 - 1U) {
            uVar3 = (long)param_9;
          }
LAB_0011492c:
          do {
            do {
              uVar9 = uVar16;
              if ((uVar9 == uVar3) || (local_e0 <= local_f8)) goto LAB_00114948;
              uVar16 = uVar9 + 1;
              uVar2 = param_13;
              if (param_10 <= local_f8) {
                uVar2 = param_13 >> 2;
              }
              param_5[3] = uVar2;
              FUN_00113fdc(local_e8,param_5,1,0);
              if (((local_d0[2] == local_f0) && (local_f0 != local_d0[0])) && (local_f8 - 3 < 6)) {
                local_d8 = 0;
              }
            } while (local_d8 < local_f8);
            if (local_d8 == local_f8) {
              if (local_f0 <= local_d0[0]) goto LAB_0011492c;
            }
            if ((int)param_5[5] != 0) {
              FUN_00113dd8(param_5,&local_d8,local_d0);
            }
            uVar2 = uVar12 + uVar16;
            lVar17 = FUN_00113f1c(local_d8,local_d0[0],uVar2);
            if (lVar17 == 0) goto LAB_0011492c;
            if (puVar10 == param_3) {
              lVar11 = 0;
              uVar18 = extraout_x9;
            }
            else {
              lVar11 = FUN_00113f1c(uVar16,local_f0,uVar12);
              uVar18 = extraout_x9_00;
            }
            if (uVar12 < 4) {
              uVar13 = uVar16 + (ulong)(3 < uVar2) * 2;
            }
            else {
              uVar13 = uVar16;
              if (uVar12 < 0x13) {
                if (0x12 < uVar2) {
                  uVar13 = uVar9 + 2;
                }
              }
            }
            lVar17 = uVar13 + (lVar17 - lVar8) * 2;
            if (lVar11 != 0) {
              lVar17 = lVar17 + (uVar16 - lVar11) * -2;
            }
            if (lVar17 < 0) {
              lVar17 = 0;
            }
          } while (uVar18 < lVar17 + local_f8);
          local_58 = local_58 + 1;
          if (lVar11 == 0) goto LAB_001148b4;
          if (uVar12 == 0) {
            local_50 = 0;
            uStack_48 = 0;
          }
          else {
            puVar10 = (undefined2 *)FUN_00113d08(local_e8,puVar10,param_1,uVar12);
            local_50 = uVar12;
            uStack_48 = uVar16;
          }
          puVar10 = (undefined2 *)FUN_00113b1c(local_e8,puVar10,uVar16,local_f0);
        }
        uVar2 = 0;
      }
LAB_001148b4:
      uVar12 = uVar2;
    }
    if (uVar12 != 0) {
      puVar10 = (undefined2 *)FUN_00113d08(local_e8,puVar10,param_1,uVar12);
    }
    *puVar10 = 0x11;
    *(undefined1 *)(puVar10 + 1) = 0;
    local_80 = (long)puVar10 + (3 - (long)param_3);
    *param_4 = local_80;
    if ((local_90 != 0) && (*(code **)(local_90 + 0x10) != (code *)0x0)) {
      (**(code **)(local_90 + 0x10))(local_90,local_88,local_80,0);
    }
  }
  return iVar5;
}

