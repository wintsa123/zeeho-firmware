// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// rea decompile_all
// name: FUN_0001a8a8
// address: 0x1a8a8
// body: available
// range: 0x1a8a8-0x1a977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0001a8a8(void)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 in_r3;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  if (*DAT_0001a978 == 0) {
    uVar9 = *DAT_0001a97c + 1;
    *DAT_0001a97c = uVar9;
    piVar2 = DAT_0001a984;
    if (uVar9 == 0) {
      if (*(int *)*DAT_0001a980 != 0) {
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
      iVar5 = *DAT_0001a980;
      *DAT_0001a980 = *DAT_0001a984;
      *piVar2 = iVar5;
      *DAT_0001a988 = *DAT_0001a988 + 1;
      FUN_0001a444();
    }
    iVar5 = DAT_0001a998;
    puVar3 = DAT_0001a990;
    piVar2 = DAT_0001a980;
    if (*DAT_0001a98c <= uVar9) {
      iVar7 = *(int *)*DAT_0001a980;
      while (iVar7 != 0) {
        iVar7 = *(int *)(*(int *)(*piVar2 + 0xc) + 0xc);
        if (uVar9 < *(uint *)(iVar7 + 4)) {
          *DAT_0001a98c = *(uint *)(iVar7 + 4);
          return 0;
        }
        FUN_00019d58(iVar7 + 4);
        if (*(int *)(iVar7 + 0x28) != 0) {
          FUN_00019d58(iVar7 + 0x18);
        }
        uVar4 = *(uint *)(iVar7 + 0x2c);
        uVar6 = *puVar3;
        uVar8 = 1 << (uVar4 & 0xff) | uVar6;
        *puVar3 = uVar8;
        FUN_00019d10(iVar5 + uVar4 * 0x14,iVar7 + 4,uVar6,uVar8,in_r3);
        iVar7 = *(int *)*piVar2;
      }
      *DAT_0001a98c = 0xffffffff;
    }
  }
  else {
    *DAT_0001a994 = *DAT_0001a994 + 1;
  }
  return 0;
}

