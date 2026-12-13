// 功能：功能未能确认；检查 uVar1 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0008bafc
// address: 0x8bafc
// body: available
// range: 0x8bafc-0x8bc2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0008bafc(int *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  
  uVar1 = *(ushort *)(param_2 + 3);
  if ((int)(short)uVar1 << 0x1c < 0) {
    iVar7 = param_2[4];
    if (iVar7 != 0) {
      iVar2 = *param_2;
      *param_2 = iVar7;
      if ((uVar1 & 3) == 0) {
        iVar4 = param_2[5];
      }
      else {
        iVar4 = 0;
      }
      iVar2 = iVar2 - iVar7;
      param_2[2] = iVar4;
      while (0 < iVar2) {
        iVar4 = (*(code *)param_2[9])(param_1,param_2[7],iVar7,iVar2);
        iVar2 = iVar2 - iVar4;
        iVar7 = iVar7 + iVar4;
        if (iVar4 < 1) {
          *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x40;
          return 0xffffffff;
        }
      }
    }
  }
  else {
    *(ushort *)(param_2 + 3) = uVar1 | 0x800;
    if ((param_2[1] < 1) && (param_2[0xf] < 1)) {
      return 0;
    }
    pcVar6 = (code *)param_2[10];
    if (pcVar6 == (code *)0x0) {
      return 0;
    }
    iVar7 = *param_1;
    *param_1 = 0;
    if (((int)(short)uVar1 & 0x1000U) == 0) {
      iVar2 = (*pcVar6)(param_1,param_2[7],0,1);
      if ((iVar2 == -1) && (iVar4 = *param_1, iVar4 != 0)) {
        if ((iVar4 == 0x1d) || (iVar4 == 0x16)) {
          *param_1 = iVar7;
          return 0;
        }
        goto LAB_0008bc1c;
      }
      uVar1 = *(ushort *)(param_2 + 3);
      pcVar6 = (code *)param_2[10];
    }
    else {
      iVar2 = param_2[0x14];
    }
    if (((int)((uint)uVar1 << 0x1d) < 0) && (iVar2 = iVar2 - param_2[1], param_2[0xc] != 0)) {
      iVar2 = iVar2 - param_2[0xf];
    }
    iVar2 = (*pcVar6)(param_1,param_2[7],iVar2,0);
    if ((iVar2 == -1) && (iVar4 = *param_1, iVar4 != 0)) {
      if ((iVar4 != 0x1d) && (iVar4 != 0x16)) {
LAB_0008bc1c:
        *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x40;
        return 0xffffffff;
      }
      *param_2 = param_2[4];
      param_2[1] = 0;
      *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xf7ff;
    }
    else {
      *param_2 = param_2[4];
      uVar5 = (int)(short)param_2[3] & 0xfffff7ff;
      *(short *)(param_2 + 3) = (short)uVar5;
      param_2[1] = 0;
      if ((int)(uVar5 << 0x13) < 0) {
        param_2[0x14] = iVar2;
      }
    }
    piVar3 = (int *)param_2[0xc];
    *param_1 = iVar7;
    if (piVar3 != (int *)0x0) {
      if (piVar3 != param_2 + 0x10) {
        FUN_00088b78(param_1);
      }
      param_2[0xc] = 0;
      return 0;
    }
  }
  return 0;
}

