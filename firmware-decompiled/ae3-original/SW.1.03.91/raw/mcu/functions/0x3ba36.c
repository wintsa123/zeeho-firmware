// 功能：功能未能确认；检查条件 param_3 == 2。
// rea decompile_all
// name: FUN_0003ba36
// address: 0x3ba36
// body: available
// range: 0x3ba36-0x3bac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0003ba36(undefined4 param_1,byte *param_2,int param_3)

{
  byte bVar1;
  
  if (param_3 == 2) {
    if (*param_2 < 7) {
      FUN_00040c88(4,DAT_0003bad0,DAT_0003bacc,0xcf7,DAT_0003bac8,*param_2,param_2[1]);
      bVar1 = *param_2;
      if (bVar1 == 1) {
        FUN_0006b0e8(param_1,param_2[1]);
      }
      else if (bVar1 == 2) {
        FUN_0006b1f0(param_1,param_2[1]);
      }
      else if (bVar1 == 3) {
        FUN_0006b2f8(param_1,param_2[1]);
      }
      else if (bVar1 == 4) {
        FUN_0006b464(param_1,param_2[1]);
      }
      else if (bVar1 == 5) {
        FUN_0006b5bc(param_1,param_2[1]);
      }
      else if (bVar1 == 6) {
        FUN_0006b714(param_1,param_2[1]);
      }
    }
    else {
      FUN_00076fdc(param_1,0x79);
    }
  }
  else {
    FUN_00076fdc(param_1,0x78);
  }
  return;
}

