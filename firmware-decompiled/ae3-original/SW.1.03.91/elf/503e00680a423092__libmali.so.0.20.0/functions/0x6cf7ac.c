// 功能：功能未能确认；函数体调用了 FUN_006cf32c、FUN_005debd0。
// rea decompile_all
// name: FUN_006cf7ac
// address: 0x6cf7ac
// body: available
// range: 0x6cf7ac-0x6cf86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006cf7fc) */
/* WARNING: Removing unreachable block (ram,0x006cf808) */
/* WARNING: Removing unreachable block (ram,0x006cf810) */
/* WARNING: Removing unreachable block (ram,0x006cf818) */
/* WARNING: Removing unreachable block (ram,0x006cf834) */
/* WARNING: Removing unreachable block (ram,0x006cf820) */
/* WARNING: Removing unreachable block (ram,0x006cf828) */

void FUN_006cf7ac(long param_1)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  undefined1 *puVar3;
  
  puVar3 = &DAT_0140e830;
  uVar1 = FUN_006cf32c(*(undefined8 *)(param_1 + 0x14e8));
  *(undefined8 *)(param_1 + 0x14e8) = uVar1;
  if (std::string::_Rep::_S_empty_rep_storage == 0) {
    return;
  }
  uVar1 = thunk_FUN_010210a8();
  uVar1 = FUN_005debd0(uVar1,"Error: ");
  uVar2 = std::string::_Rep::_S_empty_rep_storage;
  uVar1 = FUN_0101f278(uVar1,&DAT_0140e830,std::string::_Rep::_S_empty_rep_storage);
  FUN_005debd0(uVar1,"\n");
  FUN_006cf32c(extraout_x1,uVar2 & 0xffffffff,puVar3);
  return;
}

