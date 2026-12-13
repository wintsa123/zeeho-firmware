// 功能：功能未能确认；函数体调用了 FUN_00c15e98、FUN_00c57d34。
// rea decompile_all
// name: FUN_00c60c7c
// address: 0xc60c7c
// body: available
// range: 0xc60c7c-0xc6141f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c60d10) */

long FUN_00c60c7c(long param_1,long param_2,long param_3,ulong *param_4)

{
  ushort uVar1;
  uint uVar2;
  ulong *puVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  ulong *local_50;
  ulong local_48;
  uint local_40;
  ulong local_38;
  uint local_30;
  ulong local_28;
  uint local_20;
  ulong **local_18;
  uint local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_18 = &local_50;
  uVar9 = *(undefined8 *)(param_3 + -0x18);
  puVar8 = *(undefined8 **)(param_3 + -0x30);
  cVar4 = FUN_00c15e98(&local_18,uVar9);
  if (cVar4 == '\0') {
    return 0;
  }
  uVar1 = *(ushort *)(param_2 + 0x12) & 0x7fff;
  cVar4 = FUN_00c57d34(uVar1,param_4);
  puVar3 = local_50;
  if (cVar4 != '\0') {
    cVar4 = FUN_007c4658(local_50,(int)local_50[1] + -1);
    if (cVar4 == '\0') {
      FUN_00780f44(param_2 + -0x30,puVar8);
      FUN_00c16ffc(*(undefined8 *)(param_1 + 8),param_3);
      return param_2;
    }
    uVar9 = FUN_00e98624(*puVar8);
    local_8 = 1;
    local_7 = 1;
    lVar7 = FUN_00f0bbf8(0x38,2);
    FUN_00c4d84c(lVar7,0x28,puVar8,uVar9,&local_18);
    return lVar7;
  }
  if (((*(long *)(param_3 + 8) == 0) || (*(long *)(*(long *)(param_3 + 8) + 8) != 0)) ||
     (uVar2 = *(ushort *)(param_2 + 0x12) & 0xffff7fff, uVar2 - 0x20 < 2)) {
LAB_00c60e84:
    puVar3 = local_50;
    if (uVar1 == 0x22) {
      local_40 = (uint)param_4[1];
      if (local_40 < 0x41) {
        local_48 = *param_4;
      }
      else {
        FUN_00fd8bd8(&local_48,param_4);
      }
      FUN_007c4ae8(&local_38,&local_48);
      if ((uint)puVar3[1] < 0x41) {
        cVar4 = *puVar3 == local_38;
      }
      else {
        cVar4 = FUN_00fd9568(puVar3,&local_38);
      }
      cVar5 = '\0';
      if (cVar4 != '\0') {
        local_20 = (uint)param_4[1];
        if (local_20 < 0x41) {
          local_28 = *param_4;
        }
        else {
          FUN_00fd8bd8(&local_28,param_4);
        }
        FUN_0084721c(&local_18,&local_28,1);
        cVar5 = FUN_007c3f70(&local_18);
        if (0x40 < local_10) {
          FUN_00c572f0(&local_18);
        }
        if (0x40 < local_20) {
          FUN_00c572f0(&local_28);
        }
      }
      if (0x40 < local_30) {
        FUN_00c572f0(&local_38);
      }
      if (0x40 < local_40) {
        FUN_00c572f0(&local_48);
      }
      if (cVar5 != '\0') {
        local_8 = 1;
        local_7 = 1;
        lVar7 = FUN_00f0bbf8(0x38,2);
        FUN_00c4d84c(lVar7,0x24,puVar8,uVar9,&local_18);
        return lVar7;
      }
      if ((uint)local_50[1] < 0x41) {
        cVar4 = *local_50 == *param_4;
      }
      else {
        cVar4 = FUN_00fd9568(local_50,param_4);
      }
      if (cVar4 != '\0') {
        local_20 = (uint)param_4[1];
        if (local_20 < 0x41) {
          local_28 = *param_4;
        }
        else {
          FUN_00fd8bd8(&local_28,param_4);
        }
        FUN_0084721c(&local_18,&local_28,1);
        cVar4 = FUN_007c3f70(&local_18);
        if (0x40 < local_10) {
          FUN_00c572f0(&local_18);
        }
        if (0x40 < local_20) {
          FUN_00c572f0(&local_28);
        }
        if (cVar4 != '\0') {
          local_8 = 1;
          local_7 = 1;
          lVar7 = FUN_00f0bbf8(0x38,2);
          FUN_00c4d84c(lVar7,0x22,puVar8,uVar9,&local_18);
          return lVar7;
        }
      }
      return 0;
    }
    if (uVar1 != 0x24) {
      return 0;
    }
    local_20 = (uint)param_4[1];
    if (local_20 < 0x41) {
      local_28 = *param_4;
    }
    else {
      FUN_00fd8bd8(&local_28,param_4);
    }
    FUN_00868a08(&local_18,&local_28);
    if ((uint)puVar3[1] < 0x41) {
      cVar4 = (ulong **)*puVar3 == local_18;
    }
    else {
      cVar4 = FUN_00fd9568(puVar3,&local_18);
    }
    cVar5 = '\0';
    if (cVar4 != '\0') {
      cVar5 = FUN_007c3f70(param_4);
    }
    if (0x40 < local_10) {
      FUN_00c572f0(&local_18);
    }
    if (0x40 < local_20) {
      FUN_00c572f0(&local_28);
    }
    if (cVar5 == '\0') {
      if ((uint)local_50[1] < 0x41) {
        cVar4 = *local_50 == *param_4;
      }
      else {
        cVar4 = FUN_00fd9568(local_50,param_4);
      }
      if (cVar4 == '\0') {
        return 0;
      }
      local_20 = (uint)param_4[1];
      if (local_20 < 0x41) {
        local_28 = *param_4;
      }
      else {
        FUN_00fd8bd8(&local_28,param_4);
      }
      FUN_00868a08(&local_18,&local_28);
      cVar4 = FUN_007c3f70(&local_18);
      if (0x40 < local_10) {
        FUN_00c572f0(&local_18);
      }
      if (0x40 < local_20) {
        FUN_00c572f0(&local_28);
      }
      if (cVar4 == '\0') {
        return 0;
      }
    }
    local_30 = (uint)param_4[1];
    uVar9 = *puVar8;
    if (local_30 < 0x41) {
      local_38 = *param_4;
    }
    else {
      FUN_00fd8bd8(&local_38,param_4);
    }
    FUN_007c4ae8(&local_28,&local_38);
    uVar9 = FUN_00e9919c(uVar9,&local_28);
    local_8 = 1;
    local_7 = 1;
    lVar7 = FUN_00f0bbf8(0x38,2);
    FUN_00c4d84c(lVar7,0x22,puVar8,uVar9,&local_18);
    if (0x40 < local_20) {
      FUN_00c572f0(&local_28);
    }
    if (local_30 < 0x41) {
      return lVar7;
    }
    FUN_00c572f0(&local_38);
    return lVar7;
  }
  cVar4 = FUN_00846f50(local_50);
  if (cVar4 == '\0') {
    cVar4 = FUN_00c57cb8(puVar3);
    if (cVar4 == '\0') goto LAB_00c60e84;
    cVar4 = FUN_00ed6310(uVar2);
    if (cVar4 == '\0') {
      FUN_00ed6130(*(ushort *)(param_2 + 0x12) & 0x7fff);
    }
    else {
      FUN_00ed6174(*(ushort *)(param_2 + 0x12) & 0x7fff);
    }
    uVar6 = FUN_00ed61b8();
  }
  else {
    cVar4 = FUN_00ed6310(uVar2);
    if (cVar4 == '\0') {
      uVar6 = FUN_00ed6130(*(ushort *)(param_2 + 0x12) & 0x7fff);
    }
    else {
      uVar6 = FUN_00ed6174(*(ushort *)(param_2 + 0x12) & 0x7fff);
    }
  }
  local_30 = (uint)param_4[1];
  uVar9 = *puVar8;
  if (local_30 < 0x41) {
    local_38 = *param_4;
  }
  else {
    FUN_00fd8bd8(&local_38,param_4);
    if (0x40 < local_30) {
      FUN_00fd9464(&local_38);
      local_20 = local_30;
      goto LAB_00c60df4;
    }
  }
  local_38 = local_38 ^ *local_50;
  local_20 = local_30;
LAB_00c60df4:
  local_28 = local_38;
  local_30 = 0;
  uVar9 = FUN_00e9919c(uVar9,&local_28);
  local_8 = 1;
  local_7 = 1;
  lVar7 = FUN_00f0bbf8(0x38,2);
  FUN_00c4d84c(lVar7,uVar6,puVar8,uVar9,&local_18);
  if (0x40 < local_20) {
    FUN_00c572f0(&local_28);
  }
  if (0x40 < local_30) {
    FUN_00c572f0(&local_38);
  }
  return lVar7;
}

