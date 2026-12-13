// 功能：功能未能确认；可见将 1 写入 iVar3 偏移 0x2b0 处的操作。
// rea decompile_all
// name: FUN_100468b4
// address: 0x100468b4
// body: available
// range: 0x100468b4-0x10046919 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100468b4(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_1004691c + (param_2 >> 8) * 4);
  iVar1 = FUN_10048a88(param_2);
  if (iVar1 != 0x17) {
    if (iVar1 < 0x18) {
      if (iVar1 != 0) {
        if (iVar1 == 1) {
          *(undefined1 *)(iVar3 + 0x2b0) = 1;
          FUN_1004c568(param_2);
          return 0;
        }
        if (iVar1 != 0x16) {
          return 2;
        }
      }
    }
    else if ((iVar1 != 0x18) && (iVar1 != 0x19)) {
      return 2;
    }
  }
  puVar2 = (undefined1 *)FUN_100489c0(0x1103,0,7,0xff);
  *puVar2 = 2;
  *(undefined4 *)(puVar2 + 1) = *param_1;
  *(undefined2 *)(puVar2 + 5) = *(undefined2 *)(param_1 + 1);
  FUN_10046b9c();
  return 0;
}

