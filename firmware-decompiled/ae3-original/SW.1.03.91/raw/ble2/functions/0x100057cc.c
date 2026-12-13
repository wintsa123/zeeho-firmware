// 功能：功能未能确认；函数体调用了 FUN_10001790、FUN_100284b8。
// rea decompile_all
// name: FUN_100057cc
// address: 0x100057cc
// body: available
// range: 0x100057cc-0x10005829 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100057cc(void)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar1 = DAT_10005830;
  FUN_10001790(DAT_10005834,3,0x436,DAT_10005838,DAT_1000582c);
  if (*(uint *)(iVar1 + 8) < 0xb) {
    FUN_100284b8(*(uint *)(iVar1 + 8) * 0x54 + iVar1 + 0xc,0);
    FUN_100284b8(iVar1 + *(int *)(iVar1 + 8) * 0x28 + 0x3a8,0,0x28);
    puVar2 = DAT_1000583c;
    iVar3 = *(int *)(iVar1 + 8) + 0xac;
    *(undefined4 *)(iVar1 + iVar3 * 8) = 0;
    *puVar2 = 0;
    *(undefined4 *)(iVar1 + iVar3 * 8 + 4) = 0;
    return;
  }
  return;
}

