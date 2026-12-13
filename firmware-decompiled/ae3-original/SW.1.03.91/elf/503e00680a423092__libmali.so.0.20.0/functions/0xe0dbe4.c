// 功能：功能未能确认；根据 *(ushort *)(param_3 + 0x12) & 0x7fff 分派处理分支。
// rea decompile_all
// name: FUN_00e0dbe4
// address: 0xe0dbe4
// body: available
// range: 0xe0dbe4-0xe0e113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe0dc28 to 0xdea4e4 FUN_00dea4e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe0dc68 to 0xdff7c8 FUN_00dff7c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe0dc94 to 0xdff7c8 FUN_00dff7c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe0dce4 to 0xdea4e4 FUN_00dea4e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe0de00 to 0xe05600 FUN_00e05600 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e0dbe4(undefined8 param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                 undefined8 param_5)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  
  if (*(char *)(param_3 + 0x10) == '\r') {
    uVar1 = *(uint *)(param_3 + 0x20);
    if (uVar1 < 0x41) {
      if (*(long *)(param_3 + 0x18) != 1) {
        param_4 = param_5;
      }
      FUN_00dff7c8(param_1,param_4);
      return;
    }
    iVar3 = FUN_00fd9f6c(param_3 + 0x18);
    if (iVar3 != uVar1 - 1) {
      param_4 = param_5;
    }
    FUN_00dff7c8(param_1,param_4);
    return;
  }
  if (*(char *)(param_3 + 0x10) != 'L') {
    FUN_00dea4e4();
    return;
  }
  puVar13 = *(undefined8 **)(param_3 + -0x30);
  puVar15 = *(undefined8 **)(param_3 + -0x18);
  puVar14 = puVar13;
  switch(*(ushort *)(param_3 + 0x12) & 0x7fff) {
  case 0x20:
    uVar5 = FUN_00de34b0(param_1,*puVar13);
    uVar6 = FUN_00de34b0(param_1,*param_2);
    if ((uVar6 < uVar5) || (*(char *)(puVar15 + 2) != '\r')) goto switchD_00e0dcc8_default;
    uVar1 = *(uint *)(puVar15 + 4);
    if (uVar1 < 0x41) {
      bVar2 = puVar15[3] == 0;
    }
    else {
      uVar4 = FUN_00fd9f6c(puVar15 + 3);
      bVar2 = uVar1 == uVar4;
    }
    if (!bVar2) goto switchD_00e0dcc8_default;
    uVar8 = FUN_00de9ca8(param_1,*param_2,1);
    uVar7 = FUN_00dff7c8(param_1,puVar13);
    uVar9 = FUN_00dfd07c(param_1,uVar7,*param_2);
    uVar7 = FUN_00dff7c8(param_1,param_4);
    uVar10 = FUN_00dff7c8(param_1,param_5);
    lVar11 = FUN_00e0711c(param_1,uVar7,uVar8);
    uVar7 = uVar9;
    break;
  case 0x21:
    uVar5 = FUN_00de34b0(param_1,*puVar13);
    uVar6 = FUN_00de34b0(param_1,*param_2);
    if ((uVar6 < uVar5) || (*(char *)(puVar15 + 2) != '\r')) goto switchD_00e0dcc8_default;
    uVar1 = *(uint *)(puVar15 + 4);
    if (uVar1 < 0x41) {
      bVar2 = puVar15[3] == 0;
    }
    else {
      uVar4 = FUN_00fd9f6c(puVar15 + 3);
      bVar2 = uVar1 == uVar4;
    }
    if (!bVar2) goto switchD_00e0dcc8_default;
    uVar9 = FUN_00de9ca8(param_1,*param_2,1);
    uVar7 = FUN_00dff7c8(param_1,puVar13);
    uVar7 = FUN_00dfd07c(param_1,uVar7,*param_2);
    uVar8 = FUN_00dff7c8(param_1,param_4);
    uVar10 = FUN_00dff7c8(param_1,param_5);
    lVar11 = FUN_00e0711c(param_1,uVar8,uVar7);
    uVar8 = uVar9;
    break;
  case 0x22:
  case 0x23:
    goto switchD_00e0dcc8_caseD_22;
  case 0x24:
  case 0x25:
    puVar14 = puVar15;
    puVar15 = puVar13;
switchD_00e0dcc8_caseD_22:
    uVar5 = FUN_00de34b0(param_1,*puVar14);
    uVar6 = FUN_00de34b0(param_1,*param_2);
    if (uVar6 < uVar5) goto switchD_00e0dcc8_default;
    uVar7 = FUN_00dff7c8(param_1,puVar14);
    uVar7 = FUN_00dfd07c(param_1,uVar7,*param_2);
    uVar8 = FUN_00dff7c8(param_1,puVar15);
    uVar8 = FUN_00dfd07c(param_1,uVar8,*param_2);
    uVar9 = FUN_00dff7c8(param_1,param_4);
    uVar10 = FUN_00dff7c8(param_1,param_5);
    lVar11 = FUN_00e0711c(param_1,uVar9,uVar7);
    lVar12 = FUN_00e0711c(param_1,uVar10,uVar8);
    if (lVar11 == lVar12) {
      uVar7 = FUN_00e07ec4(param_1,uVar7,uVar8);
    }
    else {
      lVar11 = FUN_00e0711c(param_1,uVar9);
      lVar12 = FUN_00e0711c(param_1,uVar10,uVar7);
      if (lVar11 != lVar12) goto switchD_00e0dcc8_default;
      uVar7 = FUN_00e080c4(param_1,uVar7,uVar8);
    }
    goto LAB_00e0ddec;
  case 0x26:
  case 0x27:
    goto switchD_00e0dcc8_caseD_26;
  case 0x28:
  case 0x29:
    puVar14 = puVar15;
    puVar15 = puVar13;
switchD_00e0dcc8_caseD_26:
    uVar5 = FUN_00de34b0(param_1,*puVar14);
    uVar6 = FUN_00de34b0(param_1,*param_2);
    if (uVar6 < uVar5) goto switchD_00e0dcc8_default;
    uVar7 = FUN_00dff7c8(param_1,puVar14);
    uVar7 = FUN_00dfb010(param_1,uVar7,*param_2);
    uVar8 = FUN_00dff7c8(param_1,puVar15);
    uVar8 = FUN_00dfb010(param_1,uVar8,*param_2);
    uVar9 = FUN_00dff7c8(param_1,param_4);
    uVar10 = FUN_00dff7c8(param_1,param_5);
    lVar11 = FUN_00e0711c(param_1,uVar9,uVar7);
    lVar12 = FUN_00e0711c(param_1,uVar10,uVar8);
    if (lVar11 == lVar12) {
      uVar7 = FUN_00dfbf14(param_1,uVar7,uVar8);
    }
    else {
      lVar11 = FUN_00e0711c(param_1,uVar9);
      lVar12 = FUN_00e0711c(param_1,uVar10,uVar7);
      if (lVar11 != lVar12) goto switchD_00e0dcc8_default;
      uVar7 = FUN_00e07388(param_1,uVar7,uVar8);
    }
    goto LAB_00e0ddec;
  default:
    goto switchD_00e0dcc8_default;
  }
  lVar12 = FUN_00e0711c(param_1,uVar10,uVar9);
  if (lVar11 != lVar12) {
switchD_00e0dcc8_default:
    FUN_00dea4e4(param_1,param_2);
    return;
  }
  uVar7 = FUN_00e07ec4(param_1,uVar8,uVar7);
LAB_00e0ddec:
  FUN_00e05600(param_1,uVar7,lVar11,0);
  return;
}

