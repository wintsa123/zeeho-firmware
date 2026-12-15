// 功能：功能未能确认；函数体调用了 FUN_00391de0、FUN_003a45c0。
// rea decompile_all
// name: FUN_00323e80
// address: 0x323e80
// body: available
// range: 0x323e80-0x323f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00323e80(long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 auStack_20 [32];
  
  puVar3 = auStack_20;
  uVar2 = FUN_00391de0(param_2,puVar3,4);
  if (uVar2 == 0) {
    return 0;
  }
  if (uVar2 < 5) {
    puVar5 = (undefined1 *)0x0;
  }
  else {
    puVar3 = (undefined1 *)FUN_003a45c0(*(long *)(param_1 + 0x10) + 0x804e8,uVar2 << 3);
    if (puVar3 == (undefined1 *)0x0) {
      uVar1 = 2;
      goto LAB_00323eec;
    }
    uVar4 = FUN_00391de0(param_2,puVar3,uVar2);
    if (uVar4 < uVar2) {
      uVar2 = uVar4;
    }
    puVar5 = puVar3;
    if (uVar2 == 0) {
      FUN_003a4640(puVar3,puVar3);
      return 0;
    }
  }
  uVar1 = FUN_00323d00(param_1,puVar3,uVar2,param_3,param_4);
  puVar3 = puVar5;
LAB_00323eec:
  FUN_003a4640(puVar3);
  return uVar1;
}

