// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c15c44
// address: 0xc15c44
// body: available
// range: 0xc15c44-0xc15dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00c15c44(long *param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5)

{
  uint5 *puVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long local_28;
  uint5 local_20;
  undefined3 uStack_1b;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_28 = param_4;
  if ((*(byte *)(param_3 + 0x10) < 0x11) && (*(byte *)(param_4 + 0x10) < 0x11)) {
    local_20 = (uint5)(uint)local_20;
    local_18[0] = param_4;
    lVar3 = FUN_00e9b3a8(param_2,param_3,local_18,1,0,&local_20,0);
    lVar4 = FUN_00d82e4c(lVar3,param_1[0xc],0);
    if (lVar4 != 0) {
      lVar3 = lVar4;
    }
    return lVar3;
  }
  local_8 = 1;
  local_7 = 1;
  lVar3 = FUN_003b8180(param_2,param_3,&local_28,1,local_18,0);
  plVar5 = (long *)param_1[2];
  if (param_1[1] != 0) {
    FUN_00e7cee0(param_1[1] + 0x28,lVar3);
    if (lVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xc15db4);
      _DAT_00000008 = plVar5;
      (*pcVar2)();
    }
    lVar4 = *plVar5;
    *(long **)(lVar3 + 0x20) = plVar5;
    *(long *)(lVar3 + 0x18) = lVar4;
    *(long *)(lVar4 + 8) = lVar3 + 0x18;
    *plVar5 = lVar3 + 0x18;
  }
  FUN_00f115ec(lVar3,param_5,1);
  FUN_00c12a00(param_1 + 8,lVar3);
  _local_20 = *param_1;
  if (_local_20 != 0) {
    puVar1 = (uint5 *)(lVar3 + 0x30);
    FUN_00ef4498(&local_20,_local_20,2);
    if (puVar1 == &local_20) {
      if (_local_20 != 0) {
        FUN_00ef1b74(puVar1);
      }
    }
    else {
      if (*(long *)(lVar3 + 0x30) != 0) {
        FUN_00ef1b74(puVar1);
      }
      *(long *)(lVar3 + 0x30) = _local_20;
      if (_local_20 != 0) {
        FUN_00ef4ba0(&local_20,_local_20,puVar1);
      }
    }
  }
  return lVar3;
}

