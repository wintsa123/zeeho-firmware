// 功能：功能未能确认；可见将 0xffffffff 写入 *DAT_1001eeb8 的操作。
// rea decompile_all
// name: FUN_1001edbc
// address: 0x1001edbc
// body: available
// range: 0x1001edbc-0x1001eea5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1001edbc(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  iVar6 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
  piVar4 = *(int **)(iVar6 + 0x28);
  iVar7 = *(int *)(iVar6 + 0x1c);
  iVar3 = *(int *)(iVar6 + 0x20);
  *(int *)(iVar7 + 8) = iVar3;
  *(int *)(iVar3 + 4) = iVar7;
  iVar7 = iVar6 + 0x18;
  if (piVar4[1] == iVar7) {
    piVar4[1] = iVar3;
  }
  piVar1 = DAT_1001eea8;
  iVar3 = *piVar4;
  *(undefined4 *)(iVar6 + 0x28) = 0;
  *piVar4 = iVar3 + -1;
  piVar4 = DAT_1001eec0;
  if (*piVar1 == 0) {
    iVar7 = *(int *)(iVar6 + 8);
    piVar4 = *(int **)(iVar6 + 0x14);
    *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar6 + 0xc);
    iVar3 = *(int *)(iVar6 + 0xc);
    iVar9 = iVar6 + 4;
    *(int *)(iVar3 + 4) = iVar7;
    iVar7 = DAT_1001eeac;
    if (piVar4[1] == iVar9) {
      piVar4[1] = iVar3;
    }
    uVar5 = *(uint *)(iVar6 + 0x2c);
    *piVar4 = *piVar4 + -1;
    puVar2 = DAT_1001eeb0;
    iVar11 = iVar7 + uVar5 * 0x14;
    iVar3 = *(int *)(iVar11 + 4);
    uVar12 = *DAT_1001eeb0;
    *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar3 + 8);
    iVar10 = *(int *)(iVar3 + 8);
    *(int *)(iVar6 + 8) = iVar3;
    *(int *)(iVar10 + 4) = iVar9;
    *(int *)(iVar3 + 8) = iVar9;
    *(int *)(iVar6 + 0x14) = iVar11;
    *puVar2 = 1 << (uVar5 & 0xff) | uVar12;
    piVar4 = DAT_1001eeb4;
    *(int *)(iVar7 + uVar5 * 0x14) = *(int *)(iVar7 + uVar5 * 0x14) + 1;
    if (*(int *)*piVar4 == 0) {
      *DAT_1001eeb8 = 0xffffffff;
      if (uVar5 <= *(uint *)(*DAT_1001eebc + 0x2c)) {
        return 0;
      }
      goto LAB_1001ee8e;
    }
    *DAT_1001eeb8 = **(undefined4 **)(*piVar4 + 0xc);
  }
  else {
    iVar3 = DAT_1001eec0[1];
    uVar8 = *(undefined4 *)(iVar3 + 8);
    *(int *)(iVar6 + 0x1c) = iVar3;
    *(undefined4 *)(iVar6 + 0x20) = uVar8;
    *(int *)(*(int *)(iVar3 + 8) + 4) = iVar7;
    iVar9 = *piVar4;
    *(int *)(iVar3 + 8) = iVar7;
    uVar5 = *(uint *)(iVar6 + 0x2c);
    *(int **)(iVar6 + 0x28) = piVar4;
    *piVar4 = iVar9 + 1;
  }
  if (uVar5 <= *(uint *)(*DAT_1001eebc + 0x2c)) {
    return 0;
  }
LAB_1001ee8e:
  *DAT_1001eec4 = 1;
  return 1;
}

