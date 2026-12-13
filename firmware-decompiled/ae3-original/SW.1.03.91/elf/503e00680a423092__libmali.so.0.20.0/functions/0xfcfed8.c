// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00fcfed8
// address: 0xfcfed8
// body: available
// range: 0xfcfed8-0xfd010b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00fcfed8(long *param_1,undefined8 param_2,undefined8 param_3,uint param_4,byte param_5,
            undefined4 param_6,byte *param_7)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  
  *param_7 = 0;
  bVar2 = *(byte *)((long)param_1 + 0x12) & 7;
  if (bVar2 < 2) {
LAB_00fcffec:
    uVar8 = 1;
  }
  else {
    uVar4 = param_4 + 0x3f >> 6;
    if (bVar2 == 3) {
      FUN_00fdd164(param_2,0,uVar4);
      *param_7 = (byte)(((ulong)*(byte *)((long)param_1 + 0x12) ^ 8) >> 3) & 1;
      return 0;
    }
    plVar10 = param_1 + 1;
    uVar3 = *(uint *)(*param_1 + 4);
    if (0x7f < uVar3 + 0x40) {
      plVar10 = (long *)param_1[1];
    }
    if ((short)param_1[2] < 0) {
      FUN_00fdd164(param_2,0,uVar4);
      iVar6 = (*(int *)(*param_1 + 4) + -1) - (int)(short)param_1[2];
LAB_00fd0030:
      if (iVar6 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = FUN_00fccb2c(plVar10,*(int *)(*param_1 + 4) + 0x40U >> 6,iVar6);
        if (((iVar7 != 0) && (cVar5 = FUN_00fce8ac(param_1,param_6,iVar7,iVar6), cVar5 != '\0')) &&
           (lVar9 = FUN_00fdd3c0(param_2,1,uVar4), lVar9 != 0)) goto LAB_00fcffec;
      }
    }
    else {
      uVar1 = (int)(short)param_1[2] + 1;
      if (param_4 < uVar1) goto LAB_00fcffec;
      if (uVar1 < uVar3) {
        iVar6 = uVar3 - uVar1;
        FUN_00fdefc8(param_2,uVar4,plVar10,uVar1,iVar6);
        goto LAB_00fd0030;
      }
      iVar7 = 0;
      FUN_00fdefc8(param_2,uVar4,plVar10,uVar3,0);
      FUN_00fde098(param_2,uVar4,uVar1 - *(int *)(*param_1 + 4));
    }
    iVar6 = FUN_00fdd340(param_2,uVar4);
    uVar3 = iVar6 + 1;
    if ((*(byte *)((long)param_1 + 0x12) >> 3 & 1) == 0) {
      if ((param_5 ^ 1) + param_4 <= uVar3) goto LAB_00fcffec;
    }
    else {
      if (param_5 == 0) {
        if (iVar6 != -1) goto LAB_00fcffec;
      }
      else if (uVar3 == param_4) {
        iVar6 = FUN_00fdd2f0(param_2,uVar4);
        if (iVar6 + 1U != param_4) goto LAB_00fcffec;
      }
      else if (param_4 < uVar3) goto LAB_00fcffec;
      FUN_00fdd470(param_2,uVar4);
    }
    uVar8 = 0x10;
    if (iVar7 == 0) {
      uVar8 = 0;
      *param_7 = 1;
    }
  }
  return uVar8;
}

