// 功能：功能未能确认；函数体调用了 FUN_0050b4a0、FUN_004c0960。
// rea decompile_all
// name: FUN_00435be0
// address: 0x435be0
// body: available
// range: 0x435be0-0x435def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x435ccc to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00435be0(undefined8 param_1,undefined4 param_2,undefined8 param_3,long param_4,
            undefined8 param_5,undefined4 param_6,undefined1 param_7)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  uVar2 = FUN_0050b4a0(param_2);
  cVar1 = FUN_004c0960(param_1);
  if (cVar1 == '\0') {
    uVar4 = FUN_0050b460(*(undefined4 *)(param_4 + 0x44));
    uVar4 = FUN_0050b420(2,uVar4,1);
    lVar5 = FUN_004c0be0(param_1,param_3,0x2b,uVar4,param_4);
    if (lVar5 == 0) {
      return 0;
    }
    iVar3 = FUN_0050b460(*(undefined4 *)(lVar5 + 0x44));
    if (iVar3 == 1) {
      uVar4 = FUN_0050b3c0(*(undefined4 *)(lVar5 + 0x44),2);
      lVar5 = FUN_004c0be0(param_1,param_3,0x3f,uVar4,lVar5);
      if (lVar5 == 0) {
        return 0;
      }
    }
    lVar6 = FUN_004ca5a0(param_1,param_3,0x10,1,2);
    if (lVar6 == 0) {
      return 0;
    }
    lVar5 = FUN_004c0c80(param_1,param_3,0xc,*(undefined4 *)(lVar5 + 0x44),lVar5,lVar6);
    if (lVar5 == 0) {
      return 0;
    }
    uVar4 = FUN_0050b3c0(param_2,2);
    lVar5 = FUN_0043bbe0(param_1,param_3,3,lVar5,uVar4);
  }
  else {
    lVar5 = FUN_004c09a0(param_1,param_3,2,param_5);
    if (lVar5 == 0) {
      return 0;
    }
    lVar5 = FUN_0052dc80(param_1,param_3,param_2,param_4,lVar5,param_6,param_7);
  }
  if ((lVar5 != 0) &&
     ((iVar3 = FUN_0050b460(param_2), iVar3 != 1 ||
      (lVar5 = FUN_004d1660(param_1,param_3,0x38,param_2,lVar5), lVar5 != 0)))) {
    uVar4 = FUN_0050b460(param_2);
    lVar6 = FUN_004ca5a0(param_1,param_3,1,uVar2,uVar4);
    if (lVar6 != 0) {
      uVar7 = FUN_004c0c80(param_1,param_3,0,param_2,lVar5,lVar6);
      return uVar7;
    }
  }
  return 0;
}

