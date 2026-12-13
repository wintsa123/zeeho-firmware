// 功能：功能未能确认；函数体调用了 FUN_004ca0a0、FUN_0050b560。
// rea decompile_all
// name: FUN_00438220
// address: 0x438220
// body: available
// range: 0x438220-0x4384d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x438400 to 0x4d1660 FUN_004d1660 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00438220(undefined8 param_1,undefined8 param_2,long param_3,char param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  cVar1 = FUN_004ca0a0(param_1,param_3);
  if (cVar1 != '\0') {
    return param_3;
  }
  iVar2 = FUN_0050b560(0x10104,*(undefined4 *)(param_3 + 0x44));
  if (iVar2 == 0) {
    iVar2 = FUN_0050b560(0x10102,*(undefined4 *)(param_3 + 0x44));
    if ((iVar2 == 0) && (iVar2 = FUN_0050b560(0x10202,*(undefined4 *)(param_3 + 0x44)), iVar2 == 0))
    {
      lVar3 = param_3;
      goto LAB_004382a8;
    }
    lVar3 = thunk_FUN_004d3300(param_1,param_2,0x3d,0x10204,2,param_3);
  }
  else {
    lVar3 = FUN_004d1660(param_1,param_2,0x2c,0x10204,param_3);
  }
  if (lVar3 == 0) {
    return 0;
  }
LAB_004382a8:
  lVar4 = FUN_004ca2c0(0x4070000000000000,param_1,param_2,1,2);
  if (((lVar4 != 0) && (lVar3 = FUN_004d1720(param_1,param_2,5,0x10204,lVar3,lVar4), lVar3 != 0)) &&
     (lVar4 = FUN_004ca2c0(0x40dfffc000000000,param_1,param_2,1,2), lVar4 != 0)) {
    if (param_4 == '\0') {
      lVar5 = FUN_004ca2c0(0xc0e0000000000000,param_1,param_2,1,2);
      if (lVar5 == 0) {
        return 0;
      }
      lVar3 = FUN_004d1800(param_1,param_2,0x9a,0x10204,lVar3,lVar5,lVar4);
      if (lVar3 == 0) {
        return 0;
      }
      lVar3 = thunk_FUN_004d3300(param_1,param_2,0x32,0x10202,2,lVar3);
      if (lVar3 == 0) {
        return 0;
      }
      lVar4 = FUN_004ca5a0(param_1,param_2,0xffff,1,2);
      if (lVar4 == 0) {
        return 0;
      }
      lVar3 = FUN_004d1720(param_1,param_2,0x6e,0x10202,lVar3,lVar4);
    }
    else {
      lVar3 = FUN_004d1720(param_1,param_2,0xa1,0x10204,lVar3,lVar4);
      if (lVar3 == 0) {
        return 0;
      }
      lVar3 = thunk_FUN_004d3300(param_1,param_2,0x32,0x10202,2,lVar3);
    }
    if (lVar3 != 0) {
      iVar2 = FUN_0050b480(*(undefined4 *)(param_3 + 0x44));
      if (iVar2 == 4) {
        lVar3 = FUN_004d1660(param_1,param_2,0x2b,0x10204,lVar3);
        return lVar3;
      }
      return lVar3;
    }
  }
  return 0;
}

