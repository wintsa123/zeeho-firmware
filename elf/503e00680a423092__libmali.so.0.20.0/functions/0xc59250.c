// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_00c59250
// address: 0xc59250
// body: available
// range: 0xc59250-0xc593af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c59250(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(byte *)(param_2 + 2) < 0x11) {
    lVar1 = FUN_00e9bdb0(param_2,param_3,param_4,0);
    lVar2 = FUN_00d82e4c(lVar1,*(undefined8 *)(param_1 + 0x60),0);
    if (lVar2 == 0) {
      lVar2 = lVar1;
    }
    return lVar2;
  }
  local_8 = 1;
  local_7 = 1;
  lVar2 = FUN_00f0bbf8(0x58,1);
  uVar3 = FUN_00ed3fd0(*param_2,param_3,param_4);
  FUN_00ecda34(lVar2,uVar3,0x3f,lVar2 + -0x18,1,0);
  FUN_00780f44(lVar2 + -0x18,param_2);
  *(undefined4 *)(lVar2 + 0x40) = 0;
  *(long *)(lVar2 + 0x38) = lVar2 + 0x48;
  *(undefined4 *)(lVar2 + 0x44) = 4;
  FUN_00ed3f40(lVar2,param_3,param_4,auStack_18);
  plVar4 = *(long **)(param_1 + 0x10);
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00e7cee0(*(long *)(param_1 + 8) + 0x28,lVar2);
    lVar1 = *plVar4;
    *(long *)(lVar2 + 0x18) = lVar1;
    *(long **)(lVar2 + 0x20) = plVar4;
    *(long *)(lVar1 + 8) = lVar2 + 0x18;
    *plVar4 = lVar2 + 0x18;
  }
  FUN_00f115ec(lVar2,param_5,1);
  FUN_00c12a00(param_1 + 0x40,lVar2);
  FUN_003b8320(param_1,lVar2);
  return lVar2;
}

