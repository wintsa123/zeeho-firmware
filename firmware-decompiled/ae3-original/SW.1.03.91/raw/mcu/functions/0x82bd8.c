// 功能：功能未能确认；函数体调用了 FUN_0002620c。
// rea decompile_all
// name: FUN_00082bd8
// address: 0x82bd8
// body: available
// range: 0x82bd8-0x82c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00082bd8(void)

{
  undefined4 uVar1;
  undefined1 local_1c [4];
  undefined2 local_18;
  
  uVar1 = DAT_00082c60;
  local_1c[0] = 1;
  local_18 = 1;
  FUN_0002620c(DAT_00082c60,4,local_1c);
  FUN_0002620c(uVar1,5,local_1c);
  FUN_0002620c(uVar1,6,local_1c);
  FUN_0002620c(uVar1,7,local_1c);
  FUN_0002620c(uVar1,8,local_1c);
  FUN_0002620c(uVar1,9,local_1c);
  FUN_0002620c(uVar1,10,local_1c);
  FUN_0002620c(uVar1,0xb,local_1c);
  FUN_0002620c(uVar1,0x2a,local_1c);
  local_1c[0] = 0;
  FUN_0002620c(uVar1,0x41,local_1c);
  FUN_0002620c(uVar1,0x26,local_1c);
  return;
}

