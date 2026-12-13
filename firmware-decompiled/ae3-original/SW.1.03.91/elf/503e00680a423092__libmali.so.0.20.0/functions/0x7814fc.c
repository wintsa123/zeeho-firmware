// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007814fc
// address: 0x7814fc
// body: available
// range: 0x7814fc-0x7816bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_007814fc(undefined8 param_1,long param_2,long param_3,long *param_4,long *param_5)

{
  code *pcVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  long *local_58 [2];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28;
  undefined1 local_27;
  undefined8 **local_20;
  long lStack_18;
  undefined1 local_10;
  undefined1 local_f;
  
  local_58[0] = param_4;
  if (*(char *)(param_3 + 0x10) == 'O') {
    lVar2 = *(long *)(param_3 + -0x18);
    iVar4 = 0;
    if (lVar2 == 0) goto LAB_0078152c;
    if ((*(char *)(lVar2 + 0x10) != '\0') || ((*(byte *)(lVar2 + 0x21) >> 5 & 1) == 0)) {
      iVar4 = 0;
      goto LAB_0078152c;
    }
    iVar4 = *(int *)(lVar2 + 0x24);
    if (iVar4 == 0x566) goto LAB_007815c4;
  }
  else {
    iVar4 = 0;
  }
  if (*(char *)(param_3 + 0x10) == 'D') {
LAB_007815c4:
    lVar2 = *param_5;
    local_48 = FUN_00f0c9c8(param_3,iVar4);
    local_38._0_8_ = local_48;
    local_27 = 1;
    local_28 = 5;
    if (lVar2 == *param_4) {
      return param_4;
    }
    if (*(byte *)(param_4 + 2) < 0x11) {
      plVar3 = (long *)FUN_00e9acd4(0x2c,param_4,lVar2,0);
      return plVar3;
    }
    local_10 = 1;
    local_f = 1;
    plVar3 = (long *)FUN_00ed54bc(0x2c,param_4,lVar2,&local_20,0);
    plVar5 = *(long **)(param_2 + 0x10);
    if (*(long *)(param_2 + 8) != 0) {
      FUN_00e7cee0(*(long *)(param_2 + 8) + 0x28,plVar3);
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x7816c0);
        _DAT_00000008 = plVar5;
        (*pcVar1)();
      }
      lVar2 = *plVar5;
      plVar3[4] = (long)plVar5;
      plVar3[3] = lVar2;
      *(long **)(lVar2 + 8) = plVar3 + 3;
      *plVar5 = (long)(plVar3 + 3);
    }
    FUN_00f115ec(plVar3,local_38,1);
    FUN_003b8320(param_2,plVar3);
    return plVar3;
  }
LAB_0078152c:
  lStack_18 = param_5[1];
  local_20 = (undefined8 **)*param_5;
  lVar2 = FUN_00ec6cdc(param_1,iVar4,&local_20,2);
  local_38 = FUN_00f0c9c8(param_3);
  local_20 = (undefined8 **)local_38;
  local_10 = 5;
  local_f = 1;
  plVar3 = (long *)FUN_00780c50(param_2,*(undefined8 *)(lVar2 + 0x18),lVar2,local_58,1,&local_20);
  return plVar3;
}

