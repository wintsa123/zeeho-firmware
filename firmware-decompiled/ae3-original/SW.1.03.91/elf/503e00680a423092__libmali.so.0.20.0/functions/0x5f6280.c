// 功能：功能未能确认；函数体调用了 FUN_005f612c。
// rea decompile_all
// name: FUN_005f6280
// address: 0x5f6280
// body: available
// range: 0x5f6280-0x5f634f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5f6344 to 0x5f612c FUN_005f612c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f6280(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  *param_1 = (ulong)param_2;
  uVar4 = *(ulong *)(param_2[4] + 0x40);
  param_1[1] = uVar4;
  uVar2 = *(ulong *)(param_2[4] + 0x48);
  param_1[2] = uVar2;
  uVar3 = param_2[4];
  param_1[3] = uVar3;
  if (uVar4 == uVar2) {
    if (param_2 == *(ulong **)(uVar3 + 0x20)) {
      *param_1 = 0;
      return;
    }
    puVar1 = (ulong *)(*param_2 & 0xfffffffffffffff8);
    if ((puVar1 == (ulong *)0x0) || (((uint)*puVar1 >> 2 & 1) == 0)) {
      while ((*(ushort *)((long)puVar1 + 0x36) >> 2 & 1) != 0) {
        puVar1 = (ulong *)(*puVar1 & 0xfffffffffffffff8);
      }
    }
    *param_1 = (ulong)puVar1;
    return;
  }
  if (param_2 == *(ulong **)(uVar3 + 0x20)) {
    FUN_005f612c();
    return;
  }
  puVar1 = (ulong *)(*param_2 & 0xfffffffffffffff8);
  if ((puVar1 == (ulong *)0x0) || (((uint)*puVar1 >> 2 & 1) == 0)) {
    while ((*(ushort *)((long)puVar1 + 0x36) >> 2 & 1) != 0) {
      puVar1 = (ulong *)(*puVar1 & 0xfffffffffffffff8);
    }
    *param_1 = (ulong)puVar1;
    param_1[1] = *(ulong *)(puVar1[4] + 0x48);
  }
  else {
    *param_1 = (ulong)puVar1;
    param_1[1] = *(ulong *)(puVar1[4] + 0x48);
  }
  return;
}

