// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fddcd4
// address: 0xfddcd4
// body: available
// range: 0xfddcd4-0xfddfbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00fddcd4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  void **ppvVar7;
  void **ppvVar8;
  long lVar9;
  void **ppvVar10;
  ulong uVar11;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38 [2];
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18 [2];
  void *local_10;
  uint local_8;
  
  local_38[0] = *(uint *)(param_3 + 1);
  if (local_38[0] < 0x41) {
    local_40 = (void *)*param_3;
    local_28 = *(uint *)(param_2 + 1);
    if (0x40 < local_28) goto LAB_00fddfa4;
LAB_00fddd28:
    local_30 = (void *)*param_2;
    uVar6 = local_28;
  }
  else {
    FUN_00fd8bd8(&local_40);
    local_28 = *(uint *)(param_2 + 1);
    if (local_28 < 0x41) goto LAB_00fddd28;
LAB_00fddfa4:
    FUN_00fd8bd8(&local_30,param_2);
    uVar6 = *(uint *)(param_2 + 1);
  }
  uVar4 = 0;
  uVar11 = 1;
  lVar9 = 0x10;
  FUN_00fd8b7c(&local_20,uVar6);
  FUN_00fd8b9c(&local_10,*(undefined4 *)(param_2 + 1),1);
  ppvVar7 = &local_30;
  FUN_00fd8b7c(&local_60,*(undefined4 *)(param_2 + 1));
  ppvVar10 = &local_40;
  uVar6 = local_28;
  if (0x40 < local_28) goto LAB_00fdde08;
  while (uVar5 = uVar4, ppvVar8 = ppvVar7, *(long *)((long)local_38 + lVar9 + -8) != 0) {
    while( true ) {
      uVar4 = uVar11;
      FUN_00fdbdc8(ppvVar10,ppvVar8,&local_60,ppvVar10);
      FUN_00fdd888(&local_50,&local_20 + uVar4 * 2,&local_60);
      FUN_00fd90d4(&local_20 + uVar5 * 2,&local_50);
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      uVar11 = (ulong)((uint)uVar4 ^ 1);
      lVar9 = uVar11 * 0x10;
      ppvVar7 = &local_40 + uVar11 * 2;
      uVar6 = local_38[uVar11 * 4];
      ppvVar10 = ppvVar8;
      if (uVar6 < 0x41) break;
LAB_00fdde08:
      iVar2 = FUN_00fd9f6c(ppvVar7);
      uVar5 = uVar4;
      ppvVar8 = ppvVar7;
      if ((uVar6 - iVar2 < 0x41) && (**(long **)((long)local_38 + lVar9 + -8) == 0))
      goto LAB_00fdde38;
    }
  }
LAB_00fdde38:
  uVar6 = *(uint *)(ppvVar10 + 1);
  if (uVar6 < 0x41) {
    lVar9 = *(long *)(local_38 + uVar4 * 4 + -2);
joined_r0x00fddf28:
    if (lVar9 == 1) {
      ppvVar7 = &local_20 + uVar4 * 2;
      uVar6 = local_18[uVar4 * 4];
      cVar1 = FUN_007c4658(ppvVar7,uVar6 - 1);
      if (cVar1 != '\0') {
        FUN_00fd8f54(ppvVar7,param_3);
        uVar6 = local_18[uVar4 * 4];
      }
      pvVar3 = (&local_20)[uVar4 * 2];
      *(uint *)(param_1 + 1) = uVar6;
      *param_1 = pvVar3;
      local_18[uVar4 * 4] = 0;
      goto LAB_00fdde68;
    }
  }
  else {
    iVar2 = FUN_00fd9f6c(ppvVar10);
    if (uVar6 - iVar2 < 0x41) {
      lVar9 = **(long **)(local_38 + uVar4 * 4 + -2);
      goto joined_r0x00fddf28;
    }
  }
  FUN_00fd8b7c(param_1,*(undefined4 *)(param_2 + 1));
LAB_00fdde68:
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18[0]) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  if ((0x40 < local_38[0]) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  return param_1;
}

