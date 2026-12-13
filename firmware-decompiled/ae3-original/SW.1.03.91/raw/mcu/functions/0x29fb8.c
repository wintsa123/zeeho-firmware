// 功能：功能未能确认；可见将 0 写入 iVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00029fb8
// address: 0x29fb8
// body: available
// range: 0x29fb8-0x2a029 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00029fb8(void)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)(*(int *)(*DAT_0002a02c + 8) + 0xc) + 0xc);
  cVar1 = *(char *)(iVar3 + 0x20);
  puVar2 = DAT_0002a030;
  while (DAT_0002a030 = puVar2, cVar1 == '\0') {
    iVar4 = *(int *)(iVar3 + 0x1c);
    *(undefined1 *)(iVar4 + 8) = 0;
    *(undefined1 *)(iVar4 + 0x1c) = 0;
    *(undefined1 *)(iVar4 + 0x20) = 0;
    *(undefined1 *)(iVar4 + 0x3c) = 0;
    *(undefined1 *)(iVar4 + 0x5e) = 0;
    *(undefined1 *)(iVar4 + 0x5f) = 1;
    *(undefined1 *)(iVar4 + 0x58) = 0;
    *(undefined1 *)(iVar4 + 0x1d) = 0;
    if (*(int *)(iVar3 + 8) != 0) {
      **(undefined1 **)(*(int *)(iVar3 + 8) + 0xc) = 0;
    }
    **(undefined1 **)(*(int *)(iVar3 + 0xc) + 0xc) = 0;
    *(undefined2 *)(*(int *)(*(int *)(iVar3 + 0xc) + 0xc) + 4) = 0xffff;
    *(undefined2 *)(iVar4 + 0x38) = 0xffff;
    *(undefined1 *)(iVar4 + 0x62) = 0;
    cVar1 = *(char *)(iVar3 + 0x44);
    iVar3 = iVar3 + 0x24;
    puVar2 = DAT_0002a030;
  }
  *puVar2 = 1;
  *(undefined4 *)(puVar2 + 4) = 0;
  return;
}

