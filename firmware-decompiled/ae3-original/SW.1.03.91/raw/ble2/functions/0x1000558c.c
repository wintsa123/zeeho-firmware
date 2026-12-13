// 功能：功能未能确认；函数体调用了 FUN_10001790、FUN_10001954。
// rea decompile_all
// name: FUN_1000558c
// address: 0x1000558c
// body: available
// range: 0x1000558c-0x100055e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100055de to 0x10001790 FUN_10001790 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000558c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar3 = DAT_100055f4;
  uVar2 = DAT_100055f0;
  iVar1 = DAT_100055e4;
  if (*(int *)(DAT_100055e4 + 8) == 0) {
    FUN_10001790(DAT_100055ec,1,0x340,DAT_100055e8);
    return;
  }
  uVar6 = 0;
  iVar5 = DAT_100055e4 + 0x3a8;
  iVar4 = DAT_100055e4 + 0xc;
  do {
    FUN_10001954(uVar2,iVar5,0x28);
    FUN_10001954(uVar3,iVar4,0x54);
    uVar6 = uVar6 + 1;
    iVar5 = iVar5 + 0x28;
    iVar4 = iVar4 + 0x54;
  } while (uVar6 < *(uint *)(iVar1 + 8));
  return;
}

