// 功能：功能未能确认；可见将 0xffffffff 写入 *DAT_1001e744 的操作。
// rea decompile_all
// name: FUN_1001e5d0
// address: 0x1001e5d0
// body: available
// range: 0x1001e5d0-0x1001e73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1001e5d0(void)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint *local_2c;
  
  uVar12 = *DAT_1001e740 + 1;
  *DAT_1001e740 = uVar12;
  piVar2 = DAT_1001e760;
  piVar1 = DAT_1001e748;
  if (uVar12 == 0) {
    iVar5 = *DAT_1001e748;
    *DAT_1001e748 = *DAT_1001e760;
    piVar6 = DAT_1001e764;
    *piVar2 = iVar5;
    *piVar6 = *piVar6 + 1;
    if (*(int *)*piVar1 == 0) {
      local_2c = DAT_1001e744;
      *DAT_1001e744 = 0xffffffff;
    }
    else {
      local_2c = DAT_1001e744;
      *DAT_1001e744 = **(uint **)(*piVar1 + 0xc);
    }
  }
  else {
    local_2c = DAT_1001e744;
  }
  puVar3 = DAT_1001e754;
  iVar5 = DAT_1001e750;
  piVar2 = DAT_1001e74c;
  piVar1 = DAT_1001e748;
  if (uVar12 < *local_2c) {
    uVar15 = 0;
  }
  else {
    if (*(int *)*DAT_1001e748 == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = 0;
      do {
        iVar9 = *(int *)(*(int *)(*piVar1 + 0xc) + 0xc);
        iVar4 = iVar9 + 4;
        if (uVar12 < *(uint *)(iVar9 + 4)) {
          *local_2c = *(uint *)(iVar9 + 4);
          goto LAB_1001e6c6;
        }
        piVar6 = *(int **)(iVar9 + 0x14);
        iVar7 = *(int *)(iVar9 + 8);
        iVar10 = *(int *)(iVar9 + 0xc);
        *(int *)(iVar7 + 8) = iVar10;
        *(int *)(iVar10 + 4) = iVar7;
        iVar7 = *piVar6;
        if (piVar6[1] == iVar4) {
          piVar6[1] = iVar10;
        }
        *(undefined4 *)(iVar9 + 0x14) = 0;
        *piVar6 = iVar7 + -1;
        piVar6 = *(int **)(iVar9 + 0x28);
        if (piVar6 != (int *)0x0) {
          iVar11 = *(int *)(iVar9 + 0x1c);
          *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar9 + 0x20);
          iVar7 = piVar6[1];
          iVar13 = *(int *)(iVar9 + 0x20);
          iVar10 = *piVar6;
          *(int *)(iVar13 + 4) = iVar11;
          if (iVar7 == iVar9 + 0x18) {
            piVar6[1] = iVar13;
          }
          *(undefined4 *)(iVar9 + 0x28) = 0;
          *piVar6 = iVar10 + -1;
        }
        uVar8 = *(uint *)(iVar9 + 0x2c);
        iVar10 = iVar5 + uVar8 * 0x14;
        iVar7 = *(int *)(iVar10 + 4);
        *puVar3 = 1 << (uVar8 & 0xff) | *puVar3;
        uVar14 = *(undefined4 *)(iVar7 + 8);
        *(int *)(iVar9 + 8) = iVar7;
        *(undefined4 *)(iVar9 + 0xc) = uVar14;
        iVar11 = *(int *)(iVar5 + uVar8 * 0x14);
        *(int *)(*(int *)(iVar7 + 8) + 4) = iVar4;
        *(int *)(iVar7 + 8) = iVar4;
        *(int *)(iVar9 + 0x14) = iVar10;
        *(int *)(iVar5 + uVar8 * 0x14) = iVar11 + 1;
        if (*(uint *)(*piVar2 + 0x2c) <= uVar8) {
          uVar15 = 1;
        }
      } while (*(int *)*piVar1 != 0);
    }
    *local_2c = 0xffffffff;
  }
LAB_1001e6c6:
  if (1 < *(uint *)(iVar5 + *(int *)(*piVar2 + 0x2c) * 0x14)) {
    uVar15 = 1;
  }
  if (*DAT_1001e758 == 0) {
    thunk_EXT_FUN_20001ecc();
  }
  if (*DAT_1001e75c != 0) {
    uVar15 = 1;
  }
  return uVar15;
}

