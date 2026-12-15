// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00fce984
// address: 0xfce984
// body: available
// range: 0xfce984-0xfcebf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfcebdc to 0xfce818 FUN_00fce818 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fce984(long *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  undefined8 uVar7;
  short *psVar8;
  uint uVar9;
  
  bVar1 = *(byte *)((long)param_1 + 0x12) & 7;
  if ((bVar1 < 2) || (bVar1 == 3)) {
    return 0;
  }
  plVar6 = param_1 + 1;
  uVar9 = *(int *)(*param_1 + 4) + 0x40;
  if (0x7f < uVar9) {
    plVar6 = (long *)param_1[1];
  }
  iVar4 = FUN_00fdd340(plVar6,uVar9 >> 6);
  uVar9 = iVar4 + 1;
  iVar4 = param_3;
  if (uVar9 == 0) {
LAB_00fceafc:
    if (iVar4 == 0) {
      *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf8 | 3;
      return 0;
    }
LAB_00fceb24:
    cVar3 = FUN_00fce8ac(param_1,param_2,iVar4,0);
    if (cVar3 == '\0') {
      if (*(int *)(*param_1 + 4) == 0) {
        return 0x10;
      }
      goto LAB_00fceab8;
    }
LAB_00fcea70:
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(*param_1 + 2);
LAB_00fcea7c:
    FUN_00fce28c(param_1);
    iVar4 = FUN_00fce6c8(param_1);
    uVar9 = iVar4 + 1;
    uVar5 = *(uint *)((short *)*param_1 + 2);
    if (uVar9 == uVar5 + 1) {
      if ((short)param_1[2] == *(short *)*param_1) {
        *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf8;
        return 0x14;
      }
      FUN_00fce6ec(param_1,1);
      return 0x10;
    }
  }
  else {
    psVar8 = (short *)*param_1;
    iVar4 = (uVar9 - *(int *)(psVar8 + 2)) + (int)(short)param_1[2];
    if (*psVar8 < iVar4) {
      uVar7 = FUN_00fce818(param_1,param_2);
      return uVar7;
    }
    uVar5 = (int)psVar8[1] - (int)(short)param_1[2];
    if (psVar8[1] <= iVar4) {
      uVar5 = uVar9 - *(int *)(psVar8 + 2);
    }
    if ((int)uVar5 < 0) {
      FUN_00fccba8(param_1,-uVar5);
      return 0;
    }
    if (uVar5 == 0) {
      if (param_3 == 0) {
        return 0;
      }
      cVar3 = FUN_00fce8ac(param_1,param_2,param_3,0);
      if (cVar3 != '\0') goto LAB_00fcea7c;
    }
    else {
      iVar4 = FUN_00fce6ec(param_1,uVar5);
      if (param_3 == 0) {
        if (uVar9 <= uVar5) goto LAB_00fceafc;
        uVar9 = uVar9 - uVar5;
        if (iVar4 == 0) {
          if (uVar9 == 0) {
            *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf8 | 3;
            return 0;
          }
          return 0;
        }
      }
      else {
        iVar2 = 1;
        if (iVar4 != 0) {
          if (iVar4 == 2) {
            iVar4 = 3;
          }
          iVar2 = iVar4;
        }
        iVar4 = iVar2;
        if (uVar9 <= uVar5) goto LAB_00fceb24;
        uVar9 = uVar9 - uVar5;
      }
      cVar3 = FUN_00fce8ac(param_1,param_2,iVar4,0);
      if (cVar3 != '\0') {
        if (uVar9 == 0) goto LAB_00fcea70;
        goto LAB_00fcea7c;
      }
    }
    uVar5 = *(uint *)(*param_1 + 4);
  }
  if (uVar9 == uVar5) {
    return 0x10;
  }
  if (uVar9 != 0) {
    return 0x18;
  }
LAB_00fceab8:
  *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf8 | 3;
  return 0x18;
}

