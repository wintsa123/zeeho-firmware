// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_1003a530
// address: 0x1003a530
// body: available
// range: 0x1003a530-0x1003a5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a530(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_c0 [32];
  ushort local_a0;
  undefined4 local_9c;
  int local_98;
  undefined1 auStack_94 [32];
  ushort local_74;
  undefined4 local_70;
  undefined1 auStack_68 [32];
  ushort local_48;
  undefined1 auStack_3c [32];
  ushort local_1c;
  int local_18;
  
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_10048492(auStack_94);
  FUN_10048492(auStack_c0);
  FUN_1003bac0(param_1,auStack_3c);
  FUN_1003bac0(DAT_1003a5fc,auStack_68);
  local_74 = 1;
  local_a0 = 0;
  local_70 = 1;
  local_9c = 1;
  while (local_18 != 0) {
    while ((local_1c & 1) == 0) {
      FUN_1003bada(auStack_3c);
      if ((local_74 & 1) == 0) {
        FUN_1003bada(auStack_94);
      }
      else {
        FUN_100383b0();
      }
    }
    while ((local_48 & 1) == 0) {
      FUN_1003bada(auStack_68);
      if ((local_a0 & 1) == 0) {
        FUN_1003bada(auStack_c0);
      }
      else {
        FUN_100383b0();
      }
    }
    iVar2 = FUN_100485cc(auStack_3c,auStack_68);
    if (iVar2 == 0) {
      FUN_1003a000(auStack_68,auStack_3c);
      puVar3 = auStack_94;
      puVar1 = auStack_c0;
    }
    else {
      FUN_1003a000(auStack_3c,auStack_68);
      puVar1 = auStack_94;
      puVar3 = auStack_c0;
    }
    FUN_1003a02c(puVar1,puVar3);
  }
  if ((local_98 != 0) || (iVar2 = FUN_1004859a(DAT_1003a5fc,auStack_c0), iVar2 == 0)) {
    FUN_10074774(auStack_c0);
  }
  FUN_1003bac0(auStack_c0,param_2);
  return;
}

