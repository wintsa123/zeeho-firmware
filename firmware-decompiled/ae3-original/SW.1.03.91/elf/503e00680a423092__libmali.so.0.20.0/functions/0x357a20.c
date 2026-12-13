// 功能：功能未能确认；函数体调用了 FUN_004c1ca0、FUN_004cc460。
// rea decompile_all
// name: FUN_00357a20
// address: 0x357a20
// body: available
// range: 0x357a20-0x357c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x357af8 to 0x4d1720 FUN_004d1720 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x357bbc to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00357a20(undefined8 *param_1,ulong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  
  lVar6 = param_1[(param_2 & 0xffffffff) + 0xaf];
  uVar7 = param_1[6];
  if (lVar6 == 0) {
    return 0;
  }
  uVar2 = FUN_004c1ca0(param_1[0xe7],2,*(undefined4 *)(lVar6 + 0x24));
  uVar1 = *(undefined4 *)((long)param_1 + ((param_2 & 0xffffffff) + 0x1a8) * 4);
  if (*(int *)(lVar6 + 0x24) != 1) {
    lVar4 = FUN_004cc460();
    if (lVar4 == 0) {
      return 0;
    }
    lVar6 = FUN_004cc2a0(param_1[0xe7],uVar7,0x10202,lVar6);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004c0c80(param_1[0xe7],uVar7,0,*(undefined4 *)(lVar6 + 0x44),lVar6,param_3);
    if (lVar6 == 0) {
      return 0;
    }
    uVar7 = FUN_004d1720(param_1[0xe7],uVar7,0xfa,uVar1,lVar4,lVar6);
    return uVar7;
  }
  lVar4 = thunk_FUN_004cc0e0(param_1[0xe7],uVar7,uVar2,lVar6);
  if (lVar4 == 0) {
    return 0;
  }
  lVar4 = FUN_004c0c80(param_1[0xe7],uVar7,0,uVar2,lVar4,param_3);
  if (lVar4 == 0) {
    return 0;
  }
  if ((*(uint *)*param_1 >> 0x1a & 1) == 0) {
LAB_00357b4c:
    iVar3 = FUN_0053e6a0(*(undefined8 *)(lVar6 + 0x10),"gl_FrontFacing",0xf);
    uVar5 = 0x50;
    if (iVar3 != 0) goto LAB_00357b68;
  }
  else {
    iVar3 = FUN_0053e6a0(*(undefined8 *)(lVar6 + 0x10),"var_PrimaryColor",0x11);
    if (iVar3 != 0) {
      iVar3 = FUN_0053e6a0(*(undefined8 *)(lVar6 + 0x10),"var_PrimaryColorTwosided",0x19);
      if (iVar3 == 0) {
        uVar5 = 0x58;
        goto LAB_00357b68;
      }
      goto LAB_00357b4c;
    }
  }
  uVar5 = 0x58;
LAB_00357b68:
  lVar6 = FUN_004ca5a0(param_1[0xe7],uVar7,uVar5,1,2);
  if (lVar6 == 0) {
    return 0;
  }
  iVar3 = FUN_0050b480(uVar1);
  if (iVar3 == 4) {
    uVar5 = 0xf4;
  }
  else {
    uVar5 = 0x102;
  }
  uVar7 = FUN_004c0c80(param_1[0xe7],uVar7,uVar5,uVar1,lVar4,lVar6);
  return uVar7;
}

