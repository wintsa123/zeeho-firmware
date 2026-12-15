// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00223b80
// address: 0x223b80
// body: available
// range: 0x223b80-0x223c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00223b80(undefined8 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined8 local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 auStack_100 [256];
  
  local_110 = auStack_100;
  local_108 = 0;
  local_104 = 0x20;
  FUN_00f0e9b0();
  uVar3 = FUN_00f04f18();
  iVar2 = FUN_00e8f974(param_1);
  for (iVar6 = 0; iVar6 != iVar2; iVar6 = iVar6 + 1) {
    lVar4 = FUN_00e987e4(param_1,iVar6);
    lVar5 = FUN_00e8f8c4(param_1);
    if (*(char *)(lVar5 + 8) == '\v') {
      uVar1 = FUN_007c4658(lVar4 + 0x18,*(int *)(lVar4 + 0x20) + -1);
    }
    else {
      uVar1 = FUN_00869aac(lVar4 + 0x18);
    }
    local_118 = FUN_00e9566c(uVar3,uVar1,0);
    FUN_003c24e0(&local_110,&local_118);
  }
  uVar3 = FUN_00e98150(local_110,local_108);
  if (local_110 != auStack_100) {
    free(local_110);
  }
  return uVar3;
}

