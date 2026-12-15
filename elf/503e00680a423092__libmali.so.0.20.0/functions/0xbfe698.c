// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00bfe698
// address: 0xbfe698
// body: available
// range: 0xbfe698-0xbfeadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00bfe698(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 local_180;
  undefined8 uStack_178;
  long local_170;
  long local_168;
  undefined1 *local_160;
  uint local_158;
  undefined4 local_154;
  undefined1 auStack_150 [32];
  long local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  long local_110;
  long local_108;
  undefined1 *local_100;
  uint local_f8;
  undefined4 local_f4;
  undefined1 auStack_f0 [32];
  long local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_b0;
  long local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined4 local_94;
  undefined1 auStack_90 [32];
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  long local_48;
  undefined1 *local_40;
  uint local_38;
  undefined4 local_34;
  undefined1 auStack_30 [32];
  long local_10;
  undefined8 local_8;
  
  local_160 = auStack_150;
  local_110 = *(long *)(param_2 + 8);
  local_158 = 0;
  local_48 = local_110 + (ulong)*(uint *)(param_2 + 0x10) * 0x18;
  local_154 = 4;
  local_128 = 0;
  local_170 = local_110;
  local_168 = local_110;
  local_130 = local_48;
  if (local_110 != local_48) {
    FUN_00bfe2a0(&local_180);
    local_110 = *(long *)(param_2 + 8) + (ulong)*(uint *)(param_2 + 0x10) * 0x18;
    local_48 = local_168;
  }
  uVar3 = local_158;
  local_100 = auStack_f0;
  local_40 = auStack_30;
  uStack_58 = uStack_178;
  local_60 = local_180;
  local_f8 = 0;
  local_f4 = 4;
  local_c8 = 0;
  local_38 = 0;
  local_34 = 4;
  local_108 = local_110;
  local_d0 = local_110;
  local_50 = local_170;
  if (local_158 == 0) {
  }
  else if (local_160 == auStack_150) {
    uVar2 = (ulong)local_158;
    if (4 < uVar2) {
      FUN_00ffe354(&local_40,local_40,uVar2,8);
      uVar2 = (ulong)local_158;
    }
    if (uVar2 != 0) {
      memcpy(local_40,local_160,uVar2 << 3);
    }
    local_158 = 0;
    local_38 = uVar3;
  }
  else {
    local_40 = local_160;
    local_34 = local_154;
    local_154 = 0;
    local_158 = 0;
    local_160 = auStack_150;
    local_38 = uVar3;
  }
  uVar4 = local_f8;
  local_a0 = auStack_90;
  local_10 = local_130;
  local_8 = local_128;
  uStack_b8 = uStack_118;
  local_c0 = local_120;
  local_98 = 0;
  local_94 = 4;
  local_b0 = local_110;
  local_a8 = local_108;
  if (local_f8 != 0) {
    if (local_100 == auStack_f0) {
      uVar2 = (ulong)local_f8;
      if (4 < uVar2) {
        FUN_00ffe354(&local_a0,local_a0,uVar2,8);
        uVar2 = (ulong)local_f8;
      }
      if (uVar2 != 0) {
        memcpy(local_a0,local_100,uVar2 << 3);
      }
      local_f8 = 0;
      uVar3 = local_38;
      local_98 = uVar4;
    }
    else {
      local_a0 = local_100;
      local_94 = local_f4;
      local_f4 = 0;
      local_f8 = 0;
      local_100 = auStack_f0;
      local_98 = uVar4;
    }
  }
  puVar1 = param_1 + 6;
  param_1[1] = uStack_58;
  *param_1 = local_60;
  local_70 = local_d0;
  local_68 = local_c8;
  param_1[2] = local_50;
  param_1[3] = local_48;
  param_1[4] = puVar1;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 4;
  if (uVar3 != 0) {
    if ((undefined1 **)(param_1 + 4) != &local_40) {
      if (local_40 == auStack_30) {
        uVar2 = (ulong)uVar3;
        if (4 < uVar2) {
          FUN_00ffe354(param_1 + 4,puVar1,uVar2,8);
          puVar1 = (undefined8 *)param_1[4];
          uVar2 = (ulong)local_38;
        }
        if (uVar2 != 0) {
          memcpy(puVar1,local_40,uVar2 << 3);
        }
        *(uint *)(param_1 + 5) = uVar3;
        local_38 = 0;
        uVar4 = local_98;
      }
      else {
        param_1[4] = local_40;
        *(uint *)(param_1 + 5) = uVar3;
        *(undefined4 *)((long)param_1 + 0x2c) = local_34;
        local_34 = 0;
        local_38 = 0;
        local_40 = auStack_30;
      }
    }
  }
  param_1[10] = local_10;
  param_1[0xb] = local_8;
  param_1[0xc] = local_c0;
  param_1[0xe] = local_b0;
  param_1[0xf] = local_a8;
  puVar1 = param_1 + 0x12;
  param_1[0xd] = uStack_b8;
  param_1[0x10] = puVar1;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)((long)param_1 + 0x8c) = 4;
  if ((uVar4 != 0) && ((undefined1 **)(param_1 + 0x10) != &local_a0)) {
    if (local_a0 != auStack_90) {
      param_1[0x10] = local_a0;
      *(undefined4 *)((long)param_1 + 0x8c) = local_94;
      *(uint *)(param_1 + 0x11) = uVar4;
      param_1[0x16] = local_70;
      param_1[0x17] = local_68;
      goto LAB_00bfe85c;
    }
    uVar2 = (ulong)uVar4;
    if (4 < uVar2) {
      FUN_00ffe354(param_1 + 0x10,puVar1,uVar2,8);
      puVar1 = (undefined8 *)param_1[0x10];
      uVar2 = (ulong)local_98;
    }
    if (local_a0 != local_a0 + uVar2 * 8) {
      memcpy(puVar1,local_a0,uVar2 * 8);
    }
    *(uint *)(param_1 + 0x11) = uVar4;
    local_98 = 0;
  }
  param_1[0x16] = local_70;
  param_1[0x17] = local_68;
  if (local_a0 != auStack_90) {
    free(local_a0);
  }
LAB_00bfe85c:
  if (local_40 != auStack_30) {
    free(local_40);
  }
  if (local_100 != auStack_f0) {
    free(local_100);
  }
  if (local_160 != auStack_150) {
    free(local_160);
  }
  return param_1;
}

