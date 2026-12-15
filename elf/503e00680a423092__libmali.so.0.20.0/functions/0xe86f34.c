// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e86f34
// address: 0xe86f34
// body: available
// range: 0xe86f34-0xe870ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e86f34(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  ulong *puVar6;
  ulong *local_20;
  uint local_18;
  ulong *local_10;
  uint local_8;
  
  uVar1 = (uint)param_1[1];
  local_8 = uVar1;
  if (uVar1 < 0x41) {
    if ((*param_1 != param_1[2]) ||
       (*param_1 != 0xffffffffffffffffU >> ((ulong)(0x40 - uVar1) & 0x3f))) {
LAB_00e86f68:
      local_18 = (uint)param_1[3];
      if (local_18 < 0x41) {
        local_20 = (ulong *)param_1[2];
      }
      else {
        FUN_00fd8bd8(&local_20,param_1 + 2);
      }
      FUN_00fd90d4(&local_20,param_1);
      uVar1 = local_18;
      puVar6 = local_20;
      local_8 = local_18;
      local_10 = local_20;
      local_18 = 0;
      if (uVar1 < 0x41) {
        return param_2 < local_20;
      }
      bVar2 = true;
      iVar4 = FUN_00fd9f6c(&local_10);
      if (uVar1 - iVar4 < 0x41) {
        bVar2 = param_2 < (ulong *)*puVar6;
      }
      if (local_10 == (ulong *)0x0) {
        return bVar2;
      }
      operator_delete__(local_10);
      if (local_18 < 0x41) {
        return bVar2;
      }
      puVar6 = local_20;
      goto LAB_00e86fec;
    }
    local_10 = (ulong *)(0xffffffffffffffff >> (-uVar1 & 0x3f));
  }
  else {
    cVar3 = FUN_00fd9568(param_1,param_1 + 2);
    if ((cVar3 == '\0') || (uVar5 = FUN_00fda17c(param_1), uVar1 != uVar5)) goto LAB_00e86f68;
    FUN_00fd8a88(&local_10,0xffffffffffffffff,1);
  }
  uVar1 = local_8;
  if (local_8 < 0x41) {
    return (ulong *)((long)param_2 + -1) < local_10;
  }
  iVar4 = FUN_00fd9f6c(&local_10);
  puVar6 = local_10;
  if (uVar1 - iVar4 < 0x41) {
    bVar2 = (ulong *)((long)param_2 + -1) < (ulong *)*local_10;
  }
  else {
    bVar2 = true;
  }
LAB_00e86fec:
  if (puVar6 == (ulong *)0x0) {
    return bVar2;
  }
  operator_delete__(puVar6);
  return bVar2;
}

