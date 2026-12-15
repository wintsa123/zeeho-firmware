// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_007e376c
// address: 0x7e376c
// body: available
// range: 0x7e376c-0x7e393f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007e376c(long param_1,char param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  if (param_2 == '\0') {
    auVar6 = FUN_007e335c(param_1,0);
    return auVar6;
  }
  cVar2 = (char)param_6;
  lVar5 = *(long *)(param_1 + 0x10);
  local_30 = param_6;
  local_28 = param_7;
  if (cVar2 == '\0') {
    cVar2 = FUN_00b44b3c(&local_30);
    cVar3 = FUN_00b44abc(&local_30);
    if (cVar2 == '\0') goto LAB_007e37e0;
  }
  else {
    cVar3 = (byte)(cVar2 + 0xa6U) < 0x1d || (byte)(cVar2 - 8U) < 6;
    if (0x68 < (byte)(cVar2 - 0xeU)) {
LAB_007e37e0:
      if (cVar3 == '\0') {
        iVar1 = *(int *)(lVar5 + 0x34);
      }
      else {
        iVar1 = *(int *)(lVar5 + 0x38);
      }
      goto joined_r0x007e38b0;
    }
  }
  iVar1 = *(int *)(lVar5 + 0x3c);
joined_r0x007e38b0:
  if (((iVar1 < 0) || (iVar1 < 2)) || (iVar1 != 2)) {
    auVar6 = FUN_007e335c(param_1,1,param_3,param_4,param_5);
    return auVar6;
  }
  local_20 = param_4;
  uStack_18 = param_5;
  local_10 = FUN_0062f260();
  if (local_10[0] == '\0') {
    uVar4 = FUN_00b44b5c(local_10);
    local_10._8_4_ = uVar4;
  }
  else {
    uVar4 = FUN_005c814c(local_10);
    local_10._8_4_ = uVar4;
  }
  if (uVar4 < 0x41) {
    local_10._0_8_ = 0xffffffffffffffff >> (-uVar4 & 0x3f);
  }
  else {
    FUN_00fd8a88(local_10,0xffffffffffffffff,1);
  }
  auVar6 = FUN_007e2c9c(param_1,local_10,param_3,local_20,uStack_18,0,0);
  if ((0x40 < (uint)local_10._8_4_) && ((void *)local_10._0_8_ != (void *)0x0)) {
    operator_delete__((void *)local_10._0_8_);
  }
  return auVar6;
}

