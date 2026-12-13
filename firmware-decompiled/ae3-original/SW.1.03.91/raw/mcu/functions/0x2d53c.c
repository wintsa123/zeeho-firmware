// 功能：功能未能确认；函数体调用了 FUN_0001a898、FUN_0002d4c4。
// rea decompile_all
// name: FUN_0002d53c
// address: 0x2d53c
// body: available
// range: 0x2d53c-0x2d5dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002d53c(void)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  int *piVar4;
  ushort *puVar5;
  int *piVar6;
  int iVar7;
  
  iVar1 = FUN_0001a898();
  piVar4 = DAT_0002d5e0;
  iVar7 = iVar1 - *DAT_0002d5e0;
  *DAT_0002d5e4 = *DAT_0002d5e4 + iVar7;
  *piVar4 = iVar1;
  puVar5 = DAT_0002d5e8 + 0x24;
  puVar3 = DAT_0002d5e8;
  do {
    if (((uint)puVar3[4] < (uint)*puVar3) &&
       (uVar2 = (uint)puVar3[4] + iVar7, puVar3[4] = (ushort)uVar2, (uVar2 & 0xffff) < (uint)*puVar3
       )) {
LAB_0002d56c:
      if (puVar3[1] <= puVar3[5]) goto LAB_0002d590;
    }
    else {
      if (puVar3[5] < puVar3[1]) {
        puVar3[5] = puVar3[5] + (short)iVar7;
        goto LAB_0002d56c;
      }
LAB_0002d590:
      iVar1 = FUN_0002d4c4(*(undefined4 *)(puVar3 + 2));
      if (iVar1 == 1) {
        puVar3[5] = 0;
      }
    }
    puVar3 = puVar3 + 6;
    if (puVar3 == puVar5) {
      piVar6 = DAT_0002d5ec + 0x40;
      piVar4 = DAT_0002d5ec;
      do {
        if (*piVar4 != 0) {
          if ((((uint)*(ushort *)(piVar4 + 1) <= (uint)*(ushort *)((int)piVar4 + 6)) ||
              (uVar2 = (uint)*(ushort *)((int)piVar4 + 6) + iVar7,
              *(short *)((int)piVar4 + 6) = (short)uVar2,
              (uint)*(ushort *)(piVar4 + 1) <= (uVar2 & 0xffff))) &&
             (iVar1 = FUN_0002d4c4(), iVar1 == 1)) {
            *piVar4 = 0;
          }
        }
        piVar4 = piVar4 + 2;
      } while (piVar4 != piVar6);
      return;
    }
  } while( true );
}

