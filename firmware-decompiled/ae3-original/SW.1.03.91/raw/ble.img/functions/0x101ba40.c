// 功能：功能未能确认；可见返回表达式 pbVar2 + 1。
// rea decompile_all
// name: FUN_0101ba40
// address: 0x101ba40
// body: available
// range: 0x101ba40-0x101ba9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0101ba40(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = (uint)*param_2;
  bVar7 = uVar4 == 0x5e;
  if (bVar7) {
    pbVar3 = param_2 + 2;
    uVar4 = (uint)param_2[1];
  }
  else {
    pbVar3 = param_2 + 1;
  }
  iVar1 = param_1;
  do {
    *(bool *)iVar1 = bVar7;
    iVar1 = iVar1 + 1;
  } while (iVar1 != param_1 + 0x100);
  pbVar2 = pbVar3 + -1;
  if (uVar4 != 0) {
    pbVar2 = pbVar3;
    while( true ) {
      *(bool *)(param_1 + uVar4) = !bVar7;
      while( true ) {
        uVar5 = (uint)*pbVar2;
        if (uVar5 != 0x2d) break;
        uVar6 = (uint)pbVar2[1];
        if ((uVar6 == 0x5d) || ((int)uVar6 < (int)uVar4)) goto LAB_0101ba84;
        pbVar2 = pbVar2 + 2;
        do {
          uVar4 = uVar4 + 1;
          *(bool *)(param_1 + uVar4) = !bVar7;
        } while ((int)uVar4 < (int)uVar6);
      }
      if (uVar5 == 0x5d) {
        return pbVar2 + 1;
      }
      if (uVar5 == 0) break;
LAB_0101ba84:
      pbVar2 = pbVar2 + 1;
      uVar4 = uVar5;
    }
  }
  return pbVar2;
}

