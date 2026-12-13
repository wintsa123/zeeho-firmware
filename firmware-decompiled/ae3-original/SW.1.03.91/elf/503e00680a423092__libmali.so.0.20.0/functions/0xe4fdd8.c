// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e4fdd8
// address: 0xe4fdd8
// body: available
// range: 0xe4fdd8-0xe500b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00e4fdd8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined1 param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  byte bVar6;
  char local_72;
  byte local_71;
  void *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  undefined1 auStack_30 [16];
  void *local_20;
  uint local_18;
  undefined1 auStack_10 [16];
  
  uVar2 = FUN_00f04d88(*param_1);
  FUN_007a22a4(&local_40,uVar2);
  FUN_007a22a4(&local_20,uVar2);
  FUN_00e4f9f8(param_1,&local_40,param_3,0,param_4,param_5,param_6,0,param_7);
  FUN_00e4f9f8(param_2,&local_20,param_3,0,param_4,param_5,param_6,0,param_7);
  if (local_38 < 0x41) {
    uVar5 = ~((long)local_40 << ((ulong)(0x40 - local_38) & 0x3f));
    iVar3 = (int)LZCOUNT(uVar5);
    if (uVar5 == 0) {
      iVar3 = 0x40;
    }
    if (0x40 < local_18) goto LAB_00e4ff40;
LAB_00e4fec4:
    uVar5 = ~((long)local_20 << ((ulong)(0x40 - local_18) & 0x3f));
    iVar4 = (int)LZCOUNT(uVar5);
    if (uVar5 == 0) {
      iVar4 = 0x40;
    }
    uVar1 = iVar4 + iVar3;
  }
  else {
    iVar3 = FUN_00fda054(&local_40);
    if (local_18 < 0x41) goto LAB_00e4fec4;
LAB_00e4ff40:
    iVar4 = FUN_00fda054(&local_20);
    uVar1 = iVar4 + iVar3;
  }
  bVar6 = 2;
  if (uVar2 <= uVar1) goto LAB_00e4fef4;
  local_48 = local_38;
  if (local_38 < 0x41) {
    local_50 = local_40;
LAB_00e4ff70:
    local_50 = (void *)(0xffffffffffffffffU >> (-local_48 & 0x3f) &
                       ((ulong)local_50 ^ 0xffffffffffffffff));
  }
  else {
    FUN_00fd8bd8(&local_50,&local_40);
    if (local_48 < 0x41) goto LAB_00e4ff70;
    FUN_00fd9788(&local_50);
  }
  local_68 = local_48;
  local_70 = local_50;
  local_48 = local_18;
  if (local_18 < 0x41) {
    local_50 = local_20;
  }
  else {
    FUN_00fd8bd8(&local_50,&local_20);
  }
  FUN_007c4ae8(&local_60,&local_50);
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  FUN_00fddb44(&local_50,&local_70,&local_60,&local_72);
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  bVar6 = 2;
  if (local_72 != '\0') {
    FUN_00fddb44(&local_50,auStack_30,auStack_10,&local_71);
    if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
      operator_delete__(local_50);
    }
    bVar6 = local_71 ^ 1;
  }
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
LAB_00e4fef4:
  FUN_007a2304(&local_20);
  FUN_007a2304(&local_40);
  return bVar6;
}

