// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_005e36a8
// address: 0x5e36a8
// body: available
// range: 0x5e36a8-0x5e3787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e36a8(long param_1,long param_2)

{
  undefined2 uVar1;
  long lVar2;
  long lVar3;
  undefined1 *local_1a8;
  int local_1a0;
  undefined4 local_19c;
  undefined1 auStack_198 [192];
  undefined2 local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [192];
  
  uVar1 = FUN_005dfe88(param_2);
  local_1a8 = auStack_198;
  local_1a0 = 0;
  local_19c = 4;
  FUN_006c33d0(*(undefined8 *)(param_2 + 8),2,0,&local_1a8);
  lVar2 = (ulong)*(uint *)(param_2 + 0xd8) * 0xd8;
  lVar3 = *(long *)(param_1 + 0x48);
  local_d0 = auStack_c0;
  local_c4 = 4;
  local_c8 = 0;
  local_d8 = uVar1;
  if (local_1a0 != 0) {
    FUN_005e3518(&local_d0,&local_1a8);
  }
  *(undefined2 *)(lVar3 + lVar2) = local_d8;
  FUN_005e3518(lVar3 + lVar2 + 8,&local_d0);
  if (local_d0 != auStack_c0) {
    free(local_d0);
  }
  if (local_1a8 != auStack_198) {
    free(local_1a8);
  }
  return;
}

