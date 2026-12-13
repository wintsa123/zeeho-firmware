// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00da36c4
// address: 0xda36c4
// body: available
// range: 0xda36c4-0xda38af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xda3894 to 0xe98624 FUN_00e98624 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00da36c4(int param_1,undefined8 *param_2,undefined8 *param_3,long param_4,undefined4 param_5)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *local_10;
  undefined8 *local_8;
  
  puVar3 = param_2;
  if (*(byte *)(param_2 + 2) < 0x11) {
    if (*(byte *)(param_3 + 2) < 0x11) {
      puVar2 = (undefined8 *)FUN_00d78008();
      if (puVar2 != (undefined8 *)0x0) {
        return puVar2;
      }
    }
    else {
      switch(param_1) {
      case 0xc:
      case 0xd:
      case 0x10:
      case 0x11:
      case 0x1b:
      case 0x1c:
      case 0x1d:
        puVar3 = param_3;
        param_3 = param_2;
      }
    }
  }
  puVar2 = (undefined8 *)FUN_00d97b24(puVar3,param_3,0);
  if (puVar2 != (undefined8 *)0x0) {
    return puVar2;
  }
  if (param_1 == 0x16) {
    local_8 = param_3;
    cVar1 = FUN_00d99e44(&local_10,puVar3);
LAB_00da3804:
    if (cVar1 != '\0') {
      return puVar3;
    }
  }
  else if (param_1 == 0x15) {
    local_8 = param_3;
    cVar1 = FUN_00d99ea8(&local_10,puVar3);
    goto LAB_00da3804;
  }
  if (*(char *)(param_4 + 0x28) != '\0') {
    if (param_1 == 0x16) {
      local_10 = param_3;
      cVar1 = FUN_00d99fb0(&local_10,puVar3);
    }
    else {
      if (param_1 != 0x15) goto LAB_00da3798;
      local_10 = param_3;
      cVar1 = FUN_00d9a078(&local_10,puVar3);
    }
    if (cVar1 != '\0') {
      puVar3 = (undefined8 *)FUN_00e98624(*puVar3);
      return puVar3;
    }
  }
LAB_00da3798:
  cVar1 = *(char *)(puVar3 + 2);
  if ((cVar1 == 'P') || (*(char *)(param_3 + 2) == 'P')) {
    puVar2 = (undefined8 *)FUN_00da2c30(param_1,puVar3,param_3,param_4,param_5);
    if (puVar2 != (undefined8 *)0x0) {
      return puVar2;
    }
    cVar1 = *(char *)(puVar3 + 2);
  }
  if (((cVar1 != 'N') && (*(char *)(param_3 + 2) != 'N')) ||
     (puVar2 = (undefined8 *)FUN_00da2ee0(param_1,puVar3,param_3,param_4,param_5),
     puVar2 == (undefined8 *)0x0)) {
    cVar1 = FUN_00da13c8(puVar3,param_3,param_4,param_5,param_1 == 0x16);
    if (cVar1 == '\0') {
      puVar3 = (undefined8 *)0x0;
    }
    puVar2 = puVar3;
  }
  return puVar2;
}

