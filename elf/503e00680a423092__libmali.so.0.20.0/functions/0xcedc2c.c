// 功能：功能未能确认；可见将 param_2 写入 lVar2 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00cedc2c
// address: 0xcedc2c
// body: available
// range: 0xcedc2c-0xcede83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00cedc2c(long *param_1,long param_2,long *param_3,long *param_4,undefined8 param_5)

{
  uint5 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *local_28;
  uint5 local_20;
  undefined3 uStack_1b;
  long *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_28 = param_4;
  if ((*(byte *)(param_3 + 2) < 0x11) && (*(byte *)(param_4 + 2) < 0x11)) {
    local_20 = (uint5)(uint)local_20;
    local_18[0] = param_4;
    lVar2 = FUN_00e9b3a8(param_2,param_3,local_18,1,1,&local_20,0);
    return lVar2;
  }
  local_8 = 1;
  local_7 = 1;
  if (param_2 == 0) {
    lVar2 = *param_3;
    if (*(char *)(lVar2 + 8) == '\x10') {
      param_2 = *(long *)(**(long **)(lVar2 + 0x10) + 0x18);
    }
    else {
      param_2 = *(long *)(lVar2 + 0x18);
    }
  }
  lVar2 = FUN_00f0bbf8(0x48,2);
  uVar3 = FUN_00ed321c(param_2,&local_28,1);
  lVar4 = *param_3;
  if (*(char *)(lVar4 + 8) == '\x10') {
    lVar4 = **(long **)(lVar4 + 0x10);
  }
  uVar3 = FUN_00f09308(uVar3,*(uint *)(lVar4 + 8) >> 8);
  lVar4 = *param_3;
  if ((*(char *)(lVar4 + 8) == '\x10') || (lVar4 = *local_28, *(char *)(lVar4 + 8) == '\x10')) {
    uVar3 = FUN_00f08c08(uVar3,*(undefined4 *)(lVar4 + 0x20));
  }
  FUN_00ecda34(lVar2,uVar3,0x21,lVar2 + -0x30,2,0);
  *(long *)(lVar2 + 0x38) = param_2;
  uVar3 = FUN_00ed321c(param_2,&local_28,1);
  *(undefined8 *)(lVar2 + 0x40) = uVar3;
  FUN_00ed2fec(lVar2,param_3,&local_28,1,local_18);
  FUN_00ed3554(lVar2,1);
  plVar5 = (long *)param_1[2];
  if (param_1[1] != 0) {
    FUN_00e7cee0(param_1[1] + 0x28,lVar2);
    lVar4 = *plVar5;
    *(long *)(lVar2 + 0x18) = lVar4;
    *(long **)(lVar2 + 0x20) = plVar5;
    *(long *)(lVar4 + 8) = lVar2 + 0x18;
    *plVar5 = lVar2 + 0x18;
  }
  FUN_00f115ec(lVar2,param_5,1);
  _local_20 = *param_1;
  if (_local_20 != 0) {
    puVar1 = (uint5 *)(lVar2 + 0x30);
    FUN_00ef4498(&local_20,_local_20,2);
    if (puVar1 == &local_20) {
      if (_local_20 != 0) {
        FUN_00ef1b74(puVar1);
      }
    }
    else {
      if (*(long *)(lVar2 + 0x30) != 0) {
        FUN_00ef1b74(puVar1);
      }
      *(long *)(lVar2 + 0x30) = _local_20;
      if (_local_20 != 0) {
        FUN_00ef4ba0(&local_20,_local_20,puVar1);
      }
    }
  }
  return lVar2;
}

