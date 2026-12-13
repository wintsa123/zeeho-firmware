// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_00e758dc
// address: 0xe758dc
// body: available
// range: 0xe758dc-0xe75c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e758dc(long param_1,byte *param_2,long param_3,undefined8 param_4,char param_5)

{
  long lVar1;
  bool bVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined **local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  int local_c0;
  long local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  void *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  void *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  void *local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  void *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38;
  void *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  void *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_c0 = 1;
  local_c8 = 0;
  local_d0 = 0;
  local_d8 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_e0 = &PTR_FUN_013b04a0;
  local_b8 = param_1;
  if ((*(int *)(param_1 + 0x20) == 0) || (*(long *)(param_1 + 8) != 0)) {
    uVar5 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8);
    if (uVar5 != 0) {
LAB_00e75b9c:
      pvVar3 = operator_new__(uVar5);
      FUN_0101efd8(&local_e0,pvVar3,uVar5,1);
      goto LAB_00e75964;
    }
  }
  else {
    uVar5 = FUN_00e65894();
    if (uVar5 != 0) {
      if (local_c8 != local_d8) {
        FUN_0101f120(&local_e0);
      }
      goto LAB_00e75b9c;
    }
    if (local_c8 != local_d8) {
      FUN_0101f120(&local_e0);
    }
  }
  FUN_0101efd8(&local_e0,0,0,0);
LAB_00e75964:
  lVar1 = local_b8;
  if (*(long *)(local_b8 + 0x18) != *(long *)(local_b8 + 8)) {
    FUN_0101f120(local_b8);
  }
  FUN_0101efd8(lVar1,0,0,0);
  local_a8 = 0;
  local_88 = 0;
  local_98 = (void *)0x0;
  local_90 = 0;
  local_8c = 0;
  local_70 = 0;
  local_80 = (void *)0x0;
  local_78 = 0;
  local_74 = 0;
  local_58 = 0;
  local_68 = (void *)0x0;
  local_60 = 0;
  local_5c = 0;
  local_50 = (void *)0x0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_20 = 0;
  local_30 = (void *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_18 = (void *)0x0;
  local_10 = 0;
  local_8 = 0;
  local_a0 = param_4;
  if (*(char *)(param_3 + 8) == '\0') {
    uVar4 = *(undefined8 *)(param_3 + 0x20);
  }
  else {
    uVar4 = FUN_00e6800c(param_3);
  }
  FUN_00e6c688(&local_e0,param_2,&local_a0,uVar4,param_4);
  if (((*param_2 - 4 < 0x1b) && (param_5 == '\0')) && (*param_2 != 6)) {
    FUN_005debd0(&local_e0," = ");
    if (*(char *)(param_3 + 8) == '\0') {
      uVar4 = *(undefined8 *)(param_3 + 0x20);
    }
    else {
      uVar4 = FUN_00e6800c(param_3);
    }
    FUN_00e71fdc(&local_e0,param_2,&local_a0,uVar4,param_4);
  }
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  operator_delete(local_30);
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  operator_delete(local_68);
  operator_delete(local_80);
  operator_delete(local_98);
  local_e0 = &PTR_FUN_013b04a0;
  if (local_c8 != local_d8) {
    FUN_0101f120(&local_e0);
  }
  if (local_b8 != 0) {
    if ((local_c0 == 0) || (local_d8 != 0)) {
      uVar5 = local_d0 - local_d8;
    }
    else {
      uVar5 = FUN_00e65894(&local_e0);
    }
    lVar1 = local_b8;
    bVar2 = *(long *)(local_b8 + 0x18) != *(long *)(local_b8 + 8);
    if (uVar5 != 0) {
      if (bVar2) {
        FUN_0101f120(local_b8);
      }
      pvVar3 = operator_new__(uVar5);
      FUN_0101efd8(lVar1,pvVar3,uVar5,1);
      FUN_0101eec8(&local_e0);
      return;
    }
    if (bVar2) {
      FUN_0101f120(local_b8);
    }
    FUN_0101efd8(lVar1,0,0,0);
  }
  FUN_0101eec8(&local_e0);
  return;
}

