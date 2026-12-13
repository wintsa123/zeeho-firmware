// 功能：功能未能确认；根据 param_8 & 0xffffffff 分派处理分支。
// rea decompile_all
// name: FUN_007e8a68
// address: 0x7e8a68
// body: available
// range: 0x7e8a68-0x7e8cb3 inclusive
// range: 0x7e8dd8-0x7e8f53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_007e8a68(long param_1,undefined8 param_2,undefined8 param_3,long param_4,ulong param_5,
            long param_6,undefined8 param_7,ulong param_8,undefined8 param_9)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  
  lVar6 = (param_5 & 0xffffffff) * 0x10;
  uVar7 = (uint)param_8;
  bVar1 = *(byte *)(*(long *)(param_4 + 0x28) + lVar6);
  uVar9 = *(undefined8 *)(*(long *)(param_4 + 0x28) + lVar6 + 8);
  switch(param_8 & 0xffffffff) {
  case 0:
  case 0x10:
    uVar9 = FUN_007e335c(param_1,0,param_9,param_2,param_3);
    return uVar9;
  case 0xf:
  case 0x17:
    uVar9 = FUN_007e376c(param_1,1,param_9,param_2,param_3,bVar1,uVar9);
    return uVar9;
  }
  sVar2 = *(short *)(param_6 + 0x18);
  sVar3 = *(short *)(param_4 + 0x18);
  if (((sVar2 == 10) || (sVar2 == 0x21)) && ((sVar3 == 10 || (sVar3 == 0x21)))) {
                    /* WARNING: Could not recover jumptable at 0x007e8ba0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar9 = (*(code *)((long)*(short *)(&DAT_012851ec + (ulong)(uVar7 - 10) * 2) * 4 + 0x7e8ba4))
                      (*(long *)(param_4 + 0x50) + 0x18,*(long *)(param_6 + 0x50) + 0x18);
    return uVar9;
  }
  if ((sVar3 != 0xb) && (sVar3 != 0x22)) {
LAB_007e8b18:
    return 0;
  }
  if ((sVar2 != 0xb) && (sVar2 != 0x22)) {
    if ((*(uint *)(*(long *)(param_1 + 0x10) +
                  ((ulong)(bVar1 >> 3) +
                   (long)(int)(((uint)(param_8 >> 2) & 1) * 2 | ((uint)(param_8 >> 1) & 1) << 2 |
                              uVar7 & 0xfffffff9) * 0x10 + 0x517c) * 4) >> (ulong)((bVar1 & 7) << 2)
        & 0xf) == 0) {
      FUN_007c7c78(param_1);
      uVar9 = FUN_007e15d4(param_1,0x97,param_9,param_2,param_3,param_6,param_7);
      return uVar9;
    }
    return 0;
  }
  lVar8 = *(long *)(param_4 + 0x50);
  lVar6 = FUN_00fcdc28();
  if (*(long *)(lVar8 + 0x20) == lVar6) {
    uVar5 = FUN_00fd48e8(lVar8 + 0x20,*(long *)(param_6 + 0x50) + 0x20);
  }
  else {
    uVar5 = FUN_00fcf554();
  }
  switch(uVar7) {
  case 2:
    goto switchD_007e8ca4_caseD_2;
  case 3:
    goto switchD_007e8ca4_caseD_3;
  case 4:
    goto switchD_007e8ca4_caseD_4;
  case 5:
    goto switchD_007e8ca4_caseD_5;
  case 6:
    goto switchD_007e8ca4_caseD_6;
  case 7:
    bVar4 = uVar5 == 3;
    break;
  case 8:
    bVar4 = uVar5 == 3;
    goto LAB_007e8e40;
  case 9:
    bVar4 = (uVar5 & 0xfffffffd) == 1;
    goto LAB_007e8e40;
  case 10:
    uVar5 = uVar5 - 2;
    goto LAB_007e8e10;
  case 0xb:
    bVar4 = uVar5 == 0;
    break;
  case 0xc:
    uVar9 = FUN_007e376c(param_1,uVar5 == 0 || uVar5 == 3,param_9,param_2,param_3,bVar1,uVar9);
    return uVar9;
  case 0xd:
    bVar4 = uVar5 == 2;
    break;
  case 0xe:
    bVar4 = uVar5 == 1;
    break;
  default:
    goto LAB_007e8b18;
  case 0x11:
    if (uVar5 == 3) {
LAB_007e8ea8:
      uVar9 = FUN_007d7930(param_1,param_2,param_3);
      return uVar9;
    }
  case 1:
    bVar4 = uVar5 == 1;
LAB_007e8e40:
    uVar9 = FUN_007e376c(param_1,bVar4,param_9,param_2,param_3,bVar1,uVar9);
    return uVar9;
  case 0x12:
    if (uVar5 == 3) goto LAB_007e8ea8;
    goto switchD_007e8ca4_caseD_2;
  case 0x13:
    if (uVar5 == 3) goto LAB_007e8ea8;
    goto switchD_007e8ca4_caseD_3;
  case 0x14:
    if (uVar5 == 3) goto LAB_007e8ea8;
    goto switchD_007e8ca4_caseD_4;
  case 0x15:
    if (uVar5 == 3) goto LAB_007e8ea8;
    goto switchD_007e8ca4_caseD_5;
  case 0x16:
    if (uVar5 == 3) goto LAB_007e8ea8;
    goto switchD_007e8ca4_caseD_6;
  }
  uVar9 = FUN_007e376c(param_1,!bVar4,param_9,param_2,param_3,bVar1,uVar9);
  return uVar9;
switchD_007e8ca4_caseD_5:
  goto LAB_007e8e10;
switchD_007e8ca4_caseD_4:
  bVar4 = uVar5 == 0;
  goto LAB_007e8e40;
switchD_007e8ca4_caseD_2:
  bVar4 = uVar5 == 2;
  goto LAB_007e8e40;
switchD_007e8ca4_caseD_6:
  uVar9 = FUN_007e376c(param_1,(uVar5 & 0xfffffffd) == 0,param_9,param_2,param_3,bVar1,uVar9);
  return uVar9;
switchD_007e8ca4_caseD_3:
  uVar5 = uVar5 - 1;
LAB_007e8e10:
  uVar9 = FUN_007e376c(param_1,uVar5 < 2,param_9,param_2,param_3,bVar1,uVar9);
  return uVar9;
}

