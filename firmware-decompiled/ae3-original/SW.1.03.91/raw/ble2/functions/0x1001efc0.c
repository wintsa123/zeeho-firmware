// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_1001efc0
// address: 0x1001efc0
// body: available
// range: 0x1001efc0-0x1001f077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1001efc0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  
  piVar1 = DAT_1001f078;
  bVar4 = false;
  if (param_1 != 0) {
    if (*(uint *)(*DAT_1001f078 + 0x2c) <= *(uint *)(param_1 + 0x2c)) {
      return *(uint *)(param_1 + 0x44) < *(uint *)(*DAT_1001f078 + 0x2c);
    }
    if (-1 < *(int *)(param_1 + 0x18)) {
      *(int *)(param_1 + 0x18) = 7 - *(int *)(*DAT_1001f078 + 0x2c);
    }
    iVar2 = DAT_1001f07c;
    if (*(int *)(param_1 + 0x14) == DAT_1001f07c + *(uint *)(param_1 + 0x2c) * 0x14) {
      iVar9 = param_1 + 4;
      iVar5 = FUN_10020f04(iVar9);
      puVar3 = DAT_1001f080;
      if (iVar5 == 0) {
        *DAT_1001f080 = *DAT_1001f080 & ~(1 << (*(uint *)(param_1 + 0x2c) & 0xff));
      }
      bVar4 = true;
      uVar8 = *puVar3;
      uVar6 = *(uint *)(*piVar1 + 0x2c);
      iVar12 = iVar2 + uVar6 * 0x14;
      iVar5 = *(int *)(iVar12 + 4);
      *(uint *)(param_1 + 0x2c) = uVar6;
      uVar10 = *(undefined4 *)(iVar5 + 8);
      *puVar3 = 1 << (uVar6 & 0xff) | uVar8;
      *(undefined4 *)(param_1 + 0xc) = uVar10;
      iVar7 = *(int *)(iVar2 + uVar6 * 0x14);
      iVar11 = *(int *)(iVar5 + 8);
      *(int *)(param_1 + 8) = iVar5;
      *(int *)(iVar11 + 4) = iVar9;
      *(int *)(iVar5 + 8) = iVar9;
      *(int *)(param_1 + 0x14) = iVar12;
      *(int *)(iVar2 + uVar6 * 0x14) = iVar7 + 1;
    }
    else {
      bVar4 = true;
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*piVar1 + 0x2c);
    }
  }
  return bVar4;
}

