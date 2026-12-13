// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// rea decompile_all
// name: FUN_0001a99c
// address: 0x1a99c
// body: available
// range: 0x1a99c-0x1aa61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0001a99c(void)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  if (*DAT_0001aa64 == 0) {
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
  FUN_00019a44();
  piVar2 = DAT_0001aa64;
  *DAT_0001aa64 = *DAT_0001aa64 + -1;
  iVar8 = DAT_0001aa80;
  puVar4 = DAT_0001aa70;
  piVar3 = DAT_0001aa6c;
  if ((*piVar2 == 0) && (*DAT_0001aa68 != 0)) {
    if (*DAT_0001aa6c != 0) {
      do {
        iVar7 = *(int *)(piVar3[3] + 0xc);
        FUN_00019d58(iVar7 + 0x18);
        FUN_00019d58(iVar7 + 4);
        uVar6 = *(uint *)(iVar7 + 0x2c);
        *puVar4 = 1 << (uVar6 & 0xff) | *puVar4;
        FUN_00019d10(iVar8 + uVar6 * 0x14,iVar7 + 4);
        if (*(uint *)(*DAT_0001aa74 + 0x2c) <= *(uint *)(iVar7 + 0x2c)) {
          *DAT_0001aa78 = 1;
        }
      } while (*piVar3 != 0);
      FUN_0001a444();
    }
    puVar5 = DAT_0001aa78;
    iVar8 = *DAT_0001aa7c;
    if (iVar8 != 0) {
      do {
        iVar7 = FUN_0001a8a8();
        if (iVar7 != 0) {
          *puVar5 = 1;
        }
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      *DAT_0001aa7c = 0;
    }
  }
  FUN_00019a88();
  return 0;
}

