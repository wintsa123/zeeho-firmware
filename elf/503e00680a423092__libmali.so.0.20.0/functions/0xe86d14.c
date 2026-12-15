// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e86d14
// address: 0xe86d14
// body: available
// range: 0xe86d14-0xe86f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e86d14(ulong *param_1,ulong *param_2)

{
  void *pvVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  uVar5 = (uint)param_1[1];
  if (uVar5 < 0x41) {
    if ((*param_1 == param_1[2]) &&
       (*param_1 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f))) {
      return 0;
    }
LAB_00e86d68:
    uVar5 = (uint)param_2[1];
    if (uVar5 < 0x41) goto LAB_00e86d78;
LAB_00e86eb4:
    cVar2 = FUN_00fd9568(param_2,param_2 + 2);
    if (cVar2 != '\0') {
      uVar3 = FUN_00fda17c(param_2);
      if (uVar5 == uVar3) {
        return 1;
      }
      goto LAB_00e86edc;
    }
  }
  else {
    cVar2 = FUN_00fd9568(param_1,param_1 + 2);
    if (cVar2 == '\0') goto LAB_00e86d68;
    uVar3 = FUN_00fda17c(param_1);
    if (uVar5 == uVar3) {
      return 0;
    }
    uVar5 = (uint)param_2[1];
    if (0x40 < uVar5) goto LAB_00e86eb4;
LAB_00e86d78:
    if (*param_2 == param_2[2]) {
      if (*param_2 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f)) {
        return 1;
      }
LAB_00e86edc:
      local_28 = (uint)param_1[3];
      goto joined_r0x00e86ee8;
    }
  }
  local_28 = (uint)param_1[3];
joined_r0x00e86ee8:
  if (local_28 < 0x41) {
    local_30 = (void *)param_1[2];
  }
  else {
    FUN_00fd8bd8(&local_30,param_1 + 2);
  }
  FUN_00fd90d4(&local_30,param_1);
  uVar5 = local_28;
  local_8 = (uint)param_2[3];
  local_38 = local_28;
  local_40 = local_30;
  local_28 = 0;
  if (local_8 < 0x41) {
    local_10 = (void *)param_2[2];
  }
  else {
    FUN_00fd8bd8(&local_10,param_2 + 2);
  }
  FUN_00fd90d4(&local_10,param_2);
  uVar3 = local_8;
  pvVar1 = local_10;
  local_18 = local_8;
  local_20 = local_10;
  local_8 = 0;
  uVar4 = FUN_00fd9598(&local_40,&local_20);
  if ((((0x40 < uVar3) && (pvVar1 != (void *)0x0)) && (operator_delete__(pvVar1), 0x40 < local_8))
     && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < uVar5) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  return uVar4 >> 0x1f & 1;
}

