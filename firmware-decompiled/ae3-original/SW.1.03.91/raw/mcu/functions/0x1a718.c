// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// rea decompile_all
// name: FUN_0001a718
// address: 0x1a718
// body: available
// range: 0x1a718-0x1a7d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0001a718(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00019a44();
  if (param_1 == 0) {
    param_1 = *DAT_0001a7e8;
  }
  iVar3 = FUN_00019d58(param_1 + 4);
  if (iVar3 == 0) {
    if (*(int *)(DAT_0001a7dc + *(uint *)(param_1 + 0x2c) * 0x14) == 0) {
      *DAT_0001a7e0 = *DAT_0001a7e0 & ~(1 << (*(uint *)(param_1 + 0x2c) & 0xff));
    }
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_00019d58(param_1 + 0x18);
  }
  piVar2 = DAT_0001a7e4;
  *DAT_0001a7e4 = *DAT_0001a7e4 + 1;
  if (*DAT_0001a7e8 == param_1) {
    FUN_00019d10(DAT_0001a7f4,param_1 + 4,piVar2,*DAT_0001a7e8,param_4);
    *DAT_0001a7f8 = *DAT_0001a7f8 + 1;
  }
  else {
    *DAT_0001a7ec = *DAT_0001a7ec + -1;
    FUN_000198f8(*(undefined4 *)(param_1 + 0x30));
    FUN_000198f8(param_1);
    FUN_0001a444();
  }
  FUN_00019a88();
  if ((*DAT_0001a7f0 != 0) && (*DAT_0001a7e8 == param_1)) {
    if (*DAT_0001a7fc != 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x50);
      }
      InstructionSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xf);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    _DAT_e000ed04 = 0x10000000;
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
  }
  return;
}

