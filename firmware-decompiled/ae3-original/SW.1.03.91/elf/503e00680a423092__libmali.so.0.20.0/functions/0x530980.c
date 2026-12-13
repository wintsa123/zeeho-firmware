// 功能：功能未能确认；检查条件 param_5 == 2。
// rea decompile_all
// name: FUN_00530980
// address: 0x530980
// body: available
// range: 0x530980-0x530b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x530aa4 to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x530b8c to 0x4c0be0 FUN_004c0be0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00530980(undefined8 param_1,undefined8 param_2,undefined4 param_3,char param_4,int param_5,
            int param_6,undefined8 param_7,long param_8,char param_9)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (param_5 == 2) {
    uVar8 = 0x38;
    uVar9 = 0x18;
    uVar10 = 0x58;
  }
  else {
    bVar1 = param_5 == 3;
    uVar8 = 0x30;
    if (bVar1) {
      uVar8 = 0x20;
    }
    uVar9 = 0x10;
    if (bVar1) {
      uVar9 = 0;
    }
    uVar10 = 0x50;
    if (bVar1) {
      uVar10 = 0x40;
    }
  }
  if (param_6 == 1) {
    lVar7 = FUN_004ca5a0(param_1,param_2,uVar8,1,2);
  }
  else {
    if ((param_6 != 3) && (param_9 == '\0')) {
      uVar10 = uVar9;
    }
    lVar7 = FUN_004ca5a0(param_1,param_2,uVar10,1,2);
  }
  if ((lVar7 != 0) &&
     ((*(undefined4 *)(lVar7 + 0x44) = 0x10202, param_8 == 0 ||
      (lVar7 = FUN_004d1720(param_1,param_2,0x73,0x10202,lVar7,param_8), lVar7 != 0)))) {
    iVar2 = FUN_0050b480(param_3);
    if (iVar2 == 4) {
      uVar3 = 0xf4;
      iVar2 = FUN_0050b480(param_3);
    }
    else {
      uVar3 = 0x102;
      if (param_4 == '\0') {
        uVar3 = 0x10a;
      }
      iVar2 = FUN_0050b480(param_3,0x10a);
    }
    if ((iVar2 != 2) || (uVar4 = FUN_0050b460(param_3), 1 < uVar4)) {
      uVar8 = FUN_004c0c80(param_1,param_2,uVar3,param_3,param_7,lVar7);
      return uVar8;
    }
    uVar5 = FUN_0050b480(param_3);
    uVar6 = FUN_0050b4a0(param_3);
    uVar5 = FUN_0050b420(uVar5,2,uVar6);
    lVar7 = FUN_004c0c80(param_1,param_2,uVar3,uVar5,param_7,lVar7);
    if (lVar7 != 0) {
      uVar8 = FUN_004c0be0(param_1,param_2,0x38,param_3,lVar7);
      return uVar8;
    }
  }
  return 0;
}

