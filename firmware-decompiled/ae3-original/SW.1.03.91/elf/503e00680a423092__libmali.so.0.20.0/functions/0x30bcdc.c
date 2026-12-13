// 功能：功能未能确认；可见对 eglp_get_attribute_value 的调用。
// rea decompile_all
// name: FUN_0030bcdc
// address: 0x30bcdc
// body: available
// range: 0x30bcdc-0x30bcdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0030bcdc(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  
  piVar6 = (int *)FUN_0030ba60(param_1,0x303f);
  if (piVar6 == (int *)0x0) {
    eglp_get_attribute_value(param_2,0x3024);
    eglp_get_attribute_value(param_2,0x3023);
    eglp_get_attribute_value(param_2,0x3022);
    iVar5 = eglp_get_attribute_value(param_2,0x3021);
    uVar7 = iVar5 + 1;
    iVar5 = eglp_get_attribute_value(param_2,0x303d);
    if (1 < iVar5 + 1U) {
LAB_0030bd70:
      piVar6 = (int *)FUN_0030ba60(param_1,0x303d);
      if (piVar6 != (int *)0x0) {
        iVar1 = *piVar6;
        iVar5 = 0;
        goto joined_r0x0030be0c;
      }
    }
LAB_0030be70:
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar6;
    iVar1 = eglp_get_attribute_value(param_2,0x3024);
    iVar2 = eglp_get_attribute_value(param_2,0x3023);
    iVar3 = eglp_get_attribute_value(param_2,0x3022);
    iVar4 = eglp_get_attribute_value(param_2,0x3021);
    uVar7 = iVar4 + 1;
    iVar4 = eglp_get_attribute_value(param_2,0x303d);
    if (iVar4 + 1U < 2) {
      if (iVar5 != 0x308e) goto LAB_0030be70;
    }
    else if (iVar5 != 0x308e) goto LAB_0030bd70;
    iVar4 = 0;
    if ((1 < iVar1 + 1U) && (piVar6 = (int *)FUN_0030ba60(param_1,0x3024), piVar6 != (int *)0x0)) {
      iVar4 = *piVar6;
    }
    iVar5 = 0;
    if ((1 < iVar2 + 1U) && (piVar6 = (int *)FUN_0030ba60(param_1,0x3023), piVar6 != (int *)0x0)) {
      iVar5 = *piVar6;
    }
    if ((iVar3 + 1U < 2) || (piVar6 = (int *)FUN_0030ba60(param_1,0x3022), piVar6 == (int *)0x0)) {
      iVar5 = iVar5 + iVar4;
    }
    else {
      iVar5 = iVar5 + iVar4 + *piVar6;
    }
  }
  iVar1 = 0;
joined_r0x0030be0c:
  if ((uVar7 < 2) || (piVar6 = (int *)FUN_0030ba60(param_1,0x3021), piVar6 == (int *)0x0)) {
    return iVar5 + iVar1;
  }
  return *piVar6 + iVar5 + iVar1;
}

