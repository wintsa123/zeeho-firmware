// 功能：功能未能确认；可见将 0 写入 iVar4 偏移 0x49 处的操作。
// rea decompile_all
// name: FUN_1003ff00
// address: 0x1003ff00
// body: available
// range: 0x1003ff00-0x1003ff3b inclusive
// range: 0x1003ff56-0x1003ff7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1003ff00(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_1003ff80;
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    iVar3 = 0;
    do {
      iVar4 = iVar2 + iVar3 * 10;
      if (*(char *)(iVar4 + 0x4a) == '\x01') {
        *(undefined1 *)(iVar4 + 0x49) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 5);
  }
  else {
    if ((cVar1 != '\x01') && (cVar1 != '\x02')) {
      return 0x12;
    }
    iVar2 = FUN_1003fbfc(0x12);
    if (iVar2 == 0) {
      return 7;
    }
    *(undefined1 *)(iVar2 + 1) = 1;
    *(char *)(iVar2 + 2) = *param_1;
    if (*param_1 == '\x01') {
      *(undefined2 *)(iVar2 + 7) = *(undefined2 *)(param_1 + 4);
      *(char *)(iVar2 + 9) = param_1[6];
      *(char *)(iVar2 + 4) = param_1[1] & param_1[4];
      *(char *)(iVar2 + 5) = param_1[2] & param_1[5];
      *(char *)(iVar2 + 6) = param_1[3] & param_1[6];
    }
    else {
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 1);
      *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(param_1 + 5);
    }
  }
  return 0;
}

