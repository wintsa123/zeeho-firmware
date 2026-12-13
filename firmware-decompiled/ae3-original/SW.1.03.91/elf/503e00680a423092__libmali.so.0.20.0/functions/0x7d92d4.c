// 功能：功能未能确认；函数体调用了 FUN_00b44b5c、FUN_005c814c。
// rea decompile_all
// name: FUN_007d92d4
// address: 0x7d92d4
// body: available
// range: 0x7d92d4-0x7d9447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d92d4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_20 = param_4;
  uStack_18 = param_5;
  local_10 = param_2;
  uStack_8 = param_3;
  if ((char)param_2 == '\0') {
    iVar2 = FUN_00b44b5c();
  }
  else {
    iVar2 = FUN_005c814c(&local_10);
  }
  uVar4 = iVar2 + 7U >> 3;
  if ((char)local_20 == '\0') {
    iVar2 = FUN_00b44b5c();
  }
  else {
    iVar2 = FUN_005c814c(&local_20);
  }
  uVar1 = iVar2 + 7U >> 3;
  if (uVar1 < uVar4) {
    uVar1 = uVar4;
  }
  uVar6 = FUN_00b44b98(&local_10,*(undefined8 *)(param_1 + 0x30));
  uVar7 = FUN_00b44b98(&local_20,*(undefined8 *)(param_1 + 0x30));
  uVar8 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
  uVar3 = FUN_00ea1aec(uVar8,uVar6);
  uVar4 = FUN_00ea1aec(uVar8,uVar7);
  if (uVar4 < uVar3) {
    uVar4 = uVar3;
  }
  uVar5 = FUN_00a4e60c(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x38),uVar1,uVar4,0,0,0);
  lVar9 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
  iVar2 = FUN_00e9f3a8(lVar9,*(undefined4 *)(lVar9 + 4));
  uVar4 = iVar2 * 8;
  if (uVar4 == 0x10) {
    uVar6 = 4;
    goto LAB_007d93e0;
  }
  if (uVar4 < 0x11) {
    uVar6 = 2;
    if ((uVar4 == 1) || (uVar6 = 3, uVar4 == 8)) goto LAB_007d93e0;
  }
  else {
    if (uVar4 == 0x40) {
      uVar6 = 6;
      goto LAB_007d93e0;
    }
    uVar6 = 7;
    if ((uVar4 == 0x80) || (uVar6 = 5, uVar4 == 0x20)) goto LAB_007d93e0;
  }
  uVar6 = 0;
LAB_007d93e0:
  FUN_007d9020(param_1,uVar5,uVar6,0,0);
  return;
}

