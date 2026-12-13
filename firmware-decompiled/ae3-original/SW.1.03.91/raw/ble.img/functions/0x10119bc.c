// 功能：功能未能确认；函数体调用了 FUN_01011424、FUN_010128c0。
// rea decompile_all
// name: FUN_010119bc
// address: 0x10119bc
// body: available
// range: 0x10119bc-0x1011a45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_010119bc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_1c;
  undefined2 local_1a [3];
  
  local_1a[0] = 0x40;
  local_1c = 0;
  uVar1 = FUN_01011424(DAT_01011a48);
  iVar2 = FUN_010128c0(param_1,param_2,param_3,uVar1,local_1a);
  if (iVar2 == 0) {
    iVar2 = FUN_01011428(param_1,DAT_01011a48,local_1a[0],&local_1c);
    if (iVar2 == 0) {
      FUN_0100f51e(DAT_01011a4c,DAT_01011a48,local_1c);
      FUN_01010c18(1);
    }
    else {
      FUN_0100b004(DAT_01011a54,1,DAT_01011a5c,DAT_01011a58,iVar2);
      FUN_01010c2c(1);
    }
  }
  else {
    FUN_0100b004(DAT_01011a54,1,0x304,DAT_01011a50,iVar2);
    FUN_01010c2c(1);
  }
  return iVar2;
}

