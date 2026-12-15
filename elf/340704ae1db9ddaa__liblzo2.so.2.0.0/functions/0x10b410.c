// 功能：功能未能确认；可见对 memcpy、_lzo1c_store_run 的调用。
// rea decompile_all
// name: lzo1c_999_compress_callback
// address: 0x10b410
// body: available
// range: 0x10b410-0x10b8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int lzo1c_999_compress_callback
              (byte *param_1,ulong param_2,byte *param_3,undefined8 *param_4,undefined8 *param_5,
              long param_6,long param_7)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulong uVar8;
  size_t __n;
  uint uVar9;
  long lVar10;
  undefined4 local_c8 [2];
  ulong local_c0;
  ulong local_b8;
  ulong local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  byte *local_90;
  byte *pbStack_88;
  byte *local_80;
  long local_70;
  undefined8 local_68;
  byte *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  ulong local_30;
  byte *local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  local_80 = param_1 + param_2;
  local_28 = param_3 + 1;
  local_c8[0] = 1;
  param_5[0xb] = local_c8;
  local_a8 = 0;
  uStack_a0 = 0;
  local_68 = 0;
  local_60 = (byte *)0x0;
  uStack_58 = 0;
  local_40 = 0;
  local_30 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_50 = 0;
  uStack_48 = 0;
  param_5[2] = 2;
  param_5[3] = 0x800;
  *param_5 = 0x3fff;
  param_5[1] = 0x800;
  param_5[4] = 0x800;
  *(undefined4 *)(param_5 + 5) = 0;
  param_5[6] = 0;
  param_5[7] = 0;
  param_5[8] = 0;
  param_5[0x13] = 0x47ff;
  param_5[0x15] = 0x3fff;
  param_5[0x14] = (long)param_5 + 0x48b7;
  local_38 = 0;
  local_90 = param_1;
  pbStack_88 = param_1;
  local_70 = param_6;
  memset((void *)((long)param_5 + 0x1f0b4),0,0x8000);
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
    local_90 = param_1 + __n;
    param_5[0x10] = __n;
  }
  if (param_5[0x10] == 0x47ff) {
    param_5[0x10] = 0;
  }
  uVar4 = param_5[9];
  param_5[0x12] = 0x800;
  if (uVar4 < 3) {
    *(undefined1 *)((long)param_5 + uVar4 + 0xb8) = 0;
    *(undefined2 *)((long)param_5 + uVar4 + 0xb9) = 0;
  }
  *(undefined4 *)(param_5 + 5) = 0;
  if (param_7 != 0) {
    param_5[3] = param_7;
  }
  iVar3 = FUN_0010b0b0(local_c8,param_5,0,0);
  if (iVar3 == 0) {
    uVar4 = 0;
    pbVar5 = param_3;
LAB_0010b584:
    do {
      uVar2 = local_b0;
      uVar1 = local_b8;
      if (local_c0 == 0) goto code_r0x0010b58c;
      if (uVar4 == 0) {
        param_1 = local_90 + -local_c0;
      }
      if ((local_b8 < 3) || (0x2000 < local_b0 && local_b8 < 4)) {
        uVar4 = uVar4 + 1;
        FUN_0010b0b0(local_c8,param_5,1,0);
      }
      else {
        if (uVar4 == 0) {
          lVar10 = 0;
          if (((local_30 == 3) || (local_28 == pbVar5)) && (local_b8 < local_c0)) {
            uVar9 = 0;
LAB_0010b740:
            FUN_0010b0b0(local_c8,param_5,1,0);
            if ((uVar2 < 0x2001 && uVar1 < 9) && (0x2000 < local_b0)) {
              uVar9 = uVar9 + 1;
            }
            if (uVar1 + (long)(int)uVar9 <= local_b8) {
              uVar4 = uVar4 + 1;
              local_38 = local_38 + 1;
              goto LAB_0010b584;
            }
            if (uVar4 != 0) {
              lVar10 = 1;
LAB_0010b684:
              if (uVar4 != 1) goto LAB_0010b884;
              goto LAB_0010b68c;
            }
            lVar10 = 1;
          }
          local_30 = 0;
          pbVar6 = pbVar5;
        }
        else {
          if (uVar4 == 1) {
            if (local_30 != 3) {
LAB_0010b66c:
              uVar9 = (uint)(local_28 != pbVar5);
              if (local_b8 < local_c0) goto LAB_0010b740;
              lVar10 = 0;
              goto LAB_0010b684;
            }
            lVar10 = 0;
LAB_0010b68c:
            if (local_30 != 3) goto LAB_0010b88c;
            pbVar6 = pbVar5 + 1;
            pbVar5[-2] = pbVar5[-2] & 0x1f;
            *pbVar5 = *param_1;
            local_20 = local_20 + 1;
            param_1 = param_1 + 1;
          }
          else {
            if (uVar4 == 3) {
              if ((local_28 != pbVar5) && (local_b8 < local_c0)) {
LAB_0010b870:
                uVar9 = 1;
                goto LAB_0010b740;
              }
              lVar10 = 0;
LAB_0010b88c:
              if (local_28 == pbVar5) {
                pbVar5[-2] = pbVar5[-2] | (byte)((int)uVar4 << 6);
                uVar8 = 0;
                do {
                  pbVar5[uVar8] = param_1[uVar8];
                  uVar8 = uVar8 + 1;
                } while (uVar4 != uVar8);
                param_1 = param_1 + uVar4;
                pbVar6 = pbVar5 + uVar4;
                local_18 = local_18 + 1;
                goto LAB_0010b6c0;
              }
            }
            else {
              if (uVar4 == 2) goto LAB_0010b66c;
              if (local_b8 < local_c0) goto LAB_0010b870;
              lVar10 = 0;
LAB_0010b884:
              if (uVar4 < 4) goto LAB_0010b88c;
            }
            pbVar6 = (byte *)_lzo1c_store_run(pbVar5,param_1,uVar4);
            if (0x117 < uVar4) {
              local_30 = 0;
              goto LAB_0010b6c4;
            }
          }
LAB_0010b6c0:
          local_30 = uVar1;
        }
LAB_0010b6c4:
        if (uVar2 < 0x2001 && uVar1 < 9) {
          pbVar5 = pbVar6 + 2;
          *pbVar6 = (byte)(uVar2 - 1) & 0x1f | ((char)uVar1 + -1) * ' ';
          pbVar6[1] = (byte)(uVar2 - 1 >> 5);
          local_10 = local_10 + 1;
        }
        else {
          pbVar7 = pbVar6 + 1;
          if (uVar1 < 0x23) {
            *pbVar6 = (char)uVar1 - 3U | 0x20;
          }
          else {
            *pbVar6 = 0x20;
            pbVar5 = pbVar7;
            for (uVar4 = uVar1 - 0x22; pbVar7 = pbVar5 + 1, 0xff < uVar4; uVar4 = uVar4 - 0xff) {
              *pbVar5 = 0;
              pbVar5 = pbVar7;
            }
            *pbVar5 = (byte)uVar4;
          }
          pbVar5 = pbVar7 + 2;
          *pbVar7 = (byte)uVar2 & 0x3f;
          pbVar7[1] = (byte)(uVar2 >> 6);
          local_30 = 0;
          local_8 = local_8 + 1;
          local_28 = pbVar5;
        }
        uVar4 = 0;
        FUN_0010b0b0(local_c8,param_5,uVar1,lVar10 + 1);
      }
      local_60 = (byte *)((long)pbVar5 - (long)param_3);
    } while( true );
  }
LAB_0010b5e0:
  return iVar3;
code_r0x0010b58c:
  if (uVar4 != 0) {
    pbVar5 = (byte *)_lzo1c_store_run(pbVar5,param_1,uVar4);
  }
  pbVar5[0] = 0x21;
  pbVar5[1] = 0;
  pbVar5[2] = 0;
  local_60 = pbVar5 + (3 - (long)param_3);
  *param_4 = local_60;
  if ((local_70 != 0) && (*(code **)(local_70 + 0x10) != (code *)0x0)) {
    (**(code **)(local_70 + 0x10))(local_70,local_68,local_60,0);
  }
  goto LAB_0010b5e0;
}

