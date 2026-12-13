// 功能：功能未能确认；通过 DAT_1003a86c + 0x2c 处的函数指针间接调用。
// rea decompile_all
// name: FUN_1003a81c
// address: 0x1003a81c
// body: available
// range: 0x1003a81c-0x1003a869 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003a864 to 0x1003828e <EXTERNAL>::thunk_EXT_FUN_1fffe176 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a81c(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(DAT_1003a86c + 0xe);
  iVar4 = (uint)*(byte *)(DAT_1003a870 + 2) * 0x28;
  if ((*(code **)(DAT_1003a86c + 0x2c) == (code *)0x0) ||
     (iVar2 = (**(code **)(DAT_1003a86c + 0x2c))(param_1,(uint)uVar1,iVar4), iVar2 == 0)) {
    uVar3 = thunk_EXT_FUN_1fffe168();
    FUN_1003b2d6(DAT_1003a874 + 0x18,
                 *(int *)(DAT_1003a874 + 0x108) + ((int)(param_1 - (uint)uVar1) / iVar4 & 0xffU) * 8
                );
    thunk_EXT_FUN_1fffe176(uVar3);
    return;
  }
  return;
}

