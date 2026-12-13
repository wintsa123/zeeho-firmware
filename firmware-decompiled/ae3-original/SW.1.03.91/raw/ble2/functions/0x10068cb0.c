// 功能：功能未能确认；函数体调用了 FUN_1003b0de。
// rea decompile_all
// name: FUN_10068cb0
// address: 0x10068cb0
// body: available
// range: 0x10068cb0-0x10068d25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10068cb0(undefined4 param_1,char param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  
  pbVar3 = DAT_10068d2c;
  iVar2 = DAT_10068d28;
  for (uVar5 = 0; uVar5 < *pbVar3; uVar5 = uVar5 + 1 & 0xff) {
    iVar4 = *(int *)(iVar2 + 0x84);
    cVar1 = *(char *)(iVar4 + uVar5 * 0x40 + 0x3c);
    if ((((cVar1 == '\x0f') || (cVar1 == '\x0e')) || (cVar1 == '\x11')) &&
       (((iVar4 = FUN_1003b0de(param_1,iVar4 + uVar5 * 0x40 + 0x1c), iVar4 != 0 &&
         (iVar4 = *(int *)(iVar2 + 0x84),
         (char)(*(char *)(iVar4 + uVar5 * 0x40 + 0x32) * -0x80) == (char)(param_2 * -0x80))) &&
        (*(byte *)(iVar4 + uVar5 * 0x40 + 0x2a) == param_3)))) break;
  }
  return uVar5 < *pbVar3;
}

