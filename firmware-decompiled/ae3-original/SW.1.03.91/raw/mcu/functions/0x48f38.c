// 功能：功能未能确认；可见将 1 写入 iVar2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00048f38
// address: 0x48f38
// body: available
// range: 0x48f38-0x48fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00048f38(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  undefined1 uVar5;
  byte local_21;
  
  iVar1 = DAT_00048fcc;
  piVar4 = (int *)(*(int *)(*DAT_00048fc8 + 8) + param_1 * 0x1c);
  uVar5 = 0;
  if ((char)piVar4[1] != '\0') {
    bVar3 = 0;
    uVar5 = 0;
    do {
      iVar2 = FUN_00048b1c(*(undefined1 *)(*piVar4 + (uint)bVar3),&local_21);
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = *(int *)(iVar1 + 8) + (uint)local_21 * 4;
      if (*(byte *)(iVar2 + 3) != param_2) {
        *(undefined1 *)(iVar2 + 1) = 1;
        *(char *)(iVar2 + 2) = (char)param_2;
        iVar2 = FUN_00048218(*(undefined1 *)(*piVar4 + (uint)bVar3),param_2);
        if (iVar2 != 0) {
          *(undefined1 *)(*(int *)(iVar1 + 8) + (uint)local_21 * 4 + 1) = 0;
          uVar5 = 1;
        }
      }
      bVar3 = bVar3 + 1;
    } while (bVar3 < *(byte *)(piVar4 + 1));
  }
  return uVar5;
}

