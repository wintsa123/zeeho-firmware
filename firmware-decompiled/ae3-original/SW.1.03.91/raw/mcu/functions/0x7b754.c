// 功能：功能未能确认；函数体调用了 FUN_0007c0dc、FUN_0007c11c。
// rea decompile_all
// name: FUN_0007b754
// address: 0x7b754
// body: available
// range: 0x7b754-0x7b7e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007b754(void)

{
  int iVar1;
  
  iVar1 = FUN_0007c0dc();
  if (iVar1 == 2) {
    FUN_0007c11c();
    FUN_00077f10(4);
    FUN_0007c214(0);
    if (*DAT_0007b7ec == '\x01') {
      if (*DAT_0007b7f0 == '\x01') {
        *DAT_0007b7ec = '\0';
        *DAT_0007b7f0 = '\0';
      }
      else {
        FUN_0007bff0(0);
        *DAT_0007b7ec = '\0';
      }
    }
    else {
      FUN_0007bff0(0);
      *DAT_0007b7f0 = '\0';
    }
    FUN_0007bff0(4);
    FUN_0007bff0(10);
    FUN_0007bff0(2);
  }
  else {
    FUN_0007c11c();
    FUN_0007bf30(0);
    FUN_0007bff0(7);
    FUN_0007c07c();
    FUN_00079578(4);
    iVar1 = FUN_0005fdf8();
    if (iVar1 == 1) {
      *DAT_0007b7f0 = '\x01';
    }
    *DAT_0007b7ec = '\x01';
  }
  return;
}

