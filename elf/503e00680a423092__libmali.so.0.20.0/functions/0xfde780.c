// 功能：功能未能确认；可见对 LZCOUNT、SQRT 的调用。
// rea decompile_all
// name: FUN_00fde780
// address: 0xfde780
// body: available
// range: 0xfde780-0xfdeef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00fde780(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  double dVar6;
  void *local_a0;
  uint local_98;
  void *local_90;
  uint local_88;
  void *local_80;
  uint local_78;
  void *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  uVar1 = (uint)param_2[1];
  if (uVar1 < 0x41) {
    uVar4 = *param_2;
    iVar3 = (int)LZCOUNT(uVar4);
    if (uVar4 == 0) {
      iVar3 = 0x40;
    }
    if (0x40U - iVar3 < 6) goto LAB_00fde7dc;
    if (0x40U - iVar3 < 0x34) goto LAB_00fde854;
    FUN_00fd8b9c(&local_a0,uVar1,0x10);
    FUN_00fd8b9c(&local_90,(int)param_2[1],1);
    FUN_00fd8b7c(&local_80,(int)param_2[1]);
    FUN_00fd8b9c(&local_70,(int)param_2[1],2);
    if (uVar1 < 5) {
      uVar5 = 2;
      goto LAB_00fde970;
    }
  }
  else {
    iVar3 = FUN_00fd9f6c();
    if (uVar1 - iVar3 < 6) {
      uVar4 = *(ulong *)*param_2;
LAB_00fde7dc:
      FUN_00fd8b9c(param_1,uVar1,(&DAT_0130b7b0)[uVar4]);
      return param_1;
    }
    if (uVar1 - iVar3 < 0x34) {
      uVar4 = *(ulong *)*param_2;
LAB_00fde854:
      dVar6 = SQRT((double)uVar4);
      if (NAN(dVar6)) {
        dVar6 = sqrt((double)uVar4);
      }
      FUN_00fd8b9c(param_1,uVar1,(long)dVar6);
      return param_1;
    }
    FUN_00fd8b9c(&local_a0,uVar1,0x10);
    FUN_00fd8b9c(&local_90,(int)param_2[1],1);
    FUN_00fd8b7c(&local_80,(int)param_2[1]);
    FUN_00fd8b9c(&local_70,(int)param_2[1],2);
  }
  uVar5 = 4;
  do {
    iVar3 = FUN_00fd9598(param_2,&local_a0);
    if (iVar3 < 1) break;
    uVar5 = uVar5 + 2;
    local_8 = local_98;
    if (local_98 < 0x41) {
      local_10 = local_a0;
LAB_00fde918:
      if (local_8 == 2) {
        local_10 = (void *)0x0;
      }
      else {
        local_10 = (void *)(0xffffffffffffffffU >> ((ulong)(0x3f - (local_8 - 1 & 0x3f)) & 0x3f) &
                           (long)local_10 << 2);
      }
    }
    else {
      FUN_00fd8bd8(&local_10,&local_a0);
      if (local_8 < 0x41) goto LAB_00fde918;
      FUN_00fde098(local_10,(ulong)local_8 + 0x3f >> 6,2);
      uVar4 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_8 - 1 & 0x3f)) & 0x3f);
      if (local_8 < 0x41) {
        local_10 = (void *)((ulong)local_10 & uVar4);
      }
      else {
        uVar2 = (int)((ulong)local_8 + 0x3f >> 6) - 1;
        *(ulong *)((long)local_10 + (ulong)uVar2 * 8) =
             *(ulong *)((long)local_10 + (ulong)uVar2 * 8) & uVar4;
      }
    }
    FUN_007c43d0(&local_a0,&local_10);
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
  } while (uVar5 < uVar1);
  uVar5 = uVar5 >> 1;
LAB_00fde970:
  FUN_007c45bc(&local_10,&local_90,uVar5);
  FUN_007c43d0(&local_90,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  while( true ) {
    FUN_00fdad98(&local_30,param_2,&local_90);
    FUN_00fd8f54(&local_30,&local_90);
    local_18 = local_28;
    local_20 = local_30;
    local_28 = 0;
    FUN_00fdad98(&local_10,&local_20,&local_70);
    if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
      operator_delete__(local_80);
    }
    local_80 = local_10;
    local_78 = local_8;
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
      operator_delete__(local_30);
    }
    iVar3 = FUN_00fd9598(&local_90,&local_80);
    if (iVar3 < 1) break;
    if ((local_88 < 0x41) && (local_78 < 0x41)) {
      local_90 = local_80;
      local_88 = local_78;
      FUN_00620e88(&local_90);
    }
    else {
      FUN_00fd8d38(&local_90);
      if (local_88 < 0x41) {
        local_90 = local_80;
      }
      else {
        memcpy(local_90,local_80,((ulong)local_88 + 0x3f >> 6) << 3);
      }
    }
  }
  FUN_00fdd888(&local_60,&local_90,&local_90);
  local_38 = local_88;
  if (local_88 < 0x41) {
    local_40 = local_90;
  }
  else {
    FUN_00fd8bd8(&local_40,&local_90);
  }
  FUN_00fd902c(&local_40,1);
  local_28 = local_38;
  local_30 = local_40;
  local_38 = 0;
  local_18 = local_88;
  if (local_88 < 0x41) {
    local_20 = local_90;
  }
  else {
    FUN_00fd8bd8(&local_20,&local_90);
  }
  FUN_00fd902c(&local_20,1);
  local_8 = local_18;
  local_10 = local_20;
  local_18 = 0;
  FUN_00fdd888(&local_50,&local_30,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  iVar3 = FUN_00fd9598(param_2,&local_60);
  if (iVar3 < 0) {
    *(uint *)(param_1 + 1) = local_88;
    *param_1 = (ulong)local_90;
    local_88 = 0;
  }
  else {
    local_18 = local_48;
    if (local_48 < 0x41) {
      local_20 = local_50;
    }
    else {
      FUN_00fd8bd8(&local_20,&local_50);
    }
    FUN_00fd90d4(&local_20,&local_60);
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    FUN_00fdad98(&local_30,&local_10,&local_70);
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    local_8 = (uint)param_2[1];
    if (local_8 < 0x41) {
      local_10 = (void *)*param_2;
    }
    else {
      FUN_00fd8bd8(&local_10,param_2);
    }
    FUN_00fd90d4(&local_10,&local_60);
    uVar1 = local_8;
    local_18 = local_8;
    local_20 = local_10;
    iVar3 = FUN_00fd9598(&local_20,&local_30);
    if (iVar3 < 0) {
      *(uint *)(param_1 + 1) = local_88;
      *param_1 = (ulong)local_90;
      local_88 = 0;
    }
    else {
      local_8 = local_88;
      if (local_88 < 0x41) {
        local_10 = local_90;
      }
      else {
        FUN_00fd8bd8(&local_10,&local_90);
      }
      FUN_00fd902c(&local_10,1);
      *(uint *)(param_1 + 1) = local_8;
      *param_1 = (ulong)local_10;
    }
    if ((0x40 < uVar1) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
      operator_delete__(local_30);
    }
  }
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
  if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
    operator_delete__(local_80);
  }
  if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
    operator_delete__(local_90);
  }
  if (local_98 < 0x41) {
    return param_1;
  }
  if (local_a0 == (void *)0x0) {
    return param_1;
  }
  operator_delete__(local_a0);
  return param_1;
}

