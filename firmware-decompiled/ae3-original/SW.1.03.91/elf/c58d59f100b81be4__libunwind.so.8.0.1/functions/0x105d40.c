// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00105d40
// address: 0x105d40
// body: available
// range: 0x105d40-0x1061c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00105d40(undefined8 param_1,undefined8 param_2,long *param_3,long *param_4,long param_5,
            int param_6,int param_7,undefined8 param_8)

{
  char cVar1;
  ulong uVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  void *__dest;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint *puVar9;
  long lVar10;
  uint *puVar11;
  byte bVar12;
  long local_70;
  uint local_68 [2];
  uint *local_60;
  uint *local_58;
  long local_50;
  uint *local_48;
  long local_40;
  uint *local_38;
  long local_30;
  undefined8 local_28;
  ulong local_20;
  ulong local_18;
  long local_10;
  undefined8 local_8;
  
  puVar9 = (uint *)*param_3;
  local_48 = (uint *)0x0;
  local_38 = (uint *)0x0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  puVar11 = puVar9 + 1;
  uVar8 = *puVar9;
  if (uVar8 == 0xffffffff) {
    puVar11 = puVar9 + 3;
    local_60 = puVar9 + 5;
    lVar10 = *(long *)(puVar9 + 1) + (long)puVar11;
    *param_3 = lVar10;
    lVar6 = *(long *)(puVar9 + 3);
    if (param_7 != 0) {
      bVar4 = lVar6 == 0xffffffff || lVar6 == -1;
      goto LAB_00105dac;
    }
  }
  else {
    if (uVar8 == 0) {
      return 0xfffffff6;
    }
    lVar10 = (long)puVar11 + (ulong)uVar8;
    *param_3 = lVar10;
    local_60 = puVar9 + 2;
    lVar6 = (long)(int)puVar9[1];
    if (param_7 != 0) {
      bVar4 = lVar6 == -1;
LAB_00105dac:
      if (bVar4) {
        return 0;
      }
      puVar11 = (uint *)(lVar6 + param_5);
      goto LAB_00105dfc;
    }
  }
  if (lVar6 == 0) {
    return 0;
  }
  puVar11 = (uint *)((long)puVar11 - lVar6);
LAB_00105dfc:
  local_8 = 0xff0000000000;
  local_10 = 0;
  if (*puVar11 == 0xffffffff) {
    local_58 = puVar11 + 5;
    local_40 = *(long *)(puVar11 + 1) + 0xc;
    if (-*(long *)(puVar11 + 3) != (ulong)(param_7 != 0)) {
      return 0xfffffff8;
    }
  }
  else {
    local_40 = (ulong)*puVar11 + 4;
    local_58 = puVar11 + 2;
    if (puVar11[1] + (uint)(param_7 != 0) != 0) {
      return 0xfffffff8;
    }
  }
  local_40 = (long)puVar11 + local_40;
  bVar12 = (byte)*local_58;
  uVar8 = (uint)bVar12;
  if (1 < (byte)(bVar12 - 3) && bVar12 != 1) {
    return 0xfffffff7;
  }
  local_68[1] = local_68[1] & 0xffffff00;
  uVar7 = 0;
  local_68[0] = 0;
  puVar11 = (uint *)((long)local_58 + 1);
  while( true ) {
    local_58 = (uint *)((long)puVar11 + 1);
    uVar3 = *puVar11;
    if ((byte)uVar3 == 0) break;
    puVar11 = local_58;
    if (uVar7 < 4) {
      *(byte *)((long)local_68 + uVar7) = (byte)uVar3;
      uVar7 = uVar7 + 1;
    }
  }
  uVar5 = FUN_00105d0c(&local_58,&local_28);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  uVar7 = 0;
  local_20 = 0;
  puVar11 = local_58;
  while( true ) {
    local_58 = (uint *)((long)puVar11 + 1);
    bVar12 = (byte)*puVar11;
    uVar2 = uVar7 & 0x3f;
    uVar7 = uVar7 + 7;
    local_20 = local_20 | ((ulong)bVar12 & 0x7f) << uVar2;
    if (-1 < (char)bVar12) break;
    puVar11 = local_58;
  }
  if ((uVar7 < 0x40) && ((bVar12 >> 6 & 1) != 0)) {
    local_20 = local_20 | -1L << (uVar7 & 0x3f);
  }
  if (uVar8 == 1) {
    local_18 = (ulong)*(byte *)local_58;
    local_58 = (uint *)((long)puVar11 + 2);
  }
  else {
    uVar5 = FUN_00105d0c(&local_58,&local_18);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
  }
  if ((char)local_68[0] == 'z') {
    local_8 = local_8 | 0x1000000000000;
    uVar5 = FUN_00105d0c(&local_58,&local_50);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    lVar6 = 1;
  }
  else {
    lVar6 = 0;
  }
  bVar12 = 4;
  do {
    cVar1 = *(char *)(lVar6 + (long)local_68);
    if (cVar1 == '\0') break;
    switch(cVar1) {
    case 'L':
      local_8._0_6_ = CONCAT15((byte)*local_58,(undefined5)local_8);
      local_58 = (uint *)((long)local_58 + 1);
      break;
    default:
      if ((local_8 & 0x1000000000000) == 0) {
        return 0xfffffff8;
      }
      goto LAB_00106074;
    case 'P':
      uVar8 = *local_58;
      local_58 = (uint *)((long)local_58 + 1);
      uVar5 = FUN_001075d8(param_1,param_2,&local_58,(byte)uVar8,param_4,&local_10,param_8);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      break;
    case 'R':
      bVar12 = (byte)*local_58;
      local_58 = (uint *)((long)local_58 + 1);
      break;
    case 'S':
      local_8 = local_8 | 0x6000000000000;
    }
    lVar6 = lVar6 + 1;
  } while (lVar6 != 5);
LAB_00106074:
  local_48 = local_58;
  local_8._0_5_ = CONCAT14(bVar12,(undefined4)local_8);
  uVar5 = FUN_001075d8(param_1,param_2,&local_60,bVar12,param_4,&local_70,param_8);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  uVar5 = FUN_001075d8(param_1,param_2,&local_60,bVar12 & 0xf,param_4,local_68,param_8);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  *param_4 = local_70;
  param_4[1] = CONCAT44(local_68[1],local_68[0]) + local_70;
  param_4[3] = local_10;
  if ((local_8 & 0x1000000000000) == 0) {
    puVar11 = (uint *)0x0;
  }
  else {
    uVar5 = FUN_00105d0c(&local_60,&local_50);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    puVar11 = (uint *)((long)local_60 + local_50);
  }
  uVar5 = FUN_001075d8(param_1,param_2,&local_60,local_8._5_1_,param_4,param_4 + 2,param_8);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  if (param_6 != 0) {
    param_4[6] = 0x4800000001;
    __dest = (void *)FUN_00102aac(&DAT_0013d298);
    uVar7 = local_8;
    param_4[7] = (long)__dest;
    if (__dest == (void *)0x0) {
      return 0xfffffffe;
    }
    if ((local_8._6_1_ >> 1 & 1) != 0) {
      local_8 = CONCAT44(local_8._4_4_,*local_60);
      local_60 = local_60 + 1;
    }
    if ((uVar7 & 0x1000000000000) == 0) {
      local_38 = local_60;
    }
    else {
      local_38 = puVar11;
    }
    local_30 = lVar10;
    memcpy(__dest,&local_48,0x48);
  }
  return 0;
}

