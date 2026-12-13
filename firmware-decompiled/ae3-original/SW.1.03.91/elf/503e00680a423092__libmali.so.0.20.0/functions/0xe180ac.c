// 功能：功能未能确认；可见将 param_2 写入 lVar1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00e180ac
// address: 0xe180ac
// body: available
// range: 0xe180ac-0xe182af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e180ac(long param_1,long param_2,long *param_3,long *param_4,undefined8 param_5)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *local_28;
  undefined1 auStack_20 [4];
  undefined1 local_1c;
  long *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_28 = param_4;
  if ((*(byte *)(param_3 + 2) < 0x11) && (*(byte *)(param_4 + 2) < 0x11)) {
    local_1c = 0;
    local_18[0] = param_4;
    lVar1 = FUN_00e9b3a8(param_2,param_3,local_18,1,0,auStack_20,0);
    lVar3 = FUN_00d82e4c(lVar1,*(undefined8 *)(param_1 + 0x40),0);
    if (lVar3 != 0) {
      lVar1 = lVar3;
    }
    return lVar1;
  }
  local_8 = 1;
  local_7 = 1;
  if (param_2 == 0) {
    lVar1 = *param_3;
    if (*(char *)(lVar1 + 8) == '\x10') {
      param_2 = *(long *)(**(long **)(lVar1 + 0x10) + 0x18);
    }
    else {
      param_2 = *(long *)(lVar1 + 0x18);
    }
  }
  lVar1 = FUN_00f0bbf8(0x48,2);
  uVar2 = FUN_00ed321c(param_2,&local_28,1);
  lVar3 = *param_3;
  if (*(char *)(lVar3 + 8) == '\x10') {
    lVar3 = **(long **)(lVar3 + 0x10);
  }
  uVar2 = FUN_00f09308(uVar2,*(uint *)(lVar3 + 8) >> 8);
  lVar3 = *param_3;
  if (*(char *)(lVar3 + 8) != '\x10') {
    lVar3 = *local_28;
    if (*(char *)(lVar3 + 8) != '\x10') goto LAB_00e18158;
  }
  uVar2 = FUN_00f08c08(uVar2,*(undefined4 *)(lVar3 + 0x20));
LAB_00e18158:
  FUN_00ecda34(lVar1,uVar2,0x21,lVar1 + -0x30,2,0);
  *(long *)(lVar1 + 0x38) = param_2;
  uVar2 = FUN_00ed321c(param_2,&local_28,1);
  *(undefined8 *)(lVar1 + 0x40) = uVar2;
  FUN_00ed2fec(lVar1,param_3,&local_28,1,local_18);
  plVar4 = *(long **)(param_1 + 0x10);
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00e7cee0(*(long *)(param_1 + 8) + 0x28,lVar1);
    lVar3 = *plVar4;
    *(long *)(lVar1 + 0x18) = lVar3;
    *(long **)(lVar1 + 0x20) = plVar4;
    *(long *)(lVar3 + 8) = lVar1 + 0x18;
    *plVar4 = lVar1 + 0x18;
  }
  FUN_00f115ec(lVar1,param_5,1);
  FUN_003b8320(param_1,lVar1);
  return lVar1;
}

