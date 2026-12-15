// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: lzo1f_999_compress_callback
// address: 0x10cbfc
// body: available
// range: 0x10cbfc-0x10d05b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int lzo1f_999_compress_callback
              (void *param_1,ulong param_2,byte *param_3,undefined8 *param_4,undefined8 *param_5,
              long param_6,long param_7)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  size_t __n;
  ulong uVar8;
  undefined4 local_c0 [2];
  ulong local_b8;
  ulong local_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  void *local_88;
  void *pvStack_80;
  long local_78;
  long local_68;
  undefined8 local_60;
  byte *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  ulong local_28;
  ulong uStack_20;
  long local_18;
  long local_10;
  long local_8;
  
  local_78 = (long)param_1 + param_2;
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
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_48 = 0;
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
  local_30 = 0;
  local_88 = param_1;
  pvStack_80 = param_1;
  local_68 = param_6;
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
    local_88 = (void *)((long)param_1 + __n);
    param_5[0x10] = __n;
  }
  if (param_5[0x10] == 0x47ff) {
    param_5[0x10] = 0;
  }
  uVar3 = param_5[9];
  param_5[0x12] = 0x800;
  if (uVar3 < 3) {
    *(undefined1 *)((long)param_5 + uVar3 + 0xb8) = 0;
    *(undefined2 *)((long)param_5 + uVar3 + 0xb9) = 0;
  }
  *(undefined4 *)(param_5 + 5) = 0;
  if (param_7 != 0) {
    param_5[3] = param_7;
  }
  iVar2 = FUN_0010c89c(local_c0,param_5,0,0);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar3 = 0;
  pbVar4 = param_3;
  do {
    while( true ) {
      uVar1 = local_a8;
      if (local_b8 == 0) {
        if (uVar3 != 0) {
          pbVar4 = (byte *)FUN_0010c7e4(pbVar4,param_1,uVar3,param_3);
        }
        pbVar4[0] = 0xe1;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        local_58 = pbVar4 + (3 - (long)param_3);
        *param_4 = local_58;
        if (local_68 == 0) {
          return 0;
        }
        if (*(code **)(local_68 + 0x10) == (code *)0x0) {
          return 0;
        }
        (**(code **)(local_68 + 0x10))(local_68,local_60,local_58,0);
        return 0;
      }
      if (uVar3 == 0) {
        param_1 = (void *)((long)local_88 - local_b8);
      }
      if (local_b0 < 3) {
        iVar2 = -1;
        uVar8 = 0;
      }
      else {
        uVar8 = local_b0;
        if (uVar3 < 3) {
          iVar2 = 1;
        }
        else if (uVar3 == 3) {
          iVar2 = 3;
        }
        else {
          iVar2 = 3;
          if (uVar3 != 0x1f) {
            iVar2 = 1;
          }
        }
      }
      if ((uVar8 != 0 && iVar2 < 0) != (uVar8 == 0)) break;
      if (local_b8 <= uVar8) goto LAB_0010cfa0;
      FUN_0010c89c(local_c0,param_5,1,0);
      if ((uVar1 < 0x801 && uVar8 < 9) && (0x800 < local_a8)) {
        iVar2 = iVar2 + 1;
      }
      else if (((local_b0 < 9) && (local_a8 < 0x801)) && (0x800 < uVar1)) {
        iVar2 = iVar2 + -1;
      }
      else if (((uVar8 == 3) && (local_b0 == 3)) && (local_a8 < 0x1001)) {
        iVar2 = iVar2 - (uint)(0x800 < uVar1);
      }
      if (local_b0 < uVar8 + (long)iVar2) {
        lVar7 = 1;
        goto LAB_0010cf28;
      }
      uVar3 = uVar3 + 1;
      local_30 = local_30 + 1;
    }
    if (uVar8 == 0) {
      uVar3 = uVar3 + 1;
      FUN_0010c89c(local_c0,param_5,1,0);
    }
    else {
LAB_0010cfa0:
      lVar7 = 0;
LAB_0010cf28:
      if (uVar3 == 0) {
        local_28 = 0;
        uStack_20 = 0;
        pbVar5 = pbVar4;
      }
      else {
        pbVar5 = (byte *)FUN_0010c7e4(pbVar4,param_1,uVar3,param_3);
        local_28 = uVar3;
        uStack_20 = uVar8;
      }
      if (uVar1 < 0x801 && uVar8 < 9) {
        pbVar4 = pbVar5 + 2;
        *pbVar5 = (byte)(((uint)(uVar1 - 1) & 7) << 2) | ((char)uVar8 + -2) * ' ';
        pbVar5[1] = (byte)(uVar1 - 1 >> 3);
        local_10 = local_10 + 1;
      }
      else if (uVar1 < 0x1001 && uVar8 == 3) {
        if (local_28 == 0) goto LAB_0010cffc;
        pbVar4 = pbVar5 + 2;
        *pbVar5 = (byte)(((uint)(uVar1 - 0x801) & 7) << 2);
        pbVar5[1] = (byte)(uVar1 - 0x801 >> 3);
        local_18 = local_18 + 1;
      }
      else {
        if (uVar8 < 0x22) {
LAB_0010cffc:
          pbVar6 = pbVar5 + 1;
          *pbVar5 = (char)uVar8 - 2U | 0xe0;
        }
        else {
          *pbVar5 = 0xe0;
          pbVar4 = pbVar5 + 1;
          for (uVar3 = uVar8 - 0x21; pbVar6 = pbVar4 + 1, 0xff < uVar3; uVar3 = uVar3 - 0xff) {
            *pbVar4 = 0;
            pbVar4 = pbVar6;
          }
          *pbVar4 = (byte)uVar3;
        }
        pbVar4 = pbVar6 + 2;
        *pbVar6 = (byte)(((uint)uVar1 & 0x3f) << 2);
        pbVar6[1] = (byte)(uVar1 >> 6);
        local_8 = local_8 + 1;
      }
      uVar3 = 0;
      FUN_0010c89c(local_c0,param_5,uVar8,lVar7 + 1);
    }
    local_58 = (byte *)((long)pbVar4 - (long)param_3);
  } while( true );
}

