// 功能：功能未能确认；函数体调用了 FUN_00f367a8、FUN_00f77cb8。
// rea decompile_all
// name: FUN_00f73cec
// address: 0xf73cec
// body: available
// range: 0xf73cec-0xf73ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00f73cec(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
            undefined8 param_9,uint param_10)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [8];
  
  lVar3 = param_2 + 0x418;
  local_40 = param_5;
  uStack_38 = param_6;
  local_30 = param_3;
  uStack_28 = param_4;
  if (*(long *)(param_2 + 0x420) != 0) {
    lVar2 = lVar3;
    lVar4 = *(long *)(param_2 + 0x420);
    do {
      while (*(uint *)(lVar4 + 0x20) < param_10) {
        lVar4 = *(long *)(lVar4 + 0x18);
        if (lVar4 == 0) goto LAB_00f73d3c;
      }
      plVar1 = (long *)(lVar4 + 0x10);
      lVar2 = lVar4;
      lVar4 = *plVar1;
    } while (*plVar1 != 0);
LAB_00f73d3c:
    if ((lVar2 != lVar3) && (lVar3 = lVar2, *(uint *)(lVar2 + 0x20) <= param_10)) goto LAB_00f73d78;
  }
  lVar2 = FUN_00f367a8(param_2 + 0x410,lVar3,&DAT_01308208,auStack_20 + 8,auStack_20);
LAB_00f73d78:
  FUN_00f77cb8(param_1,lVar2 + 0x28,&local_30,&local_40,param_8,auStack_20 + 8,param_7);
  return param_1;
}

