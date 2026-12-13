// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b480。
// rea decompile_all
// name: FUN_004a8340
// address: 0x4a8340
// body: available
// range: 0x4a8340-0x4a857b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a842c to 0x4b2b80 FUN_004b2b80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4a8540 to 0x4a2660 FUN_004a2660 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a8340(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar5 = FUN_004c8ea0(param_2,0);
  lVar6 = FUN_004c8ea0(param_2,1);
  iVar4 = FUN_0050b480(*(undefined4 *)(lVar6 + 0x44));
  if (iVar4 == 1) {
    cVar3 = FUN_004cf240(lVar6,1);
  }
  else {
    cVar3 = FUN_004cf6e0(lVar6,0xffffffffffffffff);
  }
  if (cVar3 == '\0') {
    iVar4 = FUN_0050b480(*(undefined4 *)(lVar5 + 0x44));
    if (iVar4 == 1) {
      cVar3 = FUN_004cf240(lVar5,1);
    }
    else {
      cVar3 = FUN_004cf6e0(lVar5,0xffffffffffffffff);
    }
    if (cVar3 == '\0') {
      iVar4 = FUN_0050b480(*(undefined4 *)(lVar6 + 0x44));
      if (iVar4 == 1) {
        cVar3 = FUN_004cf240(lVar6,0);
      }
      else {
        cVar3 = FUN_004cf6e0(lVar6,0);
      }
      if (cVar3 != '\0') {
        return lVar5;
      }
      iVar4 = FUN_0050b480(*(undefined4 *)(lVar5 + 0x44));
      if (iVar4 == 1) {
        cVar3 = FUN_004cf240(lVar5,0);
      }
      else {
        cVar3 = FUN_004cf6e0();
      }
      if (cVar3 != '\0') {
        return lVar6;
      }
      lVar5 = FUN_004a7a20(param_1,param_2,5,0,0x76,0,0);
      if (lVar5 == 0) {
        return 0;
      }
      if (param_2 == lVar5) {
        lVar5 = FUN_004a2660(param_1,param_2);
        return lVar5;
      }
      return lVar5;
    }
    lVar5 = lVar6;
  }
  iVar4 = FUN_004c8e60(lVar5);
  if (((iVar4 == 2) && (uVar2 = *(int *)(lVar5 + 0x48) - 0x6e, uVar2 < 9)) &&
     (iVar4 = *(int *)(&DAT_011be5b0 + (ulong)uVar2 * 4), iVar4 != 0x4a)) {
    uVar9 = *(undefined8 *)(param_2 + 0x50);
    uVar1 = *(undefined4 *)(param_2 + 0x44);
    uVar7 = FUN_004c8ea0(lVar5,0);
    uVar8 = FUN_004c8ea0(lVar5,1);
    lVar5 = FUN_004d1720(param_1,uVar9,iVar4,uVar1,uVar7,uVar8);
  }
  else {
    lVar5 = FUN_004d1720(param_1,*(undefined8 *)(lVar5 + 0x50),0x70,*(undefined4 *)(lVar5 + 0x44),
                         lVar5,lVar5);
  }
  if (lVar5 == 0) {
    return 0;
  }
  lVar5 = FUN_004b2b80(param_1,lVar5);
  return lVar5;
}

