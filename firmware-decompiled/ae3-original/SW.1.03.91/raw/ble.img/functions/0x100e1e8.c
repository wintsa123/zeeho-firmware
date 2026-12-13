// 功能：功能未能确认；可见将 1 写入 iVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0100e1e8
// address: 0x100e1e8
// body: available
// range: 0x100e1e8-0x100e245 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100e1e8(byte param_1,undefined1 param_2,undefined4 param_3,undefined2 param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte extraout_r1;
  int iVar4;
  undefined4 local_20;
  undefined2 local_1c;
  
  iVar3 = FUN_0100e19c();
  if (iVar3 == 0) {
    FUN_0100aa00(&local_20);
    iVar3 = DAT_0100e24c;
    pbVar2 = DAT_0100e248;
    bVar1 = *DAT_0100e248;
    iVar4 = (uint)bVar1 * 0x10;
    *(undefined1 *)(iVar4 + DAT_0100e24c) = 3;
    iVar3 = iVar3 + iVar4;
    *(undefined1 *)(iVar3 + 1) = 1;
    *(byte *)(iVar3 + 2) = param_1;
    *(undefined1 *)(iVar3 + 3) = param_2;
    *(undefined4 *)(iVar3 + 4) = param_3;
    *(undefined2 *)(iVar3 + 8) = param_4;
    *(undefined4 *)(iVar3 + 0xc) = local_20;
    *(undefined2 *)(iVar3 + 10) = local_1c;
    FUN_01004f24(bVar1 + 1,5);
    *pbVar2 = extraout_r1;
    *DAT_0100e250 = 1 << (uint)param_1 | *DAT_0100e250;
  }
  return;
}

