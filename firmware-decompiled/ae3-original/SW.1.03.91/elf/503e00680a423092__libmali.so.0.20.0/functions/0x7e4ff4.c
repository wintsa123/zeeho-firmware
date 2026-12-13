// 功能：功能未能确认；函数体调用了 FUN_00b44b5c、FUN_005c814c。
// rea decompile_all
// name: FUN_007e4ff4
// address: 0x7e4ff4
// body: available
// range: 0x7e4ff4-0x7e51ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007e4ff4(long param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
                 long param_6)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 local_20;
  long local_18;
  char local_10 [8];
  long local_8;
  
  lVar2 = (param_3 & 0xffffffff) * 0x10;
  cVar1 = *(char *)(*(long *)(param_2 + 0x28) + lVar2);
  local_8 = *(long *)(*(long *)(param_2 + 0x28) + lVar2 + 8);
  local_20 = param_5;
  local_18 = param_6;
  local_10[0] = cVar1;
  if (cVar1 == (char)param_5) {
    if ((cVar1 != '\0') || (local_8 == param_6)) goto LAB_007e50c0;
LAB_007e5048:
    uVar3 = FUN_00b44b5c(&local_20);
  }
  else {
    if ((char)param_5 == '\0') goto LAB_007e5048;
    uVar3 = FUN_005c814c(&local_20);
  }
  if (cVar1 == '\0') {
    uVar4 = FUN_00b44b5c();
  }
  else {
    uVar4 = FUN_005c814c(local_10);
  }
  if (uVar4 < uVar3) {
    FUN_007df47c(param_1,0xab,param_4,local_20,local_18,param_2,param_3,0);
    return;
  }
LAB_007e50c0:
  uVar6 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
  iVar5 = FUN_00e9f3a8(uVar6,0);
  uVar3 = iVar5 * 8;
  if (uVar3 == 0x10) {
    uVar6 = 4;
  }
  else if (uVar3 < 0x11) {
    uVar6 = 2;
    if ((uVar3 != 1) && (uVar6 = 3, uVar3 != 8)) {
      uVar6 = 0;
    }
  }
  else if (uVar3 == 0x40) {
    uVar6 = 6;
  }
  else {
    uVar6 = 7;
    if ((uVar3 != 0x80) && (uVar6 = 5, uVar3 != 0x20)) {
      uVar6 = 0;
    }
  }
  FUN_007e2ee4(param_1,0,param_4,uVar6,0,0,0);
  FUN_007e3d8c(param_1,0xa8,param_4,local_20,local_18,param_2,param_3);
  return;
}

