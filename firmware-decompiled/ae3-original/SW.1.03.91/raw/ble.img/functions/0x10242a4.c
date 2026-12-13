// 功能：功能未能确认；函数体调用了 FUN_0102c9dc、FUN_0102c946。
// rea decompile_all
// name: FUN_010242a4
// address: 0x10242a4
// body: available
// range: 0x10242a4-0x1024339 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010242a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined1 auStack_74 [16];
  undefined1 local_64;
  undefined1 local_63;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  
  local_28 = *DAT_0102433c;
  uStack_24 = DAT_0102433c[1];
  uStack_20 = DAT_0102433c[2];
  local_1c = DAT_0102433c[3];
  local_2c = DAT_01024340;
  FUN_0102c9dc(&local_28,param_2,0x20,auStack_74,0);
  local_63 = 1;
  local_64 = 0;
  FUN_0102c946(&local_64,param_6,2,7);
  FUN_0102c946(&local_64,param_5,9,7);
  FUN_0102c946(&local_64,param_4,0x10,0x10);
  FUN_0102c946(&local_64,param_3,0x20,0x10);
  FUN_0102c946(&local_64,&local_2c,0x30,4);
  FUN_0102c946(&local_64,&param_7,0x34,1);
  FUN_0102c9dc(auStack_74,&local_64,0x35,param_1,0);
  return;
}

