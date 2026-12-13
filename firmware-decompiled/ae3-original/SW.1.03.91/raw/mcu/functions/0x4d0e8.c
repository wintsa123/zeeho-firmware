// 功能：功能未能确认；可见将 1 写入 iVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0004d0e8
// address: 0x4d0e8
// body: available
// range: 0x4d0e8-0x4d177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0004d0e8(undefined4 param_1,uint param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  
  puVar1 = DAT_0004d178;
  *(undefined4 *)(DAT_0004d178 + 4) = param_1;
  *puVar1 = 1;
  iVar3 = DAT_0004d17c + param_2 * 0x24;
  *(char *)(DAT_0004d17c + param_2 * 0x24) = (char)param_2;
  uVar2 = (uint)*(byte *)(DAT_0004d180 + param_2);
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(DAT_0004d184 + uVar2 * 4);
  *(undefined1 *)(iVar3 + 1) = 1;
  *(undefined1 *)(iVar3 + 0x22) = 0;
  *(uint *)(puVar1 + 8) = 1 << (param_2 & 0xff) | *(uint *)(puVar1 + 8);
  if (uVar2 == 0) {
    FUN_0004cd8c();
    FUN_0004cf00(0,*(undefined4 *)(**(int **)(DAT_0004d178 + 4) + 8));
    FUN_0004ce60();
  }
  else if (uVar2 == 1) {
    FUN_0004cdd4();
    FUN_0004cf00(1,*(undefined4 *)(**(int **)(DAT_0004d178 + 4) + 8));
    FUN_0004ce94();
  }
  else if (uVar2 == 3) {
    FUN_0004ce1c();
    FUN_0004cf00(3,*(undefined4 *)(**(int **)(DAT_0004d178 + 4) + 8));
    FUN_0004cee8();
  }
  return;
}

