// 功能：功能未能确认；函数体调用了 FUN_010091f0、FUN_010182bc。
// rea decompile_all
// name: FUN_0100f82c
// address: 0x100f82c
// body: available
// range: 0x100f82c-0x100f8a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0100f82c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_010091f0();
  if (iVar1 == 0) {
    iVar1 = FUN_010182bc(param_2,DAT_0100f8a4,2);
    if (iVar1 == 0) {
      uVar2 = FUN_0100a984(param_2 + 8,param_3 + -8);
      uVar3 = 0;
      if (*(ushort *)(param_2 + 6) != uVar2) {
        FUN_0100b004(DAT_0100f8ac,1,0x5e,DAT_0100f8b4,(uint)*(ushort *)(param_2 + 6),uVar2);
        uVar3 = 0x10a;
      }
    }
    else {
      FUN_0100b004(DAT_0100f8ac,1,0x58,DAT_0100f8b0);
      uVar3 = 0x10a;
    }
  }
  else {
    FUN_0100b004(DAT_0100f8ac,1,0x54,DAT_0100f8a8);
    uVar3 = 0x102;
  }
  return uVar3;
}

