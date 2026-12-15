// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00eec400
// address: 0xeec400
// body: available
// range: 0xeec400-0xeec52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00eec400(undefined8 *param_1,undefined8 param_2,long param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  long *local_28;
  uint local_20;
  uint local_1c;
  long local_18;
  long local_10;
  
  lVar1 = FUN_00ef5c94(*param_1,0,0,2,1);
  local_28 = &local_18;
  uVar4 = 1;
  local_1c = 3;
  local_20 = 1;
  if (param_4 != 0) {
    uVar4 = 2;
    local_20 = 2;
    local_10 = param_4;
  }
  local_18 = lVar1;
  if (param_3 != 0) {
    lVar3 = FUN_00eef37c(*param_1,param_2,param_3);
    if (local_1c <= local_20) {
      FUN_00ffe354(&local_28,&local_18,0,8);
    }
    local_28[local_20] = lVar3;
    uVar4 = local_20 + 1;
    local_20 = uVar4;
  }
  uVar2 = FUN_00ef5c94(*param_1,local_28,uVar4,0,1);
  FUN_00efadfc(uVar2,0,uVar2);
  if (local_28 != &local_18) {
    free(local_28);
  }
  if (lVar1 != 0) {
    FUN_00efadbc(lVar1);
  }
  return uVar2;
}

