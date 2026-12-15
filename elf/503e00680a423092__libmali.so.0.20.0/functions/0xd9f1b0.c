// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d9f1b0
// address: 0xd9f1b0
// body: available
// range: 0xd9f1b0-0xd9f53f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d9f1b0(void *param_1,void *param_2,void *param_3,ulong *param_4,char param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  ulong *local_38;
  void *local_30;
  ulong **local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  ulong **local_8;
  
  if (param_2 == param_3) {
    local_28 = &local_38;
    local_30 = param_2;
    if (*(char *)((long)param_1 + 0x10) == '3') {
      if (param_2 == *(void **)((long)param_1 + -0x30)) {
        cVar2 = FUN_00c15e98(&local_28,*(undefined8 *)((long)param_1 + -0x18));
        goto joined_r0x00d9f358;
      }
    }
    else if (((*(char *)((long)param_1 + 0x10) == '\x05') &&
             (*(short *)((long)param_1 + 0x12) == 0x1b)) &&
            (plVar5 = (long *)((long)param_1 +
                              ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -0x18),
            param_2 == (void *)*plVar5)) {
      cVar2 = FUN_00c25110(&local_28,plVar5[3]);
joined_r0x00d9f358:
      if (cVar2 != '\0') {
        local_18 = (uint)local_38[1];
        if (local_18 < 0x41) {
          local_20 = (void *)*local_38;
        }
        else {
          FUN_00fd8bd8(&local_20);
        }
        FUN_007c4ae8(&local_10,&local_20);
        if ((uint)param_4[1] < 0x41) {
          cVar2 = (void *)*param_4 == local_10;
        }
        else {
          cVar2 = FUN_00fd9568(param_4,&local_10);
        }
        if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        if (cVar2 != '\0') goto LAB_00d9f320;
      }
    }
  }
  if (param_1 == param_3) {
    local_28 = &local_38;
    local_30 = param_1;
    cVar2 = FUN_00d9f0c8(&local_30,param_2);
    if (cVar2 != '\0') {
      local_18 = (uint)local_38[1];
      if (local_18 < 0x41) {
        local_20 = (void *)*local_38;
LAB_00d9f3fc:
        local_20 = (void *)(0xffffffffffffffffU >> (-local_18 & 0x3f) &
                           ((ulong)local_20 ^ 0xffffffffffffffff));
      }
      else {
        FUN_00fd8bd8(&local_20);
        if (local_18 < 0x41) goto LAB_00d9f3fc;
        FUN_00fd9788(&local_20);
      }
      uVar1 = local_18;
      local_8 = (ulong **)CONCAT44(local_8._4_4_,local_18);
      local_10 = local_20;
      local_18 = 0;
      if ((uint)param_4[1] < 0x41) {
        cVar2 = (void *)*param_4 == local_20;
      }
      else {
        cVar2 = FUN_00fd9568(param_4,&local_10);
      }
      if ((((0x40 < uVar1) && (local_10 != (void *)0x0)) &&
          (operator_delete__(local_10), 0x40 < local_18)) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      if (cVar2 != '\0') {
LAB_00d9f320:
        if (param_5 == '\0') {
          param_2 = param_1;
        }
        return (long)param_2;
      }
    }
  }
  if ((uint)param_4[1] < 0x41) {
    uVar4 = *param_4;
    if (uVar4 == 0) {
      return 0;
    }
    if ((uVar4 - 1 & uVar4) != 0) {
      return 0;
    }
  }
  else {
    iVar3 = FUN_00fda1f4(param_4);
    if (iVar3 != 1) {
      return 0;
    }
  }
  if (param_2 == param_3) {
    local_8 = &local_38;
    local_10 = param_2;
    cVar2 = FUN_00d9f13c(&local_10,param_1);
    if (cVar2 != '\0') {
      if ((uint)param_4[1] < 0x41) {
        if (*param_4 == *local_38) goto LAB_00d9f3a4;
      }
      else {
        cVar2 = FUN_00fd9568(param_4);
        if (cVar2 != '\0') goto LAB_00d9f3a4;
      }
    }
  }
  if (param_1 == param_3) {
    local_8 = &local_38;
    local_10 = param_1;
    cVar2 = FUN_00d9f13c(&local_10,param_2);
    if (cVar2 != '\0') {
      if ((uint)param_4[1] < 0x41) {
        cVar2 = *param_4 == *local_38;
      }
      else {
        cVar2 = FUN_00fd9568(param_4);
      }
      if (cVar2 != '\0') {
LAB_00d9f3a4:
        if (param_5 == '\0') {
          param_1 = param_2;
        }
        return (long)param_1;
      }
    }
  }
  return 0;
}

