// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x168 处的操作。
// rea decompile_all
// name: FUN_00985194
// address: 0x985194
// body: available
// range: 0x985194-0x98534b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00985194(long param_1,long param_2)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  uint local_28 [4];
  undefined1 local_18 [16];
  bool local_8;
  
  lVar7 = *(long *)(param_1 + 0x160);
  if (lVar7 == 0) {
    uVar6 = FUN_0099e4b0(*(undefined8 *)(param_1 + 0x158));
    return uVar6;
  }
  if (*(char *)(param_1 + 0x168) == '\0') {
    *(undefined1 *)(param_1 + 0x168) = 1;
    uVar2 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
    local_18._0_3_ = 0x10000;
    if (uVar2 < 4) {
      uVar3 = 6;
    }
    else {
      uVar3 = 0x17;
    }
    local_18._0_2_ = uVar3;
    FUN_0097e9e0(param_1,param_1 + 0x10,0x10,local_18,0);
    lVar7 = *(long *)(param_1 + 0x160);
    uVar6 = (ulong)*(uint *)(param_2 + 8);
    lVar4 = *(long *)(param_2 + uVar6 * -8 + 8);
  }
  else {
    uVar6 = (ulong)*(uint *)(param_2 + 8);
    lVar4 = *(long *)(param_2 + uVar6 * -8 + 8);
  }
  if (lVar4 == 0) {
    auVar8 = ZEXT816(0);
    lVar4 = *(long *)(param_2 + uVar6 * -8);
  }
  else {
    auVar8 = FUN_00ef0c6c();
    lVar4 = *(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8);
  }
  if (lVar4 == 0) {
    auVar9 = ZEXT816(0);
    uVar5 = FUN_0097e5fc(param_1,param_2);
    cVar1 = *(char *)(param_2 + 0x38);
  }
  else {
    auVar9 = FUN_00ef0c6c();
    uVar5 = FUN_0097e5fc(param_1,param_2);
    cVar1 = *(char *)(param_2 + 0x38);
  }
  if (cVar1 == '\0') {
  }
  else {
    local_18 = FUN_00ef0c6c(*(undefined8 *)(param_2 + 0x30));
  }
  local_8 = cVar1 != '\0';
  local_38 = auVar9;
  local_48 = auVar8;
  FUN_00f774c0(local_28,lVar7,local_48,local_38,uVar5,local_18,0);
  return (ulong)local_28[0];
}

