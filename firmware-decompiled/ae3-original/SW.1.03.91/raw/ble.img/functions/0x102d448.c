// 功能：功能未能确认；检查条件 param_4 < 2。
// rea decompile_all
// name: FUN_0102d448
// address: 0x102d448
// body: available
// range: 0x102d448-0x102d593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102d448(int param_1,int param_2,ushort *param_3,int param_4,int param_5,int param_6)

{
  ushort uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint local_2c;
  
  uVar4 = (uint)*param_3;
  if (param_4 < 2) {
    local_2c = 0;
  }
  else {
    local_2c = (uint)param_3[1];
  }
  for (iVar8 = 0; iVar8 <= param_2 - param_4; iVar8 = iVar8 + 1) {
    if (iVar8 == 0) {
      uVar6 = 0;
    }
    else {
      iVar5 = (iVar8 + DAT_0102d598) * 2;
      uVar6 = (uint)*(ushort *)(param_1 + iVar5);
      *(undefined2 *)(param_1 + iVar5) = 0;
    }
    if (param_2 + -1 == iVar8) {
      uVar10 = 0;
    }
    else {
      uVar10 = (uint)*(ushort *)((iVar8 + 1) * 2 + param_1);
    }
    if (uVar6 < uVar4) {
      uVar7 = uVar6 << 0x10 | (uint)*(ushort *)(iVar8 * 2 + param_1);
      iVar5 = FUN_01004c44(uVar7);
      FUN_01004d50(uVar7,uVar4);
      if (extraout_r1 * 0x10000 + uVar10 < iVar5 * local_2c) {
        if ((extraout_r1 + uVar4 & 0xffff) < uVar4) {
          iVar5 = iVar5 + -1;
        }
        else if ((extraout_r1 + uVar4) * 0x10000 + uVar10 < iVar5 * local_2c - local_2c) {
          iVar5 = iVar5 + -2;
        }
        else {
          iVar5 = iVar5 + -1;
        }
      }
    }
    else {
      iVar5 = DAT_0102d594;
    }
    uVar10 = 0;
    iVar9 = param_4 + -1;
    for (iVar3 = iVar9; -1 < iVar3; iVar3 = iVar3 + -1) {
      uVar7 = uVar10 + iVar5 * (uint)param_3[iVar3];
      uVar10 = uVar7 >> 0x10;
      iVar2 = (iVar8 + iVar3) * 2;
      uVar1 = *(ushort *)(param_1 + iVar2);
      if ((uint)uVar1 < (uVar7 & 0xffff)) {
        uVar10 = uVar10 + 1;
      }
      *(ushort *)(param_1 + iVar2) = uVar1 - (short)uVar7;
    }
    if (uVar6 != uVar10) {
      uVar6 = 0;
      for (; -1 < iVar9; iVar9 = iVar9 + -1) {
        iVar3 = (iVar8 + iVar9) * 2;
        uVar6 = (uint)*(ushort *)(param_1 + iVar3) + param_3[iVar9] + uVar6;
        *(short *)(param_1 + iVar3) = (short)uVar6;
        uVar6 = uVar6 >> 0x10;
      }
      iVar5 = iVar5 + -1;
    }
    if (param_5 != 0) {
      FUN_0102d41a(param_5,iVar5,((param_2 - param_4) - iVar8) * 0x10 + param_6);
    }
  }
  return;
}

