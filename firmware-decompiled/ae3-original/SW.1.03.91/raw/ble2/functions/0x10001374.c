// 功能：功能未能确认。
// rea decompile_all
// name: FUN_10001374
// address: 0x10001374
// body: available
// range: 0x10001374-0x100013d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001374(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar4 = thunk_FUN_1001eca4();
  piVar3 = DAT_100013e8;
  puVar2 = DAT_100013e4;
  puVar1 = DAT_100013dc;
  if (uVar4 < *DAT_100013dc) {
    iVar6 = 0x5000000 - *DAT_100013dc;
  }
  else {
    iVar6 = -*DAT_100013dc;
  }
  uVar5 = (uint)((ulonglong)DAT_100013e0 * (ulonglong)(uVar4 + iVar6) >> 0x26);
  *DAT_100013e4 = uVar4 + iVar6 + uVar5 * -1000 + *DAT_100013e4;
  *piVar3 = uVar5 + *piVar3;
  if (999 < *puVar2) {
    *piVar3 = *piVar3 + 1;
    *puVar2 = *puVar2 - 1000;
  }
  *(short *)(piVar3 + 1) = (short)*puVar2;
  *puVar1 = uVar4;
  iVar6 = piVar3[1];
  *param_1 = *piVar3;
  *(short *)(param_1 + 1) = (short)iVar6;
  return;
}

