// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c2b32c
// address: 0xc2b32c
// body: available
// range: 0xc2b32c-0xc2b607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c2b32c(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  uint uVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  void *local_38;
  uint local_30;
  void *local_28;
  uint local_20;
  void *local_18;
  uint local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar7 = *(undefined8 *)(param_2 + -0x30);
  if (*(char *)(param_2 + 0x10) != '$') {
    return 0;
  }
  if (*(long *)(param_2 + 8) == 0) {
    return 0;
  }
  if (*(long *)(*(long *)(param_2 + 8) + 8) != 0) {
    return 0;
  }
  uVar1 = *(uint *)(param_4 + 0x20);
  lVar6 = param_4 + 0x18;
  if (uVar1 < 0x41) {
    local_38 = *(void **)(param_4 + 0x18);
    if (local_38 == (void *)0x0) {
      return 0;
    }
    if (((long)local_38 - 1U & (ulong)local_38) != 0) {
      return 0;
    }
    local_30 = uVar1;
  }
  else {
    iVar4 = FUN_00fda1f4(lVar6);
    if (iVar4 != 1) {
      return 0;
    }
    local_30 = uVar1;
    FUN_00fd8bd8(&local_38,lVar6);
  }
  FUN_00fd91b4(&local_38,1);
  uVar1 = local_30;
  local_20 = local_30;
  local_28 = local_38;
  local_30 = 0;
  if (uVar1 < 0x41) {
    local_18 = (void *)((ulong)local_38 & *(ulong *)(param_3 + 0x18));
LAB_00c2b3e8:
    bVar3 = local_18 == (void *)0x0;
    local_28 = local_18;
  }
  else {
    FUN_00fd925c(&local_28,param_3 + 0x18);
    uVar1 = local_20;
    pvVar2 = local_28;
    local_10 = local_20;
    local_18 = local_28;
    local_20 = 0;
    if (uVar1 < 0x41) goto LAB_00c2b3e8;
    uVar5 = FUN_00fd9f6c(&local_18);
    bVar3 = uVar1 == uVar5;
    if (((pvVar2 != (void *)0x0) && (operator_delete__(pvVar2), 0x40 < local_20)) &&
       (local_28 != (void *)0x0)) {
      operator_delete__(local_28);
    }
  }
  if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
    operator_delete__(local_38);
  }
  if (!bVar3) {
    return 0;
  }
  local_20 = *(uint *)(param_3 + 0x20);
  if (local_20 < 0x41) {
    local_28 = *(void **)(param_3 + 0x18);
LAB_00c2b428:
    local_18 = (void *)((ulong)local_28 & *(ulong *)(param_4 + 0x18));
  }
  else {
    FUN_00fd8bd8(&local_28,param_3 + 0x18);
    if (local_20 < 0x41) goto LAB_00c2b428;
    FUN_00fd925c(&local_28,lVar6);
    uVar1 = local_20;
    pvVar2 = local_28;
    local_10 = local_20;
    local_18 = local_28;
    local_20 = 0;
    if (0x40 < uVar1) {
      uVar5 = FUN_00fd9f6c(&local_18);
      bVar3 = uVar5 == uVar1;
      if (((pvVar2 != (void *)0x0) && (operator_delete__(pvVar2), 0x40 < local_20)) &&
         (local_28 != (void *)0x0)) {
        operator_delete__(local_28);
      }
      goto LAB_00c2b448;
    }
  }
  bVar3 = local_18 == (void *)0x0;
  local_28 = local_18;
LAB_00c2b448:
  if (bVar3) {
    FUN_00780f44(param_5 + -0x30,uVar7);
    return param_5;
  }
  local_8 = 1;
  local_7 = 1;
  uVar7 = FUN_00c2b224(*(undefined8 *)(param_1 + 0x10),uVar7,param_4,&local_18);
  FUN_00f11628(uVar7,param_2);
  local_8 = 1;
  local_7 = 1;
  lVar6 = FUN_00ed403c(0x1d,uVar7,param_4,&local_18,0);
  return lVar6;
}

