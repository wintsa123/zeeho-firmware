// 功能：功能未能确认；检查条件 param_1 == 1。
// rea decompile_all
// name: FUN_01011718
// address: 0x1011718
// body: available
// range: 0x1011718-0x10117fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01011718(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 1) {
    uVar3 = DAT_01011818;
  }
  else {
    uVar3 = DAT_01011800;
  }
  uVar4 = uVar3;
  FUN_0100b004(DAT_01011808,3,0xf2,DAT_01011804,uVar3);
  iVar1 = FUN_0100ff68();
  if (iVar1 == param_1) {
    FUN_0100b004(DAT_01011808,3,0xf4,DAT_0101181c,uVar3);
    FUN_0100ca20();
    iVar1 = 0;
  }
  else {
    if (param_1 == 1) {
      FUN_0100b004(DAT_01011808,3,0xf9,DAT_01011820,uVar4);
    }
    else {
      if (param_2 == 0) {
        FUN_0100b004(DAT_01011808,3,0xfc,DAT_01011820,uVar4);
        return 0;
      }
      FUN_0100b004(DAT_01011808,3,0xff,DAT_0101180c,uVar4);
    }
    iVar1 = FUN_0100ff3c(param_1);
    if (iVar1 == 0) {
      FUN_0100ca20();
      if (*DAT_01011810 == 0) {
        iVar2 = FUN_0100abfc(500,DAT_01011828,0);
        *DAT_01011810 = iVar2;
        if (iVar2 == 0) {
          FUN_0100b004(DAT_01011808,1,0x10d,DAT_0101182c);
          FUN_0100ad64();
          return 0x103;
        }
        FUN_0100acc2();
      }
      FUN_0100b004(DAT_01011808,3,0x113,DAT_01011814,500);
    }
    else {
      FUN_0100b004(DAT_01011808,1,0x105,DAT_01011824,param_1,iVar1);
    }
  }
  return iVar1;
}

