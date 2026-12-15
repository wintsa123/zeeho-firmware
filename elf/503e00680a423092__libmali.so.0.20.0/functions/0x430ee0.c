// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00430ee0
// address: 0x430ee0
// body: available
// range: 0x430ee0-0x431137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4310fc to 0x4d1720 FUN_004d1720 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00430ee0(undefined8 param_1,undefined8 param_2,long param_3,long param_4,char param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  
  uVar10 = 0x38;
  uVar2 = FUN_0050b4a0(*(undefined4 *)(param_3 + 0x44));
  uVar3 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
  uVar4 = FUN_0050b460(*(undefined4 *)(param_4 + 0x44));
  if (uVar4 <= uVar3) {
    uVar4 = FUN_0050b460(*(undefined4 *)(param_4 + 0x44));
    if (uVar3 <= uVar4) goto LAB_00430f68;
    uVar10 = 0x3f;
  }
  uVar5 = FUN_0050b3c0(*(undefined4 *)(param_4 + 0x44),uVar3);
  param_4 = FUN_004d1660(param_1,*(undefined8 *)(param_4 + 0x50),uVar10,uVar5,param_4);
  if (param_4 == 0) {
    return 0;
  }
LAB_00430f68:
  uVar5 = FUN_0050b400(*(undefined4 *)(param_3 + 0x44),1);
  uVar10 = 10;
  if (uVar3 == 2) {
    uVar10 = 0x17;
  }
  uVar1 = 0xf;
  if (uVar3 == 2) {
    uVar1 = 0x7f;
  }
  lVar6 = FUN_004ca5a0(param_1,param_2,uVar1,uVar2,uVar3);
  if ((((((lVar6 == 0) || (lVar7 = FUN_004ca5a0(param_1,param_2,uVar10,uVar2,uVar3), lVar7 == 0)) ||
        (lVar8 = FUN_004ca5a0(param_1,param_2,0,uVar2,uVar3), lVar8 == 0)) ||
       ((lVar9 = FUN_004ca2c0(0,param_1,param_2,uVar2,uVar3), lVar9 == 0 ||
        (lVar6 = FUN_004d1720(param_1,param_2,0,*(undefined4 *)(param_4 + 0x44),param_4,lVar6),
        lVar6 == 0)))) ||
      ((lVar8 = FUN_004d33e0(param_1,param_2,0x1f,uVar5,5,lVar6,lVar8), lVar8 == 0 ||
       ((lVar6 = FUN_004d1720(param_1,param_2,0xbe,*(undefined4 *)(lVar6 + 0x44),lVar6,lVar7),
        lVar6 == 0 ||
        (lVar6 = FUN_004d1660(param_1,param_2,0x2b,*(undefined4 *)(param_3 + 0x44),lVar6),
        lVar6 == 0)))))) ||
     (lVar6 = FUN_004d1800(param_1,param_2,0xb6,*(undefined4 *)(param_3 + 0x44),lVar9,lVar6,lVar8),
     lVar6 == 0)) {
    return 0;
  }
  uVar2 = 6;
  if (param_5 == '\0') {
    uVar2 = 5;
  }
  uVar10 = FUN_004d1720(param_1,param_2,uVar2,*(undefined4 *)(param_3 + 0x44),param_3,lVar6);
  return uVar10;
}

