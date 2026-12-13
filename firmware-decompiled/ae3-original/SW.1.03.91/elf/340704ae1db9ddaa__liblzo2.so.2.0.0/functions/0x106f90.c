// 功能：功能未能确认；可见对 memcpy、_lzo1b_store_run 的调用。
// rea decompile_all
// name: lzo1b_999_compress_callback
// address: 0x106f90
// body: available
// range: 0x106f90-0x1073cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int lzo1b_999_compress_callback
              (byte *param_1,ulong param_2,byte *param_3,undefined8 *param_4,undefined8 *param_5,
              long param_6,long param_7)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulong uVar7;
  int iVar8;
  size_t __n;
  undefined4 local_c0 [2];
  ulong local_b8;
  ulong local_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  byte *local_88;
  byte *pbStack_80;
  byte *local_78;
  long local_68;
  undefined8 local_60;
  byte *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  ulong local_28;
  long local_20;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  local_78 = param_1 + param_2;
  local_c0[0] = 1;
  param_5[0xb] = local_c0;
  local_a0 = 0;
  uStack_98 = 0;
  local_60 = 0;
  local_58 = (byte *)0x0;
  uStack_50 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_48 = 0;
  param_5[2] = 2;
  param_5[3] = 0x800;
  param_5[0x13] = 0x107ff;
  *param_5 = 0xffff;
  param_5[1] = 0x800;
  param_5[4] = 0x800;
  *(undefined4 *)(param_5 + 5) = 0;
  param_5[6] = 0;
  param_5[7] = 0;
  param_5[8] = 0;
  param_5[0x14] = (long)param_5 + 0x108b7;
  param_5[0x15] = 0xffff;
  local_30 = 0;
  local_88 = param_1;
  pbStack_80 = param_1;
  local_68 = param_6;
  memset(param_5 + 0x14a16,0,0x10000);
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
    local_88 = param_1 + __n;
    param_5[0x10] = __n;
  }
  if (param_5[0x10] == 0x107ff) {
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
  iVar3 = FUN_00106c2c(local_c0,param_5,0,0);
  if (iVar3 == 0) {
    uVar4 = 0;
    pbVar5 = param_3;
LAB_00107108:
    do {
      uVar2 = local_a8;
      uVar1 = local_b0;
      if (local_b8 == 0) goto code_r0x00107110;
      if (uVar4 == 0) {
        param_1 = local_88 + -local_b8;
      }
      if ((local_b0 < 3) || (0x2000 < local_a8 && local_b0 < 4)) {
        uVar4 = uVar4 + 1;
        FUN_00106c2c(local_c0,param_5,1,0);
      }
      else {
        uVar7 = uVar4;
        if (uVar4 == 0) {
          if ((local_28 == 3) && (iVar8 = 0, local_b0 < local_b8)) {
LAB_00107364:
            FUN_00106c2c(local_c0,param_5,1,0);
            if ((uVar2 < 0x2001 && uVar1 < 9) && (0x2000 < local_a8)) {
              iVar8 = iVar8 + 1;
            }
            if (uVar1 + (long)iVar8 <= local_b0) {
              uVar4 = uVar4 + 1;
              local_30 = local_30 + 1;
              goto LAB_00107108;
            }
            if (uVar4 != 0) {
              if (uVar4 == 1) goto LAB_00107218;
              uVar7 = 1;
              goto LAB_001072ac;
            }
            uVar7 = 1;
          }
          local_28 = 0;
        }
        else {
          if (uVar4 == 1) {
            if ((local_28 != 3) && (local_b0 < local_b8)) goto LAB_00107360;
            uVar7 = 0;
LAB_00107218:
            if (local_28 != 3) goto LAB_001072ac;
            pbVar6 = pbVar5 + 1;
            pbVar5[-2] = pbVar5[-2] & 0x1f;
            *pbVar5 = *param_1;
            local_20 = local_20 + 1;
            param_1 = param_1 + 1;
          }
          else {
            if (local_b0 < local_b8) {
LAB_00107360:
              iVar8 = 1;
              goto LAB_00107364;
            }
            uVar7 = 0;
LAB_001072ac:
            pbVar6 = (byte *)_lzo1b_store_run(pbVar5,param_1,uVar4);
            if (0x117 < uVar4) {
              local_28 = 0;
              pbVar5 = pbVar6;
              goto LAB_00107250;
            }
          }
          local_28 = uVar1;
          pbVar5 = pbVar6;
        }
LAB_00107250:
        if (uVar2 < 0x2001 && uVar1 < 9) {
          *pbVar5 = (byte)(uVar2 - 1) & 0x1f | ((char)uVar1 + -1) * ' ';
          pbVar5[1] = (byte)(uVar2 - 1 >> 5);
          local_10 = local_10 + 1;
          pbVar6 = pbVar5;
        }
        else {
          pbVar6 = pbVar5 + 1;
          if (uVar1 < 0x23) {
            *pbVar5 = (char)uVar1 - 3U | 0x20;
          }
          else {
            uVar4 = uVar1 - 0x22;
            *pbVar5 = 0x20;
            pbVar5 = pbVar6;
            for (; pbVar6 = pbVar5 + 1, 0xff < uVar4; uVar4 = uVar4 - 0xff) {
              *pbVar5 = 0;
              pbVar5 = pbVar6;
            }
            *pbVar5 = (byte)uVar4;
          }
          *pbVar6 = (byte)uVar2;
          pbVar6[1] = (byte)(uVar2 >> 8);
          local_28 = 0;
          local_8 = local_8 + 1;
        }
        pbVar5 = pbVar6 + 2;
        uVar4 = 0;
        FUN_00106c2c(local_c0,param_5,uVar1,uVar7 + 1);
      }
      local_58 = (byte *)((long)pbVar5 - (long)param_3);
    } while( true );
  }
LAB_00107164:
  return iVar3;
code_r0x00107110:
  if (uVar4 != 0) {
    pbVar5 = (byte *)_lzo1b_store_run(pbVar5,param_1,uVar4);
  }
  pbVar5[0] = 0x21;
  pbVar5[1] = 0;
  pbVar5[2] = 0;
  local_58 = pbVar5 + (3 - (long)param_3);
  *param_4 = local_58;
  if ((local_68 != 0) && (*(code **)(local_68 + 0x10) != (code *)0x0)) {
    (**(code **)(local_68 + 0x10))(local_68,local_60,local_58,0);
  }
  goto LAB_00107164;
}

