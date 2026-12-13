// 功能：功能未能确认；函数体调用了 FUN_0002e85a、FUN_0002e88c。
// rea decompile_all
// name: FUN_0002f228
// address: 0x2f228
// body: available
// range: 0x2f228-0x2f2af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0002f228(undefined1 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  byte local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_0002e85a(0x12,0x80);
  FUN_0002e88c(0x13,0x80);
  FUN_0002e912(5);
  local_20._0_2_ = CONCAT11(param_1,0xa0);
  iVar2 = FUN_0002eabe(0xc,&local_20,2,local_24,auStack_28);
  if (((local_24[0] & 0xf) == 10) && (iVar2 == 1)) {
    FUN_0002e912(5);
    iVar2 = FUN_0002eabe(0xc,param_2,0x10,local_24,auStack_28);
    bVar1 = iVar2 == 1 && (local_24[0] & 0xf) == 10;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

