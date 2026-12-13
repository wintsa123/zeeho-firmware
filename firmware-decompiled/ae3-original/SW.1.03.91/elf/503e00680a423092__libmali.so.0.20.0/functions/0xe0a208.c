// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e0a208
// address: 0xe0a208
// body: available
// range: 0xe0a208-0xe0a683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00e0a208(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            uint param_5,char param_6)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void **ppvVar6;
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
  
  if (param_6 == '\0') {
    FUN_00e00ca4();
    FUN_00e87258(&local_a0);
    FUN_00e00ca4(param_1,param_3);
    FUN_00e87258(&local_90);
  }
  else {
    FUN_00e00f38(&local_a0);
    FUN_00e00f38(&local_90,param_1,param_3);
  }
  local_78 = param_5;
  if (param_5 < 0x41) {
    local_80 = (void *)(0xffffffffffffffffU >> (-param_5 & 0x3f) & 1);
  }
  else {
    FUN_00fd8a88(&local_80,1,param_6);
  }
  iVar3 = FUN_00fd9610(&local_80,&local_90);
  ppvVar6 = &local_80;
  if (iVar3 < 1) {
    ppvVar6 = &local_90;
  }
  if ((local_88 < 0x41) && (uVar2 = *(uint *)(ppvVar6 + 1), uVar2 < 0x41)) {
    local_90 = (void *)(0xffffffffffffffffU >> (-uVar2 & 0x3f) & (ulong)*ppvVar6);
    local_88 = uVar2;
  }
  else {
    FUN_00fd8db0(&local_90);
  }
  if (param_6 == '\0') {
    local_68 = param_5;
    if (param_5 < 0x41) {
      local_70 = (void *)(0xffffffffffffffff >> (-param_5 & 0x3f));
    }
    else {
      FUN_00fd8a88(&local_70,0xffffffffffffffff,1);
    }
  }
  else {
    FUN_00846fc8(&local_70,param_5);
  }
  if (local_88 < 0x41) {
    local_20 = local_90;
    local_18 = local_88;
  }
  else {
    local_18 = local_88;
    FUN_00fd8bd8(&local_20,&local_90);
  }
  FUN_00fd91b4(&local_20,1);
  uVar2 = local_18;
  local_8 = local_18;
  local_10 = local_20;
  local_18 = 0;
  if (uVar2 < 0x41) {
    local_10 = (void *)(0xffffffffffffffffU >> (-uVar2 & 0x3f) &
                       ((ulong)local_20 ^ 0xffffffffffffffff));
  }
  else {
    FUN_00fd9788(&local_10);
  }
  FUN_00fd8e14(&local_10);
  FUN_00fd8f54(&local_10,&local_70);
  local_58 = local_8;
  local_60 = local_10;
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  bVar1 = param_6 == '\0';
  if (bVar1) {
    ppvVar6 = &local_30;
    FUN_00e00d34(ppvVar6,param_1,param_4);
    iVar3 = FUN_00fd9598(ppvVar6,&local_60);
  }
  else {
    ppvVar6 = &local_40;
    FUN_00e00f58(ppvVar6,param_1,param_4);
    iVar3 = FUN_00fd9610(ppvVar6,&local_60);
  }
  if (iVar3 < 0) {
    local_48 = *(uint *)(ppvVar6 + 1);
  }
  else {
    ppvVar6 = &local_60;
    local_48 = local_58;
  }
  if (local_48 < 0x41) {
    local_50 = *ppvVar6;
  }
  else {
    FUN_00fd8bd8(&local_50);
  }
  if (((bVar1) && (0x40 < local_28)) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  if (((!bVar1) && (0x40 < local_38)) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  local_18 = local_48;
  if (local_48 < 0x41) {
    local_20 = local_50;
  }
  else {
    FUN_00fd8bd8(&local_20,&local_50);
  }
  FUN_00fd90d4(&local_20,&local_a0);
  local_8 = local_18;
  local_10 = local_20;
  local_18 = 0;
  uVar4 = FUN_00de9a6c(param_1,&local_10);
  uVar5 = FUN_00de9a6c(param_1,&local_90);
  uVar4 = FUN_00e0a160(param_1,uVar4,uVar5,0);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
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
  if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
    operator_delete__(local_a0);
  }
  return uVar4;
}

