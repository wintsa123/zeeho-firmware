// 功能：功能未能确认；函数体调用了 FUN_1003813c、FUN_10038d0c。
// rea decompile_all
// name: FUN_10038512
// address: 0x10038512
// body: available
// range: 0x10038512-0x10038589 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10038512(int param_1,int param_2,int param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined1 local_70;
  undefined1 local_6c [32];
  undefined1 local_4c [32];
  undefined1 local_2c [20];
  
  iVar2 = 0;
  do {
    local_6c[iVar2] = *(undefined1 *)(param_1 + (0x1f - iVar2));
    local_4c[iVar2] = *(undefined1 *)(param_2 + (0x1f - iVar2));
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x20);
  iVar2 = 0;
  do {
    local_2c[iVar2] = *(undefined1 *)(param_3 + (0xf - iVar2));
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  FUN_1003813c(auStack_b0,local_6c,0x20);
  FUN_1003813c(auStack_90,local_4c,0x20);
  local_70 = *param_4;
  iVar2 = FUN_10038d0c(local_2c,0x80,auStack_b0,0x208);
  iVar1 = 0;
  do {
    *(undefined1 *)(param_5 + iVar1) = *(undefined1 *)(iVar2 + (0xf - iVar1));
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return;
}

