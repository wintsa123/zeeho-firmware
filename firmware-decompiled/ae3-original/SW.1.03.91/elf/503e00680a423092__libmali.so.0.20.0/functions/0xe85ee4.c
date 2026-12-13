// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e85ee4
// address: 0xe85ee4
// body: available
// range: 0xe85ee4-0xe865ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e85ee4(undefined8 *param_1,char *param_2,ulong *param_3)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void **ppvVar6;
  ulong uVar7;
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
  
  uVar4 = (uint)param_3[1];
  if (uVar4 < 0x41) {
    if ((*param_3 == 0) || (*param_3 == 1)) {
LAB_00e85f1c:
      FUN_00e85e7c(param_1,*(undefined4 *)(param_2 + 4));
      return param_1;
    }
  }
  else {
    iVar3 = FUN_00fd9f6c(param_3);
    if (uVar4 - iVar3 < 0x41) {
      if (*(long *)*param_3 == 0) goto LAB_00e85f1c;
      iVar3 = FUN_00fd9f6c(param_3);
    }
    if (iVar3 == uVar4 - 1) goto LAB_00e85f1c;
  }
  local_70 = (void *)0x0;
  local_68 = 1;
  local_58 = 1;
  local_60 = (void *)0x0;
  if (*param_2 == '\0') {
    local_8 = *(uint *)(param_2 + 4);
    if (local_8 < 0x41) {
      local_10 = (void *)0x0;
      uVar7 = 1L << (local_8 - 1 & 0x3f);
LAB_00e864e4:
      local_10 = (void *)((ulong)local_10 | uVar7);
    }
    else {
      uVar4 = local_8 - 1;
      FUN_00fd8a88(&local_10,0,0);
      uVar7 = 1L << (uVar4 & 0x3f);
      if (local_8 < 0x41) goto LAB_00e864e4;
      uVar4 = uVar4 >> 6;
      *(ulong *)((long)local_10 + (ulong)uVar4 * 8) =
           *(ulong *)((long)local_10 + (ulong)uVar4 * 8) | uVar7;
    }
    if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
      operator_delete__(local_70);
    }
    uVar4 = *(uint *)(param_2 + 4);
    local_68 = local_8;
    local_70 = local_10;
    local_8 = uVar4;
    if (uVar4 < 0x41) {
      uVar4 = uVar4 - 1 & 0x3f;
      local_10 = (void *)(0xffffffffffffffff >> ((ulong)(0x3f - uVar4) & 0x3f));
      uVar7 = ~(1L << uVar4);
    }
    else {
      FUN_00fd8a88(&local_10,0xffffffffffffffff,1);
      uVar7 = ~(1L << (uVar4 - 1 & 0x3f));
      if (0x40 < local_8) {
        uVar4 = uVar4 - 1 >> 6;
        *(ulong *)((long)local_10 + (ulong)uVar4 * 8) =
             *(ulong *)((long)local_10 + (ulong)uVar4 * 8) & uVar7;
        goto LAB_00e85ff8;
      }
    }
    local_10 = (void *)((ulong)local_10 & uVar7);
  }
  else {
    uVar4 = *(uint *)(param_2 + 4);
    local_8 = uVar4;
    if (uVar4 < 0x41) {
      local_10 = (void *)0x0;
    }
    else {
      FUN_00fd8a88(&local_10,0,0);
      if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
        operator_delete__(local_70);
      }
      uVar4 = *(uint *)(param_2 + 4);
    }
    local_70 = local_10;
    local_68 = local_8;
    local_8 = uVar4;
    if (uVar4 < 0x41) {
      local_10 = (void *)(0xffffffffffffffff >> (-uVar4 & 0x3f));
    }
    else {
      FUN_00fd8a88(&local_10,0xffffffffffffffff,1);
    }
  }
LAB_00e85ff8:
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  uVar4 = local_8;
  local_60 = local_10;
  local_58 = local_8;
  if (*param_2 == '\0') {
    uVar1 = (uint)param_3[1];
    if (uVar1 < 0x41) {
      uVar7 = *param_3;
      if (uVar7 != 0xffffffffffffffffU >> ((ulong)(0x40 - uVar1) & 0x3f)) goto LAB_00e86414;
    }
    else {
      uVar5 = FUN_00fda17c(param_3);
      if (uVar1 != uVar5) {
        uVar7 = *(ulong *)(*param_3 + (ulong)(uVar1 - 1 >> 6) * 8);
LAB_00e86414:
        local_38 = 1;
        local_40 = (void *)0x0;
        local_48 = 1;
        local_50 = (void *)0x0;
        if ((uVar7 & 1L << (ulong)(uVar1 - 1 & 0x3f)) == 0) {
          FUN_00fe1afc(&local_10,&local_70,param_3,2);
          if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
            operator_delete__(local_50);
          }
          ppvVar6 = &local_60;
        }
        else {
          FUN_00fe1afc(&local_10,&local_60,param_3,2);
          if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
            operator_delete__(local_50);
          }
          ppvVar6 = &local_70;
        }
        local_50 = local_10;
        local_48 = local_8;
        FUN_00fe1afc(&local_10,ppvVar6,param_3,0);
        goto joined_r0x00e86134;
      }
    }
    local_28 = uVar4;
    if (uVar4 < 0x41) {
      local_30 = local_60;
LAB_00e8605c:
      local_30 = (void *)(0xffffffffffffffffU >> (-local_28 & 0x3f) &
                         ((ulong)local_30 ^ 0xffffffffffffffff));
    }
    else {
      FUN_00fd8bd8(&local_30,&local_60);
      if (local_28 < 0x41) goto LAB_00e8605c;
      FUN_00fd9788(&local_30);
    }
    FUN_00fd8e14(&local_30);
    uVar4 = local_28;
    local_18 = local_28;
    local_20 = local_30;
    local_28 = 0;
    local_8 = local_68;
    if (local_68 < 0x41) {
      *(uint *)(param_1 + 1) = uVar4;
      local_10 = local_70;
      *param_1 = local_30;
      *(uint *)(param_1 + 3) = local_68;
      param_1[2] = local_70;
      goto LAB_00e8626c;
    }
    FUN_00fd8bd8(&local_10,&local_70);
    *(uint *)(param_1 + 1) = uVar4;
    *param_1 = local_20;
    *(uint *)(param_1 + 3) = local_8;
    param_1[2] = local_10;
    pvVar2 = local_30;
    uVar4 = local_28;
  }
  else {
    local_50 = (void *)0x0;
    local_48 = 1;
    local_38 = 1;
    local_40 = (void *)0x0;
    FUN_00fe19bc(&local_10,&local_70,param_3,2);
    if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
      operator_delete__(local_50);
    }
    local_50 = local_10;
    local_48 = local_8;
    FUN_00fe19bc(&local_10,&local_60,param_3,0);
joined_r0x00e86134:
    if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
      operator_delete__(local_40);
    }
    local_38 = local_8;
    local_40 = local_10;
    if (*param_2 == '\0') {
      FUN_00fda7b4(&local_10,&local_50,*(undefined4 *)(param_2 + 4));
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      local_50 = local_10;
      local_48 = local_8;
      FUN_00fda7b4(&local_10,&local_40,*(undefined4 *)(param_2 + 4));
    }
    else {
      FUN_00fda758(&local_50);
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      local_50 = local_10;
      local_48 = local_8;
      FUN_00fda758(&local_10,&local_40,*(undefined4 *)(param_2 + 4));
    }
    if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
      operator_delete__(local_40);
    }
    local_38 = local_8;
    local_40 = local_10;
    local_8 = local_48;
    if (local_48 < 0x41) {
      local_10 = local_50;
    }
    else {
      FUN_00fd8bd8(&local_10,&local_50);
    }
    local_28 = local_38;
    if (local_38 < 0x41) {
      local_30 = local_40;
    }
    else {
      FUN_00fd8bd8(&local_30,&local_40);
    }
    FUN_00fd902c(&local_30,1);
    *(uint *)(param_1 + 1) = local_8;
    *param_1 = local_10;
    *(uint *)(param_1 + 3) = local_28;
    local_20 = local_30;
    param_1[2] = local_30;
    pvVar2 = local_50;
    uVar4 = local_48;
    if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
      operator_delete__(local_40);
      pvVar2 = local_50;
      uVar4 = local_48;
    }
  }
  if ((0x40 < uVar4) && (pvVar2 != (void *)0x0)) {
    operator_delete__(pvVar2);
  }
LAB_00e8626c:
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  if (local_68 < 0x41) {
    return param_1;
  }
  if (local_70 == (void *)0x0) {
    return param_1;
  }
  operator_delete__(local_70);
  return param_1;
}

