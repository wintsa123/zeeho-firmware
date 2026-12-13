// 功能：功能未能确认；检查 uVar1 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0101a5cc
// address: 0x101a5cc
// body: available
// range: 0x101a5cc-0x101a6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0101a5cc(uint *param_1,int *param_2,undefined4 param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  uint *puVar10;
  
  uVar1 = *(ushort *)(param_2 + 3);
  puVar10 = param_1;
  if ((int)((uint)uVar1 << 0x1c) < 0) {
    iVar3 = param_2[4];
    if (iVar3 != 0) {
      iVar6 = *param_2;
      *param_2 = iVar3;
      iVar6 = iVar6 - iVar3;
      iVar7 = 0;
      if ((uVar1 & 3) == 0) {
        iVar7 = param_2[5];
      }
      param_2[2] = iVar7;
      for (; 0 < iVar6; iVar6 = iVar6 - iVar7) {
        iVar7 = (*(code *)param_2[10])(param_1,param_2[8],iVar3,iVar6,puVar10,iVar6,param_3);
        if (iVar7 < 1) {
          uVar2 = 0xffffffff;
          *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x40;
          goto LAB_0101a5e6;
        }
        iVar3 = iVar3 + iVar7;
      }
    }
  }
  else if (((0 < param_2[1]) || (0 < param_2[0x10])) &&
          (pcVar9 = (code *)param_2[0xb], pcVar9 != (code *)0x0)) {
    uVar8 = *param_1;
    *param_1 = 0;
    if ((uVar1 & 0x1000) == 0) {
      iVar3 = (*pcVar9)(param_1,param_2[8],uVar1 & 0x1000,1,param_1,param_2);
      if ((iVar3 != -1) || (uVar5 = *param_1, uVar5 == 0)) goto LAB_0101a5fe;
      if ((uVar5 == 0x1d) || (uVar5 == 0x16)) {
        *param_1 = uVar8;
        goto LAB_0101a5e4;
      }
      uVar1 = *(ushort *)(param_2 + 3);
    }
    else {
      iVar3 = param_2[0x15];
LAB_0101a5fe:
      if (((int)((uint)*(ushort *)(param_2 + 3) << 0x1d) < 0) &&
         (iVar3 = iVar3 - param_2[1], param_2[0xd] != 0)) {
        iVar3 = iVar3 - param_2[0x10];
      }
      iVar3 = (*(code *)param_2[0xb])(param_1,param_2[8],iVar3,0);
      uVar1 = *(ushort *)(param_2 + 3);
      if ((iVar3 != -1) ||
         ((*param_1 < 0x1e && ((int)((DAT_0101a6dc >> (*param_1 & 0xff)) << 0x1f) < 0)))) {
        param_2[1] = 0;
        *param_2 = param_2[4];
        if (((int)((uint)uVar1 << 0x13) < 0) && ((iVar3 != -1 || (*param_1 == 0)))) {
          param_2[0x15] = iVar3;
        }
        piVar4 = (int *)param_2[0xd];
        *param_1 = uVar8;
        if (piVar4 != (int *)0x0) {
          if (piVar4 != param_2 + 0x11) {
            FUN_01018310(param_1);
          }
          uVar2 = 0;
          param_2[0xd] = 0;
          goto LAB_0101a5e6;
        }
        goto LAB_0101a5e4;
      }
    }
    uVar2 = 0xffffffff;
    *(ushort *)(param_2 + 3) = uVar1 | 0x40;
    goto LAB_0101a5e6;
  }
LAB_0101a5e4:
  uVar2 = 0;
LAB_0101a5e6:
  return CONCAT44(puVar10,uVar2);
}

