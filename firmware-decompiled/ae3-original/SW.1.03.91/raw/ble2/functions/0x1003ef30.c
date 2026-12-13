// 功能：功能未能确认；函数体调用了 FUN_100451fc、FUN_1003b6e4。
// rea decompile_all
// name: FUN_1003ef30
// address: 0x1003ef30
// body: available
// range: 0x1003ef30-0x1003ef85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1003ef30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 local_1c;
  
  iVar3 = param_1 + 0xc;
  uVar1 = *(undefined1 *)(param_1 + 8);
  local_1c = CONCAT22((short)((uint)param_4 >> 0x10),*(undefined2 *)(param_1 + 10));
  iVar2 = FUN_100451fc(uVar1);
  if (iVar2 != 0) {
    pcVar4 = *(code **)(iVar2 + 4);
    if (pcVar4 != (code *)0x0) {
      if (*(char *)(iVar2 + 2) == '\0') {
        FUN_1003b6e4(iVar3,iVar3,&local_1c,local_1c & 0xffff,pcVar4);
      }
      else {
        (*pcVar4)(iVar3,iVar3,&local_1c,local_1c & 0xffff,param_3);
      }
    }
    *(undefined1 *)(param_1 + 10) = uVar1;
    *(char *)(param_1 + 0xb) = (char)local_1c;
  }
  return (undefined1 *)(param_1 + 10);
}

