// 功能：功能未能确认。
// rea decompile_all
// name: FUN_1006b688
// address: 0x1006b688
// body: available
// range: 0x1006b688-0x1006b747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1006b688(int param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined2 *param_5,undefined2 *param_6,undefined1 *param_7,undefined1 *param_8)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_1006b748;
  if (**(char **)(DAT_1006b748 + param_1 * 4) == '\0') {
    *param_7 = 0;
    *param_5 = 0;
    *param_6 = 0;
  }
  iVar2 = *(int *)(iVar1 + param_1 * 4);
  *(undefined1 *)(iVar2 + 0x1a) = *(undefined1 *)(iVar2 + 0x28);
  iVar2 = *(int *)(iVar1 + param_1 * 4);
  *(undefined1 *)(iVar2 + 0x1b) = *(undefined1 *)(iVar2 + 0x29);
  iVar2 = *(int *)(iVar1 + param_1 * 4);
  *(undefined1 *)(iVar2 + 0x25) = *(undefined1 *)(iVar2 + 0x33);
  iVar2 = *(int *)(iVar1 + param_1 * 4);
  *(undefined1 *)(iVar2 + 0x24) = *(undefined1 *)(iVar2 + 0x32);
  iVar2 = *(int *)(iVar1 + param_1 * 4);
  *(undefined1 *)(iVar2 + 0x1d) = *(undefined1 *)(iVar2 + 0x2b);
  iVar2 = *(int *)(iVar1 + param_1 * 4);
  *(undefined1 *)(iVar2 + 0x1e) = *(undefined1 *)(iVar2 + 0x2c);
  iVar2 = *(int *)(iVar1 + param_1 * 4);
  *(undefined2 *)(iVar2 + 0x20) = *(undefined2 *)(iVar2 + 0x2e);
  iVar2 = *(int *)(iVar1 + param_1 * 4);
  *(undefined2 *)(iVar2 + 0x22) = *(undefined2 *)(iVar2 + 0x30);
  iVar2 = *(int *)(iVar1 + param_1 * 4);
  *(undefined1 *)(iVar2 + 0x26) = *(undefined1 *)(iVar2 + 0x34);
  iVar2 = *(int *)(iVar1 + param_1 * 4);
  *(undefined1 *)(iVar2 + 0x1c) = *(undefined1 *)(iVar2 + 0x2a);
  *param_3 = *(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 0x1a);
  *param_2 = *(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 0x1b);
  *param_4 = *(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 0x25);
  iVar2 = DAT_1006b748;
  *param_8 = *(undefined1 *)(*(int *)(iVar1 + param_1 * 4) + 0x24);
  *(undefined1 *)(iVar2 + -0xb) = 0;
  return;
}

