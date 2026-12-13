// 功能：功能未能确认；可见将 param_1 写入 iVar2 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_0101f43c
// address: 0x101f43c
// body: available
// range: 0x101f43c-0x101f4f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0101f43c(int param_1,int param_2,undefined4 param_3,uint param_4,ushort param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  
  if (((param_1 == 0) || (param_2 == 0)) || (iVar2 = FUN_0101fb64(), iVar2 != 0)) {
    iVar2 = 0;
  }
  else {
    sVar1 = FUN_0101f9dc(param_2);
    iVar3 = FUN_0101fc68(sVar1 + 3,0x1c,2,5);
    FUN_010219a8(param_1 + 4,iVar3);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    FUN_0101f82c(iVar3 + 4,DAT_0101f4f4);
    puVar4 = (undefined1 *)((uint)*(byte *)(iVar3 + 0x1a) + iVar3);
    *puVar4 = (char)param_4;
    FUN_0101fa2c(param_2,puVar4 + 3);
    iVar2 = FUN_0101fc68(0,0x24,((int)(short)(param_5 & 0xff00) | param_4) & 0xffff,3);
    FUN_01021a14(param_1 + 4,iVar3,iVar2);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    FUN_0101f8c0(iVar2 + 4,param_2);
    *(int *)(iVar2 + 0x1c) = param_1;
    *(undefined4 *)(iVar2 + 0x20) = param_3;
    if ((int)(param_4 << 0x19) < 0) {
      FUN_0101efa8(iVar2,1);
    }
  }
  return iVar2;
}

