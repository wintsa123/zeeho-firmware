// 功能：功能未能确认；可见将 param_9 写入 lVar4 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_004d2c20
// address: 0x4d2c20
// body: available
// range: 0x4d2c20-0x4d2d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004d2c20(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined2 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = FUN_004c8f40(param_2,0xdc);
  if (lVar4 != 0) {
    *(undefined4 *)(lVar4 + 0xa8) = param_9;
    *(undefined4 *)(lVar4 + 0xac) = param_10;
    *(undefined4 *)(lVar4 + 0xb0) = param_11;
    *(undefined4 *)(lVar4 + 0x98) = param_4;
    *(undefined4 *)(lVar4 + 0x9c) = param_5;
    *(undefined4 *)(lVar4 + 0xa0) = param_6;
    *(undefined4 *)(lVar4 + 0xa4) = param_7;
    *(undefined2 *)(lVar4 + 0xb6) = param_8;
    iVar3 = FUN_004d0e60(lVar4,0,param_12);
    if (((((iVar3 != 0) && (iVar3 = FUN_004d0e60(lVar4,1,param_13), iVar3 != 0)) &&
         (iVar3 = FUN_004d0e60(lVar4,2,param_14), iVar3 != 0)) &&
        ((iVar3 = FUN_004d0e60(lVar4,3,param_15), iVar3 != 0 &&
         (iVar3 = FUN_004d0e60(lVar4,4,param_16), iVar3 != 0)))) &&
       (iVar3 = FUN_004d0e60(lVar4,5,param_17), iVar3 != 0)) {
      uVar1 = *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428);
      *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428) = 1;
      if (((*(char *)(param_1 + 0x94) != '\0') || (cVar2 = FUN_004aebe0(param_1,8), cVar2 == '\0'))
         || ((cVar2 = FUN_004aebe0(param_1,2), cVar2 != '\0' ||
             (lVar4 = FUN_004b2b80(param_1,lVar4), lVar4 != 0)))) {
        *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428) = uVar1;
        return lVar4;
      }
    }
  }
  return 0;
}

