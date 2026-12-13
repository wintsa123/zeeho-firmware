// 功能：功能未能确认；可见对 std::system_category、lseek 的调用。
// rea decompile_all
// name: FUN_01020dac
// address: 0x1020dac
// body: available
// range: 0x1020dac-0x1020f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01020dac(undefined8 *param_1,char *param_2,long param_3,int *param_4,ulong param_5)

{
  int iVar1;
  undefined8 uVar2;
  __off_t _Var3;
  undefined8 extraout_x1;
  int local_2c;
  char *local_28;
  long local_20;
  char **local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_28 = param_2;
  local_20 = param_3;
  if ((param_3 == 1) && (*param_2 == '-')) {
    uVar2 = std::system_category();
    *param_4 = 0;
    *(undefined8 *)(param_4 + 2) = uVar2;
    if ((param_5 & 1) == 0) {
      FUN_00ffa64c();
    }
    local_2c = 1;
    *(undefined4 *)(param_1 + 4) = 1;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = &PTR_FUN_013967e0;
    *(undefined4 *)((long)param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 6) = 0;
    param_1[7] = uVar2;
  }
  else {
    local_7 = 1;
    local_18[0] = &local_28;
    local_8 = 5;
    iVar1 = FUN_00ff7bdc(local_18,&local_2c,0,2,param_5,0x1b6);
    *(undefined8 *)(param_4 + 2) = extraout_x1;
    *param_4 = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 4) = 1;
      *param_1 = &PTR_FUN_013967e0;
      param_1[3] = 0;
      param_1[2] = 0;
      param_1[1] = 0;
      *(undefined4 *)(param_1 + 6) = 0;
      *(undefined4 *)((long)param_1 + 0x24) = 0xffffffff;
      uVar2 = std::system_category();
      param_1[7] = uVar2;
LAB_01020f14:
      *(undefined1 *)(param_1 + 5) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 4) = 1;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = &PTR_FUN_013967e0;
    *(int *)((long)param_1 + 0x24) = local_2c;
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined4 *)(param_1 + 6) = 0;
    uVar2 = std::system_category();
    param_1[7] = uVar2;
    if (local_2c < 0) goto LAB_01020f14;
    if (2 < local_2c) goto LAB_01020e4c;
  }
  *(undefined1 *)(param_1 + 5) = 0;
LAB_01020e4c:
  _Var3 = lseek(local_2c,0,1);
  *(bool *)((long)param_1 + 0x29) = _Var3 != -1;
  if (_Var3 == -1) {
    _Var3 = 0;
  }
  param_1[8] = _Var3;
  return;
}

