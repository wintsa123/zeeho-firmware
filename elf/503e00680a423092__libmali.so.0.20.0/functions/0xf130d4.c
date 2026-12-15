// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00f130d4
// address: 0xf130d4
// body: available
// range: 0xf130d4-0xf131bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f130d4(long *param_1,long param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  undefined1 *puVar3;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar1 = FUN_005c7e10(param_1[7]);
  if (uVar1 < 8) {
    lVar2 = *param_1;
    local_18[0] = "atomic memory access\' size must be byte-sized";
  }
  else {
    if ((uVar1 - 1 & uVar1) == 0) {
      return;
    }
    lVar2 = *param_1;
    local_18[0] = "atomic memory access\' operand must have a power-of-two size";
  }
  local_7 = 1;
  local_8 = 3;
  FUN_00f12934(lVar2,param_1 + 9,local_18);
  lVar2 = *param_1;
  if (lVar2 != 0) {
    if (param_2 != 0) {
      puVar3 = *(undefined1 **)(lVar2 + 0x18);
      if (puVar3 < *(undefined1 **)(lVar2 + 0x10)) {
        *(undefined1 **)(lVar2 + 0x18) = puVar3 + 1;
        *puVar3 = 0x20;
      }
      else {
        lVar2 = FUN_0101f140(lVar2,0x20);
      }
      FUN_00e6a750(param_2,lVar2,0,0);
    }
    if (param_3 != 0) {
      FUN_00f1304c(param_1,param_3);
      return;
    }
  }
  return;
}

