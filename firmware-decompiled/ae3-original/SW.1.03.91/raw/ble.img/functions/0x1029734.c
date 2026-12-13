// 功能：功能未能确认；可见将 3 写入 iVar1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_01029734
// address: 0x1029734
// body: available
// range: 0x1029734-0x102978d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_01029734(int *param_1,char param_2,char param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_01021b80(param_4 + 8U & 0xffff,8);
  *(undefined1 *)(iVar1 + 0xc) = 3;
  pcVar2 = (char *)(iVar1 + 8 + (uint)*(ushort *)(iVar1 + 6));
  pcVar2[1] = (char)((uint)(param_4 + 4) >> 8);
  *pcVar2 = (char)param_4 + '\x04';
  pcVar2[3] = (char)((ushort)param_5 >> 8);
  pcVar2[2] = (char)param_5;
  pcVar2[4] = param_2;
  pcVar2[5] = param_3;
  pcVar2[7] = (char)((uint)param_4 >> 8);
  pcVar2[6] = (char)param_4;
  *param_1 = iVar1;
  return pcVar2 + 8;
}

