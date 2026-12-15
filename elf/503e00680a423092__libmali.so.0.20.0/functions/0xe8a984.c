// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e8a984
// address: 0xe8a984
// body: available
// range: 0xe8a984-0xe8b0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e8a984(undefined8 *param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  void **ppvVar7;
  void **ppvVar8;
  void **ppvVar9;
  void **ppvVar10;
  undefined1 uStack0000000000000000;
  void *local_120;
  uint local_118;
  void *local_110;
  uint local_108;
  void *local_100;
  uint local_f8;
  void *local_f0;
  uint local_e8;
  void *local_e0;
  uint local_d8;
  void *local_d0;
  uint local_c8;
  void *local_c0;
  uint local_b8;
  void *local_b0;
  uint local_a8;
  void *local_a0;
  uint local_98;
  void *local_90;
  uint local_88;
  void *local_80;
  uint local_78;
  void *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38 [2];
  void *apvStack_30 [2];
  undefined1 auStack_20 [16];
  void *local_10 [2];
  
  cVar3 = FUN_00e86c7c();
  if ((cVar3 != '\0') || (cVar3 = FUN_00e86c7c(param_3), cVar3 != '\0')) {
    FUN_00e85e24(param_1,*(undefined4 *)(param_2 + 8));
    return param_1;
  }
  ppvVar7 = &local_40;
  FUN_00e87258(ppvVar7,param_2);
  FUN_00fda5a0(&local_120,ppvVar7,*(int *)(param_2 + 8) * 2);
  if ((0x40 < local_38[0]) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  FUN_00e87100(ppvVar7,param_2);
  FUN_00fda5a0(&local_110,ppvVar7,*(int *)(param_2 + 8) * 2);
  if ((0x40 < local_38[0]) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  FUN_00e87258(ppvVar7,param_3);
  FUN_00fda5a0(&local_100,ppvVar7,*(int *)(param_2 + 8) * 2);
  if ((0x40 < local_38[0]) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  FUN_00e87100(ppvVar7,param_3);
  FUN_00fda5a0(&local_f0,ppvVar7,*(int *)(param_2 + 8) * 2);
  if ((0x40 < local_38[0]) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  FUN_00fdd888(&local_80,&local_120,&local_100);
  FUN_00fdd888(&local_60,&local_110,&local_f0);
  FUN_00fd902c(&local_60,1);
  local_40 = local_60;
  local_b8 = local_78;
  local_c0 = local_80;
  local_a8 = local_58;
  local_b0 = local_60;
  FUN_00e89cec(&local_a0,&local_c0,*(undefined4 *)(param_2 + 8));
  iVar4 = FUN_00fd9598(&local_a0,&local_90);
  uVar1 = local_88;
  if (iVar4 < 1) {
    uVar2 = local_88 - 1;
    uVar6 = 1L << (uVar2 & 0x3f);
    if (local_88 < 0x41) {
      if (((uVar6 & (ulong)local_90) == 0) || (local_90 == (void *)(1L << ((ulong)uVar2 & 0x3f))))
      goto LAB_00e8b084;
    }
    else if (((uVar6 & *(ulong *)((long)local_90 + (ulong)(uVar2 >> 6) * 8)) == 0) ||
            (uVar5 = FUN_00fda110(&local_90), uVar2 == uVar5)) {
LAB_00e8b084:
      *(uint *)(param_1 + 1) = local_98;
      *param_1 = local_a0;
      *(uint *)(param_1 + 3) = uVar1;
      local_98 = 0;
      param_1[2] = local_90;
      goto LAB_00e8af40;
    }
  }
  FUN_00e87570(&local_60,param_2);
  FUN_00fda408(ppvVar7,&local_60,*(int *)(param_2 + 8) * 2);
  if ((0x40 < local_118) && (local_120 != (void *)0x0)) {
    operator_delete__(local_120);
  }
  local_120 = local_40;
  local_118 = local_38[0];
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  FUN_00e873c4(&local_60,param_2);
  FUN_00fda408(ppvVar7,&local_60,*(int *)(param_2 + 8) * 2);
  if ((0x40 < local_108) && (local_110 != (void *)0x0)) {
    operator_delete__(local_110);
  }
  local_110 = local_40;
  local_108 = local_38[0];
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  FUN_00e87570(&local_60,param_3);
  FUN_00fda408(ppvVar7,&local_60,*(int *)(param_2 + 8) * 2);
  if ((0x40 < local_f8) && (local_100 != (void *)0x0)) {
    operator_delete__(local_100);
  }
  local_100 = local_40;
  local_f8 = local_38[0];
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  FUN_00e873c4(&local_60,param_3);
  FUN_00fda408(ppvVar7,&local_60,*(int *)(param_2 + 8) * 2);
  if ((0x40 < local_e8) && (local_f0 != (void *)0x0)) {
    operator_delete__(local_f0);
  }
  local_f0 = local_40;
  local_e8 = local_38[0];
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  FUN_00fdd888(ppvVar7,&local_120,&local_100);
  FUN_00fdd888(apvStack_30,&local_120,&local_f0);
  FUN_00fdd888(auStack_20,&local_110,&local_100);
  FUN_00fdd888(local_10,&local_110,&local_f0);
  ppvVar8 = apvStack_30;
  ppvVar10 = ppvVar7;
  for (ppvVar9 = ppvVar8; ppvVar9 != (void **)&uStack0000000000000000; ppvVar9 = ppvVar9 + 2) {
    iVar4 = FUN_00fd9610(ppvVar9,ppvVar10);
    if (iVar4 < 0) {
      ppvVar10 = ppvVar9;
    }
  }
  local_d8 = *(uint *)(ppvVar10 + 1);
  if (local_d8 < 0x41) {
    local_e0 = *ppvVar10;
  }
  else {
    FUN_00fd8bd8(&local_e0,ppvVar10);
  }
  for (; ppvVar8 != (void **)&uStack0000000000000000; ppvVar8 = ppvVar8 + 2) {
    iVar4 = FUN_00fd9610(ppvVar7,ppvVar8);
    if (iVar4 < 0) {
      ppvVar7 = ppvVar8;
    }
  }
  local_c8 = *(uint *)(ppvVar7 + 1);
  if (local_c8 < 0x41) {
    local_d0 = *ppvVar7;
  }
  else {
    FUN_00fd8bd8(&local_d0,ppvVar7);
  }
  FUN_00fd902c(&local_d0,1);
  local_58 = local_c8;
  local_60 = local_d0;
  local_c8 = 0;
  FUN_00e86728(&local_80,&local_e0,&local_60);
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_c8) && (local_d0 != (void *)0x0)) {
    operator_delete__(local_d0);
  }
  if ((0x40 < local_d8) && (local_e0 != (void *)0x0)) {
    operator_delete__(local_e0);
  }
  FUN_00e89cec(&local_60,&local_80,*(undefined4 *)(param_2 + 8));
  cVar3 = FUN_00e86d14(&local_a0,&local_60);
  ppvVar7 = &local_60;
  if (cVar3 != '\0') {
    ppvVar7 = &local_a0;
  }
  uVar1 = *(uint *)(ppvVar7 + 1);
  *(uint *)(param_1 + 1) = uVar1;
  if (uVar1 < 0x41) {
    *param_1 = *ppvVar7;
  }
  else {
    FUN_00fd8bd8(param_1,ppvVar7);
  }
  uVar1 = *(uint *)(ppvVar7 + 3);
  *(uint *)(param_1 + 3) = uVar1;
  if (uVar1 < 0x41) {
    param_1[2] = ppvVar7[2];
  }
  else {
    FUN_00fd8bd8();
  }
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
  if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
    operator_delete__(local_80);
  }
  ppvVar7 = local_10;
  do {
    if ((0x40 < *(uint *)(ppvVar7 + 1)) && (*ppvVar7 != (void *)0x0)) {
      operator_delete__(*ppvVar7);
    }
    ppvVar7 = ppvVar7 + -2;
  } while (ppvVar7 != &local_50);
  if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
    operator_delete__(local_90);
  }
LAB_00e8af40:
  if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
    operator_delete__(local_a0);
  }
  if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
    operator_delete__(local_b0);
  }
  if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
    operator_delete__(local_c0);
  }
  if ((0x40 < local_e8) && (local_f0 != (void *)0x0)) {
    operator_delete__(local_f0);
  }
  if ((0x40 < local_f8) && (local_100 != (void *)0x0)) {
    operator_delete__(local_100);
  }
  if ((0x40 < local_108) && (local_110 != (void *)0x0)) {
    operator_delete__(local_110);
  }
  if ((local_118 < 0x41) || (local_120 == (void *)0x0)) {
    return param_1;
  }
  operator_delete__(local_120);
  return param_1;
}

