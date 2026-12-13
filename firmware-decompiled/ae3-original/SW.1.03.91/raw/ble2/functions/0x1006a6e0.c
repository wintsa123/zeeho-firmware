// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_1006a6e0
// address: 0x1006a6e0
// body: available
// range: 0x1006a6e0-0x1006a725 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_1006a6e0(uint param_1)

{
  char cVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  
  cVar4 = '\0';
  cVar3 = '\0';
  uVar2 = 0;
  do {
    iVar5 = uVar2 * 9 + DAT_1006a728;
    if (6 < *(byte *)(iVar5 + 0x3c)) {
      if (*(char *)(iVar5 + 0x3d) == '\x01') {
        cVar4 = cVar4 + '\x01';
      }
      else {
        cVar3 = cVar3 + '\x01';
      }
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 5);
  cVar1 = '\0';
  if ((param_1 & 1) != 0) {
    cVar1 = cVar3;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    cVar1 = cVar1 + cVar4;
  }
  return cVar1;
}

