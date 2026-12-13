// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: lzo2a_999_compress_callback
// address: 0x11606c
// body: available
// range: 0x11606c-0x11667f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int lzo2a_999_compress_callback
              (void *param_1,ulong param_2,byte *param_3,undefined8 *param_4,undefined8 *param_5,
              long param_6,long param_7)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  size_t __n;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  byte *pbVar16;
  undefined4 local_b8 [2];
  ulong local_b0;
  ulong local_a8;
  ulong local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  void *local_80;
  void *pvStack_78;
  long local_70;
  long local_60;
  undefined8 local_58;
  byte *local_50;
  undefined8 uStack_48;
  long local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  undefined8 uStack_8;
  
  local_70 = (long)param_1 + param_2;
  local_b8[0] = 1;
  local_58 = 0;
  param_5[0xb] = local_b8;
  local_98 = 0;
  uStack_90 = 0;
  local_50 = (byte *)0x0;
  uStack_48 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_40 = 0;
  param_5[2] = 1;
  param_5[3] = 0x800;
  *param_5 = 0x1fff;
  param_5[1] = 0x800;
  param_5[4] = 0x800;
  *(undefined4 *)(param_5 + 5) = 0;
  param_5[6] = 0;
  param_5[7] = 0;
  param_5[8] = 0;
  param_5[0x13] = 0x27ff;
  param_5[0x15] = 0x1fff;
  param_5[0x14] = (long)param_5 + 0x28b7;
  local_28 = 0;
  local_80 = param_1;
  pvStack_78 = param_1;
  local_60 = param_6;
  memset((void *)((long)param_5 + 0x150b4),0,0x8000);
  memset((void *)((long)param_5 + 0x1d0b4),0xff,0x20000);
  param_5[9] = param_2;
  param_5[0xd] = 0;
  param_5[0xe] = 0;
  param_5[0xf] = 0;
  param_5[0x10] = 0;
  param_5[0x11] = 0;
  param_5[0x16] = 0;
  if (param_2 != 0) {
    if (0x800 < param_2) {
      param_5[9] = 0x800;
    }
    __n = param_5[9];
    memcpy(param_5 + 0x17,param_1,__n);
    param_5[0x10] = __n;
    local_80 = (void *)((long)param_1 + __n);
  }
  if (param_5[0x10] == 0x27ff) {
    param_5[0x10] = 0;
  }
  uVar5 = param_5[9];
  param_5[0x12] = 0x800;
  if (uVar5 < 3) {
    *(undefined1 *)((long)param_5 + uVar5 + 0xb8) = 0;
    *(undefined2 *)((long)param_5 + uVar5 + 0xb9) = 0;
  }
  *(undefined4 *)(param_5 + 5) = 0;
  if (param_7 != 0) {
    param_5[3] = param_7;
  }
  iVar2 = FUN_00115cac(local_b8,param_5,0,0);
  if (iVar2 == 0) {
    uVar15 = 0;
    uVar3 = 0;
    pbVar16 = (byte *)0x0;
    pbVar11 = param_3;
    while( true ) {
      uVar6 = local_a0;
      uVar5 = local_a8;
      uVar13 = uVar15 + 1;
      if (local_b0 == 0) break;
      iVar12 = (int)local_a8;
      uVar4 = (uint)local_a0;
      bVar1 = (byte)local_a0;
      if (local_a8 - 2 < 4) {
        if (0x100 < local_a0) goto LAB_001162f8;
        if (local_a8 < local_b0) {
          bVar14 = *(byte *)(param_5 + 10);
          FUN_00115cac(local_b8,param_5,1,0);
          lVar7 = 2;
          lVar8 = 2;
LAB_00116454:
          if ((3 < local_a8 - 2) || (0x100 < local_a0)) {
            lVar8 = lVar8 + lVar7;
          }
          goto LAB_00116474;
        }
        lVar8 = 0;
LAB_00116518:
        pbVar10 = pbVar11;
        if (uVar15 == 0) {
          pbVar10 = pbVar11 + 1;
          pbVar16 = pbVar11;
        }
        uVar3 = 1 << (ulong)(uVar15 & 0x1f) | uVar3;
        pbVar11 = pbVar10;
        if (7 < uVar13) {
          *pbVar16 = (byte)uVar3;
          uVar13 = uVar15 - 7;
          uVar3 = uVar3 >> 8;
          pbVar11 = pbVar10 + 1;
          pbVar16 = pbVar10;
        }
        uVar4 = uVar13 + 1;
        pbVar10 = pbVar11;
        if (7 < uVar4) {
          *pbVar16 = (byte)uVar3;
          uVar4 = uVar13 - 7;
          uVar3 = uVar3 >> 8;
          pbVar10 = pbVar11 + 1;
          pbVar16 = pbVar11;
        }
        uVar15 = uVar4 + 2;
        uVar3 = iVar12 + -2 << (ulong)(uVar4 & 0x1f) | uVar3;
        pbVar11 = pbVar10;
        if (7 < uVar15) {
          *pbVar16 = (byte)uVar3;
          uVar15 = uVar4 - 6;
          uVar3 = uVar3 >> 8;
          if (uVar15 != 0) {
            pbVar11 = pbVar10 + 1;
            pbVar16 = pbVar10;
          }
        }
        *pbVar11 = bVar1 - 1;
        pbVar11 = pbVar11 + 1;
        local_20 = local_20 + 1;
LAB_001165c0:
        FUN_00115cac(local_b8,param_5,uVar5,lVar8 + 1);
LAB_00116360:
        local_50 = (byte *)((long)pbVar11 - (long)param_3);
      }
      else {
        if (local_a8 < 10) {
LAB_001162f8:
          if (2 < local_a8) {
            if (local_a8 < local_b0) {
              bVar14 = *(byte *)(param_5 + 10);
              FUN_00115cac(local_b8,param_5,1,0);
              lVar8 = 1;
              if ((uVar5 - 2 < 4) && (uVar6 < 0x101)) {
                lVar7 = 0;
                goto LAB_00116454;
              }
              goto LAB_00116474;
            }
            lVar8 = 0;
LAB_00116504:
            if ((uVar5 - 2 < 4) && (uVar6 < 0x101)) goto LAB_00116518;
            goto LAB_00116384;
          }
LAB_00116300:
          pbVar10 = pbVar11;
          if (uVar15 == 0) {
            pbVar10 = pbVar11 + 1;
            pbVar16 = pbVar11;
          }
          pbVar9 = pbVar10;
          if (7 < uVar13) {
            *pbVar16 = (byte)uVar3;
            uVar13 = uVar15 - 7;
            uVar3 = uVar3 >> 8;
            if (uVar13 != 0) {
              pbVar9 = pbVar10 + 1;
              pbVar16 = pbVar10;
            }
          }
          pbVar11 = pbVar9 + 1;
          *pbVar9 = (byte)*(undefined4 *)(param_5 + 10);
          local_40 = local_40 + 1;
          FUN_00115cac(local_b8,param_5,1,0);
          uVar15 = uVar13;
          goto LAB_00116360;
        }
        if (local_b0 <= local_a8) {
          lVar8 = 0;
LAB_00116384:
          pbVar10 = pbVar11;
          if (uVar15 == 0) {
            pbVar10 = pbVar11 + 1;
            pbVar16 = pbVar11;
          }
          uVar3 = 1 << (ulong)(uVar15 & 0x1f) | uVar3;
          pbVar11 = pbVar10;
          if (7 < uVar13) {
            *pbVar16 = (byte)uVar3;
            uVar13 = uVar15 - 7;
            uVar3 = uVar3 >> 8;
            pbVar11 = pbVar10 + 1;
            pbVar16 = pbVar10;
          }
          uVar15 = uVar13 + 1;
          uVar3 = 1 << (ulong)(uVar13 & 0x1f) | uVar3;
          pbVar10 = pbVar11;
          if (7 < uVar15) {
            *pbVar16 = (byte)uVar3;
            uVar15 = uVar13 - 7;
            uVar3 = uVar3 >> 8;
            if (uVar15 != 0) {
              pbVar10 = pbVar11 + 1;
              pbVar16 = pbVar11;
            }
          }
          bVar1 = bVar1 & 0x1f;
          pbVar11 = pbVar10 + 2;
          bVar14 = (byte)(uVar4 >> 5);
          if (uVar5 < 10) {
            pbVar10[1] = bVar14;
            *pbVar10 = bVar1 | ((char)uVar5 + -2) * ' ';
            local_18 = local_18 + 1;
          }
          else {
            uVar6 = uVar5 - 9;
            *pbVar10 = bVar1;
            pbVar10[1] = bVar14;
            pbVar10 = pbVar11;
            for (; pbVar11 = pbVar10 + 1, 0xff < uVar6; uVar6 = uVar6 - 0xff) {
              *pbVar10 = 0;
              pbVar10 = pbVar11;
            }
            *pbVar10 = (byte)uVar6;
            local_10 = local_10 + 1;
          }
          goto LAB_001165c0;
        }
        bVar14 = *(byte *)(param_5 + 10);
        FUN_00115cac(local_b8,param_5,1,0);
        lVar8 = 1;
LAB_00116474:
        if (((local_a8 - 2 < 4) && (local_a0 < 0x101)) && (lVar8 = lVar8 + -1, lVar8 == 0)) {
          lVar8 = 1;
        }
        if (local_a8 < lVar8 + uVar5) {
          if (uVar5 != 0) {
            lVar8 = 1;
            goto LAB_00116504;
          }
          goto LAB_00116300;
        }
        local_28 = local_28 + 1;
        pbVar10 = pbVar11;
        if (uVar15 == 0) {
          pbVar10 = pbVar11 + 1;
          pbVar16 = pbVar11;
        }
        pbVar11 = pbVar10;
        if (7 < uVar13) {
          *pbVar16 = (byte)uVar3;
          uVar13 = uVar15 - 7;
          uVar3 = uVar3 >> 8;
          if (uVar13 != 0) {
            pbVar11 = pbVar10 + 1;
            pbVar16 = pbVar10;
          }
        }
        uVar15 = uVar13;
        *pbVar11 = bVar14;
        pbVar11 = pbVar11 + 1;
        local_40 = local_40 + 1;
      }
    }
    pbVar10 = pbVar11;
    if (uVar15 == 0) {
      pbVar10 = pbVar11 + 1;
      pbVar16 = pbVar11;
    }
    uVar3 = 1 << (ulong)(uVar15 & 0x1f) | uVar3;
    pbVar11 = pbVar10;
    if (7 < uVar13) {
      *pbVar16 = (byte)uVar3;
      uVar13 = uVar15 - 7;
      uVar3 = uVar3 >> 8;
      pbVar11 = pbVar10 + 1;
      pbVar16 = pbVar10;
    }
    uVar15 = uVar13 + 1;
    uVar3 = 1 << (ulong)(uVar13 & 0x1f) | uVar3;
    local_50 = pbVar11;
    if (7 < uVar15) {
      *pbVar16 = (byte)uVar3;
      uVar15 = uVar13 - 7;
      uVar3 = uVar3 >> 8;
      if (uVar15 != 0) {
        local_50 = pbVar11 + 1;
        pbVar16 = pbVar11;
      }
    }
    local_50[0] = 0x20;
    local_50[1] = 0;
    if (uVar15 != 0) {
      *pbVar16 = (char)(1 << (ulong)(uVar15 & 0x1f)) - 1U & (byte)uVar3;
    }
    local_50 = local_50 + (2 - (long)param_3);
    *param_4 = local_50;
    if ((local_60 != 0) && (*(code **)(local_60 + 0x10) != (code *)0x0)) {
      (**(code **)(local_60 + 0x10))(local_60,local_58,local_50,0);
    }
  }
  return iVar2;
}

