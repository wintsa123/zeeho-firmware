// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_0101af46
// address: 0x101af46
// body: available
// range: 0x101af46-0x101afff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101af46(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  
  iVar1 = FUN_0101af12(param_2,param_3,param_3,param_4,param_1,param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_0101aad4(param_1,0);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 1;
  }
  else {
    iVar9 = param_3;
    if (-1 < iVar1) {
      iVar9 = param_2;
      param_2 = param_3;
    }
    uVar2 = (uint)(-1 >= iVar1);
    iVar1 = FUN_0101aad4(param_1,*(undefined4 *)(iVar9 + 4));
    iVar10 = *(int *)(iVar9 + 0x10);
    *(uint *)(iVar1 + 0xc) = uVar2;
    puVar8 = (uint *)(iVar9 + 0x14);
    puVar4 = puVar8 + iVar10;
    puVar11 = (uint *)(param_2 + 0x14);
    puVar5 = puVar11 + *(int *)(param_2 + 0x10);
    iVar9 = 0;
    puVar12 = (uint *)(iVar1 + 0x14);
    do {
      uVar6 = *puVar8;
      puVar8 = puVar8 + 1;
      uVar3 = *puVar11;
      puVar11 = puVar11 + 1;
      uVar2 = ((uVar6 & 0xffff) + iVar9) - (uVar3 & 0xffff);
      iVar7 = ((uVar6 >> 0x10) - (uVar3 >> 0x10)) + ((int)uVar2 >> 0x10);
      iVar9 = iVar7 >> 0x10;
      *puVar12 = iVar7 * 0x10000 | uVar2 & 0xffff;
      puVar12 = puVar12 + 1;
    } while (puVar11 < puVar5);
    for (; puVar8 < puVar4; puVar8 = puVar8 + 1) {
      uVar2 = (*puVar8 & 0xffff) + iVar9;
      iVar7 = (*puVar8 >> 0x10) + ((int)uVar2 >> 0x10);
      iVar9 = iVar7 >> 0x10;
      *puVar12 = iVar7 * 0x10000 | uVar2 & 0xffff;
      puVar12 = puVar12 + 1;
    }
    while (puVar12 = puVar12 + -1, *puVar12 == 0) {
      iVar10 = iVar10 + -1;
    }
    *(int *)(iVar1 + 0x10) = iVar10;
  }
  return;
}

