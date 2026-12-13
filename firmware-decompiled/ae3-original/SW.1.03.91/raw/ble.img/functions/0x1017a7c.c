// 功能：功能未能确认；函数体调用了 FUN_01017368、FUN_0100b004。
// rea decompile_all
// name: FUN_01017a7c
// address: 0x1017a7c
// body: available
// range: 0x1017a7c-0x1017b0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01017a7c(char *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)(byte)(*param_1 - 1);
  iVar3 = (int)param_1[0xc];
  if (iVar3 < 0x4c) {
    if (iVar3 < 0x47) {
      if (*(char *)(DAT_01017b10 + uVar2 * 10 + 8) == '\x01') {
        uVar1 = FUN_01017368(uVar2);
        FUN_0100b004(DAT_01017b18,3,0x160,DAT_01017b14,uVar1,iVar3);
        FUN_01017490(DAT_01017b10 + uVar2 * 10,param_1,0);
        FUN_01016000(DAT_01017b1c);
      }
    }
  }
  else {
    FUN_01017490(DAT_01017b10 + uVar2 * 10,param_1,1);
    uVar1 = FUN_01017368(uVar2);
    FUN_0100b004(DAT_01017b18,3,0x159,DAT_01017b20,uVar1,(int)param_1[0xc]);
    FUN_01016000(DAT_01017b1c);
  }
  return;
}

