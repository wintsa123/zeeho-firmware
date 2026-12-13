// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_1006a3f8
// address: 0x1006a3f8
// body: available
// range: 0x1006a3f8-0x1006a4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1006a3f8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined1 auStack_38 [28];
  uint local_1c;
  
  iVar1 = DAT_1006a4b4;
  if (param_3 == 0) {
    FUN_1006a81c(DAT_1006a4b4 + -0x18);
    FUN_1003813c(iVar1,param_4 + 0x154,0x18);
  }
  else {
    FUN_1003813c(DAT_1006a4b4 + -0x18,param_4 + 0x154,0x18);
    FUN_1006a81c(iVar1);
  }
  FUN_10069a50(DAT_1006a4b4 + -0x18,DAT_1006a4b4 + -0x18,0x18);
  FUN_10069a76(DAT_1006a4b4 + -0x18,DAT_1006a4b4 + -0x18,0x18);
  FUN_10069a50(iVar1,iVar1,0x18);
  FUN_10069a76(iVar1,iVar1,0x18);
  iVar1 = DAT_1006a4b4 + 0x18;
  FUN_1003813c(iVar1,param_1,0x10);
  FUN_10069a76(iVar1,iVar1,0x10);
  iVar1 = DAT_1006a4b4 + 0x28;
  FUN_1003813c(iVar1,param_2,0x10);
  FUN_10069a76(iVar1,iVar1,0x10);
  FUN_1006d954(DAT_1006a4b4 + -0x18,auStack_38,0x50);
  *param_5 = local_1c - DAT_1006a4b8 * (local_1c / DAT_1006a4b8);
  return;
}

