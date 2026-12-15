// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00107138
// address: 0x107138
// body: available
// range: 0x107138-0x107763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00107138(undefined8 param_1,long param_2,long *param_3,long *param_4,long param_5,int param_6,
            int param_7,undefined8 param_8)

{
  char cVar1;
  ulong uVar2;
  byte bVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  char local_84;
  byte local_83;
  byte local_82;
  undefined1 local_81;
  uint local_80;
  uint local_7c;
  uint local_78 [2];
  long local_70;
  long lStack_68;
  long local_60;
  long local_58;
  int local_50;
  undefined4 uStack_4c;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  undefined8 local_28;
  ulong local_20;
  ulong local_18;
  long local_10;
  undefined8 local_8;
  
  local_70 = *param_3;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  uVar5 = FUN_00106f98(param_1,param_2,&local_70,&local_80,param_8);
  lVar10 = local_70;
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  if (local_80 == 0xffffffff) {
    uVar5 = FUN_00107024(param_1,param_2,&local_70,&lStack_68,param_8);
    lVar10 = local_70;
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    lVar7 = local_70 + lStack_68;
    *param_3 = lVar7;
    uVar5 = FUN_00107024(param_1,param_2,&local_70,&local_50,param_8);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    local_60 = CONCAT44(uStack_4c,local_50);
    if (param_7 == 0) goto LAB_00107258;
    bVar4 = local_60 == 0xffffffff || local_60 == -1;
  }
  else {
    if (local_80 == 0) {
      return 0xfffffff6;
    }
    lVar7 = local_70 + (ulong)local_80;
    *param_3 = lVar7;
    uVar5 = FUN_00106f98(param_1,param_2,&local_70,&local_50,param_8);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    local_60 = (long)local_50;
    if (param_7 == 0) {
LAB_00107258:
      if (local_60 == 0) {
        return 0;
      }
      local_60 = lVar10 - local_60;
      goto LAB_00107268;
    }
    bVar4 = local_60 == -1;
  }
  if (bVar4) {
    return 0;
  }
  local_60 = param_5 + local_60;
LAB_00107268:
  local_82 = 4;
  local_10 = 0;
  local_8._0_6_ = CONCAT15(0xff,(undefined5)local_8);
  uVar5 = FUN_00106f98(param_1,param_2,&local_60,&local_7c,param_8);
  lVar10 = local_60;
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  if (local_7c == 0xffffffff) {
    uVar5 = FUN_00107024(param_1,param_2,&local_60,&local_58,param_8);
    lVar6 = local_58;
    lVar10 = local_60;
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    uVar5 = FUN_00107024(param_1,param_2,&local_60,&local_50,param_8);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    if (-CONCAT44(uStack_4c,local_50) != (ulong)(param_7 != 0)) {
      return 0xfffffff8;
    }
    local_40 = lVar6 + lVar10;
  }
  else {
    uVar5 = FUN_00106f98(param_1,param_2,&local_60,&local_50,param_8);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    if (local_50 + (uint)(param_7 != 0) != 0) {
      return 0xfffffff8;
    }
    local_40 = lVar10 + (ulong)local_7c;
  }
  uVar5 = FUN_00106eb8(param_1,*(undefined8 *)(param_2 + 0x18),&local_60,&local_84,param_8);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  if (1 < (byte)(local_84 - 3U) && local_84 != '\x01') {
    return 0xfffffff7;
  }
  uVar8 = 0;
  local_78[0] = 0;
  local_78[1] = local_78[1] & 0xffffff00;
  while( true ) {
    uVar5 = FUN_00106eb8(param_1,*(undefined8 *)(param_2 + 0x18),&local_60,&local_83,param_8);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    if (local_83 == 0) break;
    if (uVar8 < 4) {
      *(byte *)((long)local_78 + uVar8) = local_83;
      uVar8 = uVar8 + 1;
    }
  }
  uVar5 = FUN_001070ac(param_1,param_2,&local_60,&local_28,param_8);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  uVar8 = 0;
  uVar9 = 0;
  do {
    uVar5 = FUN_00106eb8(param_1,*(undefined8 *)(param_2 + 0x18),&local_60,&local_50,param_8);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    uVar2 = uVar8 & 0x3f;
    uVar8 = uVar8 + 7;
    uVar9 = uVar9 | ((ulong)(byte)local_50 & 0x7f) << uVar2;
  } while ((char)(byte)local_50 < '\0');
  if ((uVar8 < 0x40) && (((byte)local_50 >> 6 & 1) != 0)) {
    uVar9 = uVar9 | -1L << (uVar8 & 0x3f);
  }
  local_20 = uVar9;
  if (local_84 == '\x01') {
    uVar5 = FUN_00106eb8(param_1,*(undefined8 *)(param_2 + 0x18),&local_60,&local_83);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    local_18 = (ulong)local_83;
  }
  else {
    uVar5 = FUN_001070ac(param_1,param_2,&local_60,&local_18,param_8);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
  }
  if ((char)local_78[0] == 'z') {
    local_8 = local_8 | 0x1000000000000;
    uVar5 = FUN_001070ac(param_1,param_2,&local_60,&local_50,param_8);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    lVar10 = 1;
  }
  else {
    lVar10 = 0;
  }
  do {
    cVar1 = *(char *)(lVar10 + (long)local_78);
    if (cVar1 == '\0') break;
    switch(cVar1) {
    case 'L':
      uVar5 = FUN_00106eb8(param_1,*(undefined8 *)(param_2 + 0x18),&local_60,&local_83,param_8);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      local_8._0_6_ = CONCAT15(local_83,(undefined5)local_8);
      break;
    default:
      if ((local_8 & 0x1000000000000) == 0) {
        return 0xfffffff8;
      }
      goto LAB_001075d4;
    case 'P':
      uVar5 = FUN_00106eb8(param_1,*(undefined8 *)(param_2 + 0x18),&local_60,&local_81,param_8);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      uVar5 = FUN_00109218(param_1,param_2,&local_60,local_81,param_4,&local_10,param_8);
      goto LAB_00107574;
    case 'R':
      uVar5 = FUN_00106eb8(param_1,*(undefined8 *)(param_2 + 0x18),&local_60,&local_82,param_8);
LAB_00107574:
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      break;
    case 'S':
      local_8 = local_8 | 0x6000000000000;
    }
    lVar10 = lVar10 + 1;
  } while (lVar10 != 5);
LAB_001075d4:
  bVar3 = local_82;
  local_48 = local_60;
  local_8._0_5_ = CONCAT14(local_82,(undefined4)local_8);
  uVar5 = FUN_00109218(param_1,param_2,&local_70,local_82,param_4,local_78,param_8);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  uVar5 = FUN_00109218(param_1,param_2,&local_70,bVar3 & 0xf,param_4,&local_58,param_8);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  *param_4 = CONCAT44(local_78[1],local_78[0]);
  param_4[1] = local_58 + CONCAT44(local_78[1],local_78[0]);
  param_4[3] = local_10;
  if ((local_8 & 0x1000000000000) == 0) {
    lVar10 = 0;
  }
  else {
    uVar5 = FUN_001070ac(param_1,param_2,&local_70,&local_50,param_8);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    lVar10 = local_70 + CONCAT44(uStack_4c,local_50);
  }
  uVar5 = FUN_00109218(param_1,param_2,&local_70,local_8._5_1_,param_4,param_4 + 2,param_8);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  if (param_6 != 0) {
    param_4[6] = 0x4800000001;
    lVar6 = FUN_00102a8c(&DAT_0013f258);
    param_4[7] = lVar6;
    if (lVar6 == 0) {
      return 0xfffffffe;
    }
    if ((local_8._6_1_ >> 1 & 1) != 0) {
      uVar5 = FUN_00106f08(param_1,param_2,&local_70,&local_8,param_8);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      uVar5 = FUN_00106f08(param_1,param_2,&local_70,(long)&local_8 + 2,param_8);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
    }
    if ((local_8 & 0x1000000000000) == 0) {
      local_38 = local_70;
    }
    else {
      local_38 = lVar10;
    }
    local_30 = lVar7;
    memcpy((void *)param_4[7],&local_48,0x48);
  }
  return 0;
}

