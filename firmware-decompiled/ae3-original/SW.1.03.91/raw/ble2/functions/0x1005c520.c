// 功能：功能未能确认；根据 uVar5 分派处理分支。
// rea decompile_all
// name: FUN_1005c520
// address: 0x1005c520
// body: available
// range: 0x1005a55a-0x1005a56b inclusive
// range: 0x1005c520-0x1005c56f inclusive
// range: 0x1005c57a-0x1005c78b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1005c626 to 0x1005c0a8 FUN_1005c0a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1005c6ae to 0x1005c04c FUN_1005c04c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1005c520(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined8 uVar8;
  int local_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar7 = *(int *)(DAT_1005c78c + param_1 * 4);
  local_28 = param_1;
  iStack_24 = param_2;
  iStack_20 = param_3;
  uStack_1c = param_4;
  iVar3 = FUN_1005bfd0(param_1,1);
  iVar4 = FUN_1005c048();
  if (iVar4 != param_2) {
    if (param_2 == 0x13) {
      if (param_3 != 0x3d) goto switchD_1005c56c_caseD_11;
    }
    else {
      param_3 = 0x3d;
    }
    FUN_1005995c(param_1,param_3,1);
    goto switchD_1005c56c_caseD_11;
  }
  uVar5 = FUN_1005c048(iVar3);
  switch(uVar5) {
  case 10:
    FUN_1005fa74(param_1,0);
    FUN_1005c050(param_1,0,1);
    if ((uint)*(byte *)(iVar3 + 0x3a) != -((int)((uint)*(byte *)(iVar7 + 0x7c) << 0x1a) >> 0x1f)) {
      FUN_1005a4e8(param_1,3,0x24,DAT_1005c790);
      FUN_1005c04c(iVar3,param_1,0x12);
    }
    if (*(char *)(iVar3 + 0x3a) == '\0') {
      FUN_1005a62c(param_1,2);
      FUN_1005a1b4(param_1);
      uVar5 = 0xd;
      goto LAB_1005c6a4;
    }
    FUN_100606ac(param_1,0);
    FUN_1005a62c(param_1,2,1);
    FUN_1005a4b6(param_1,0);
    uVar5 = 0xb;
    break;
  case 0xb:
    FUN_1006118c(param_1,0);
    uVar5 = 0xc;
    break;
  case 0xc:
    FUN_1005a62c(param_1,2);
    FUN_1005a1b4(param_1);
    FUN_1005c04c(iVar3,param_1,0xd);
    uVar5 = 0;
    goto LAB_1005c61c;
  case 0xd:
    iVar4 = FUN_10068e24(4);
    if (iVar4 != 0) {
      local_28._1_3_ = (undefined3)*(undefined4 *)(iVar3 + 0x30);
      local_28 = CONCAT31(local_28._1_3_,4);
      iStack_24._1_3_ = (undefined3)*(undefined4 *)(iVar3 + 0x34);
      iStack_24 = CONCAT31(iStack_24._1_3_,(char)((uint)*(undefined4 *)(iVar3 + 0x30) >> 0x18));
      iStack_20._1_3_ = (undefined3)*(undefined4 *)(iVar3 + 0x24);
      iStack_20 = CONCAT31(iStack_20._1_3_,(char)((uint)*(undefined4 *)(iVar3 + 0x34) >> 0x18));
      uStack_1c._0_1_ = (undefined1)((uint)*(undefined4 *)(iVar3 + 0x24) >> 0x18);
      FUN_1005a590(param_1,&local_28,0);
      uVar1 = *(undefined2 *)(iVar3 + 0x38);
      puVar6 = (undefined1 *)FUN_100489c0(0x1104,param_1,0,0xe);
      *puVar6 = 5;
      *(short *)(puVar6 + 2) = (short)param_1;
      *(undefined2 *)(puVar6 + 0xc) = uVar1;
      *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(iVar3 + 8);
      *(undefined4 *)(puVar6 + 8) = *(undefined4 *)(iVar3 + 0xc);
      FUN_10046b9c();
      uVar5 = 0xe;
      goto LAB_1005c6a4;
    }
    goto LAB_1005c680;
  case 0xe:
    if (param_3 == 0) {
      FUN_1005c9f0(param_1,iVar3 + 0x10,iVar3 + 0x28);
      uVar5 = 0xf;
      goto LAB_1005c6a4;
    }
LAB_1005c680:
    FUN_1005a4e8(param_1,3,6,DAT_1005c790);
    uVar5 = 0x12;
LAB_1005c6a4:
    uVar8 = FUN_1005c04c(iVar3,param_1,uVar5);
    return uVar8;
  case 0xf:
    FUN_1005fc5c(param_1,iVar3 + 0x10,iVar3 + 0x20);
    FUN_100606ac(param_1,1);
    local_28 = CONCAT31(local_28._1_3_,5);
    FUN_1005a590(param_1,&local_28,0);
    FUN_1005c04c(iVar3,param_1,0x10);
    FUN_1005c0a8(param_1,1);
    uVar2 = *(ushort *)(iVar7 + 0x7c) | 0x200;
    goto LAB_1005c782;
  case 0x10:
    FUN_1005c0a8(param_1,1,0);
    FUN_1006118c(param_1,1);
    FUN_1005c04c(iVar3,param_1,0x11);
    uVar8 = FUN_1005a590(param_1,(int)register0x00000054 + -8,DAT_1005c794);
    return uVar8;
  case 0x11:
    goto switchD_1005c56c_caseD_11;
  case 0x12:
    param_3 = 6;
    goto switchD_1005c56c_caseD_11;
  default:
    goto switchD_1005c56c_default;
  }
  FUN_1005c04c(iVar3,param_1,uVar5);
  uVar5 = 1;
LAB_1005c61c:
  uVar8 = FUN_1005c0a8(param_1,1,uVar5);
  return uVar8;
switchD_1005c56c_caseD_11:
  iVar4 = FUN_1005a034(param_1);
  if (iVar4 == 0) {
    FUN_1005fa74(param_1,1);
    FUN_1005a62c(param_1,2,0);
    if ((param_3 == 0) || (*(char *)(iVar3 + 0x3a) != '\0')) {
      FUN_10059d94(param_1,param_3,*(undefined1 *)(iVar3 + 0x3a));
    }
    *(ushort *)(iVar7 + 0x7c) = *(ushort *)(iVar7 + 0x7c) & 0xffdf | (ushort)(param_3 == 0) << 5;
    FUN_1005a3bc(param_1);
    FUN_1005c050(param_1,0);
  }
  FUN_1005c100(param_1,1);
  uVar2 = *(ushort *)(iVar7 + 0x7c) & 0xfdff;
LAB_1005c782:
  *(ushort *)(iVar7 + 0x7c) = uVar2;
switchD_1005c56c_default:
  return CONCAT44(iStack_24,local_28);
}

