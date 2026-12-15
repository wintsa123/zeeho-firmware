// 功能：功能未能确认；函数体调用了 FUN_003d5a20、FUN_003b64a0。
// rea decompile_all
// name: FUN_0042ff80
// address: 0x42ff80
// body: available
// range: 0x42ff80-0x4300af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042ff80(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  undefined1 uVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar2 = FUN_003d5a20(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8),2);
  cVar3 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8),0x35);
  uVar1 = 0x4083000;
  if (cVar3 != '\0') {
    uVar1 = 0x40830e2;
  }
  lVar4 = FUN_0042fa60(param_1,param_2,param_3,uVar1,uVar2,0x10202,param_5);
  if ((lVar4 != 0) &&
     (lVar4 = FUN_004d1660(param_1,*(undefined8 *)(lVar4 + 0x50),0x2b,0x40002,lVar4), lVar4 != 0)) {
    FUN_004cd640(&local_10,0);
    lVar4 = FUN_004d1400(param_1,*(undefined8 *)(lVar4 + 0x50),0x10002,local_10,uStack_8,lVar4);
    if (lVar4 != 0) {
      uVar5 = FUN_004d1660(param_1,*(undefined8 *)(lVar4 + 0x50),0x3f,param_4,lVar4);
      return uVar5;
    }
  }
  return 0;
}

