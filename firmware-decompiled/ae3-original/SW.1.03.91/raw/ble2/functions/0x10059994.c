// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_10059994
// address: 0x10059994
// body: available
// range: 0x10059994-0x10059a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100599fa to 0x1005c0a8 FUN_1005c0a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10059a10 to 0x1005c100 FUN_1005c100 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10059994(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_1005bfd0(param_1,0);
  iVar3 = *(int *)(DAT_10059a14 + param_1 * 4);
  if (param_2 == 0) {
    iVar2 = FUN_1005c048(iVar1);
    if (iVar2 == 0) {
      FUN_1005a62c(param_1,2,3);
      FUN_1005c0a8(param_1,1,0);
      *(undefined1 *)(iVar3 + 0x82) = *(undefined1 *)(iVar1 + 9);
      FUN_1005a574(param_1,*(undefined1 *)(iVar1 + 8));
      FUN_1005c04c(iVar1,param_1,1);
      FUN_1005c050(param_1,0);
      FUN_1005c0a8(param_1,0,1);
      return;
    }
    if (iVar2 == 1) {
      FUN_1005995c(param_1,*(undefined1 *)(iVar1 + 9),1);
    }
  }
  FUN_1005c100(param_1,0);
  return;
}

