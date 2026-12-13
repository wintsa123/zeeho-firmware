// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_0027cee0
// address: 0x27cee0
// body: available
// range: 0x27cee0-0x27d04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27d038 to 0x2b8dc0 FUN_002b8dc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027cee0(int *param_1,int *param_2,int param_3,int param_4,char param_5)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  undefined4 local_8 [2];
  
  if (*param_1 != 0) {
    if (param_2[0xe] == 0x15) {
      if (param_3 == 0) {
        lVar3 = FUN_00280fc0(param_1,1);
        iVar2 = *(int *)(lVar3 + 8);
      }
      else {
        if (param_3 != 1) goto LAB_0027cf44;
        lVar3 = FUN_00280fc0(param_1,2);
        iVar2 = *(int *)(lVar3 + 8);
      }
      if (iVar2 == 0) {
        local_8[1] = 0;
        local_8[0] = 1;
        lVar3 = 0;
        do {
          puVar1 = (undefined4 *)((long)local_8 + lVar3);
          lVar3 = lVar3 + 4;
          iVar2 = FUN_00337100(*(undefined8 *)(param_1 + 0x9e),*puVar1,param_4,0,0,0,0,0);
          if (iVar2 != 0) goto LAB_0027d024;
        } while (lVar3 != 8);
        param_2[0] = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = 0;
        param_2[7] = 0;
        param_2[8] = 0;
        param_2[9] = 0;
        param_2[10] = 0;
        param_2[0xb] = 0;
        param_2[0xc] = 0;
        param_2[0xd] = 0;
        param_2[0xe] = 0;
        param_2[0xf] = 0;
        param_2[0x10] = 0;
        param_2[0x11] = 0;
        param_2[0x12] = 0;
        param_2[0x13] = 0;
        *param_2 = param_3;
        param_2[1] = param_4;
        goto joined_r0x0027d004;
      }
    }
    else {
      iVar2 = FUN_00337100(*(undefined8 *)(param_1 + 0x9e),param_3,param_4,0,0,0,0,0);
      if (iVar2 != 0) {
LAB_0027d024:
        FUN_002b8dc0(*(undefined8 *)(param_1 + 0x82),iVar2);
        return;
      }
    }
  }
LAB_0027cf44:
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  *param_2 = param_3;
  param_2[1] = param_4;
joined_r0x0027d004:
  if (param_5 == '\0') {
    param_2[0x12] = 0x8cd6;
    return;
  }
  param_2[0x12] = 0x8cd5;
  return;
}

