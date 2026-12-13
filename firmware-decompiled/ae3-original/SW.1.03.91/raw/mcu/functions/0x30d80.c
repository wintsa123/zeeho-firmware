// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00030d80
// address: 0x30d80
// body: available
// range: 0x30d80-0x30def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00030d80(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_00030df0;
  if ((*(ushort *)(param_1 + 2) & 2) == 0) {
    if ((param_1[1] & 0x70) == 0x10) {
      FUN_0003190c();
    }
    else if ((param_1[1] & 0x70) == 0x20) {
      FUN_0003190c();
    }
  }
  else {
    uVar2 = (uint)*param_1;
    if ((*(char *)(DAT_00030df0 + uVar2 * 0x10 + 0xf) == '\x01') &&
       (((*(uint *)(DAT_00030df0 + uVar2 * 0x10) ^ *(uint *)(param_1 + 4)) & 0xfffffff) == 0)) {
      iVar1 = DAT_00030df0 + uVar2 * 0x10;
      *(undefined4 *)(DAT_00030df0 + uVar2 * 0x10) = 0;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      iVar4 = uVar2 * 0x219 + DAT_00030df4;
      FUN_0003042c(iVar4,0,0x219,iVar1,param_4);
      iVar3 = iVar3 + uVar2 * 0x10;
      *(int *)(iVar3 + 8) = iVar4;
      *(undefined1 *)(iVar3 + 0xf) = 0;
    }
  }
  return;
}

