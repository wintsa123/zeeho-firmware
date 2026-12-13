// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_008c31f8
// address: 0x8c31f8
// body: available
// range: 0x8c31f8-0x8c33db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_008c31f8(undefined8 param_1,undefined8 *param_2,uint param_3,int param_4,undefined8 param_5,
            char param_6,undefined8 *param_7)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong local_48;
  void *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined1 local_8;
  byte bStack_7;
  undefined2 uStack_6;
  undefined4 uStack_4;
  
  uVar1 = param_4 + param_3;
  local_40 = (void *)0x0;
  local_38 = (undefined8 *)0x0;
  local_30 = (undefined8 *)0x0;
  FUN_007fd544(&local_40,param_4);
  local_48 = (ulong)param_2 | 4;
  if (param_3 != uVar1) {
    do {
      bStack_7 = bStack_7 & 0xfc;
      local_20 = 0;
      local_28 = (undefined8 *)
                 param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 +
                         (ulong)param_3 * 3];
      local_18 = 0;
      local_8 = 0;
      uStack_6 = 0;
      local_10 = *local_28;
      FUN_00847ba0(&local_28,&local_48,(ulong)param_3);
      if (local_38 == local_30) {
        FUN_0065de10(&local_40,&local_28);
      }
      else {
        if (local_38 != (undefined8 *)0x0) {
          *local_38 = local_28;
          local_38[1] = local_20;
          local_38[2] = CONCAT44(uStack_14,local_18);
          local_38[3] = local_10;
          local_38[4] = CONCAT44(uStack_4,CONCAT22(uStack_6,CONCAT11(bStack_7,local_8)));
        }
        local_38 = local_38 + 5;
      }
      param_3 = param_3 + 1;
    } while (uVar1 != param_3);
  }
  if (param_6 == '\0') {
    uVar5 = *param_2;
  }
  else {
    uVar5 = FUN_00f04e94(*(undefined8 *)*param_2);
  }
  uVar2 = *(ushort *)((long)param_2 + 0x12);
  pvVar4 = (void *)param_7[5];
  *param_7 = uVar5;
  param_7[3] = param_5;
  *(uint *)(param_7 + 2) = uVar2 >> 2 & 0x1fff;
  param_7[5] = local_40;
  local_40 = (void *)0x0;
  param_7[6] = local_38;
  local_38 = (undefined8 *)0x0;
  param_7[7] = local_30;
  local_30 = (undefined8 *)0x0;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  if (param_4 == -1) {
    param_4 = (int)((long)(param_7[6] - param_7[5]) >> 3) * -0x33333333;
  }
  *(int *)((long)param_7 + 0xc) = param_4;
  uVar3 = FUN_008c2ae4(param_1,param_7);
  if (local_40 != (void *)0x0) {
    operator_delete(local_40);
  }
  return uVar3;
}

