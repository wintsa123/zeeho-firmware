// 功能：功能未能确认；可见对 switchD_00e6a248::caseD_76、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bd6c0c
// address: 0xbd6c0c
// body: available
// range: 0xbd6c0c-0xbd7083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bd6c0c(undefined8 *param_1,long param_2,char param_3)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  void *pvVar10;
  long *local_c8;
  void *local_c0;
  ulong local_b8;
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
  uint local_38;
  void *local_30;
  ulong local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  if (*(char *)(param_2 + 0x10) != 'L') {
    return;
  }
  if (*(long *)*param_1 != *(long *)(param_2 + -0x30)) {
    return;
  }
  lVar8 = *(long *)(param_2 + -0x18);
  if (lVar8 == 0) {
    return;
  }
  uVar3 = *(ushort *)(param_2 + 0x12) & 0xffff7fff;
  if (param_3 == '\0') {
    uVar3 = FUN_00ed5eb0(uVar3);
  }
  uVar9 = *(undefined8 *)(param_1[1] + 0x20);
  uVar4 = FUN_00dff4d4(uVar9,lVar8,0);
  puVar5 = (undefined8 *)FUN_00e00c08(uVar9,uVar4,1);
  local_a8 = *(uint *)(puVar5 + 1);
  if (local_a8 < 0x41) {
    local_b0 = (void *)*puVar5;
  }
  else {
    FUN_00fd8bd8(&local_b0,puVar5);
  }
  local_98 = *(uint *)(puVar5 + 3);
  if (local_98 < 0x41) {
    local_a0 = (void *)puVar5[2];
  }
  else {
    FUN_00fd8bd8(&local_a0);
  }
  FUN_00e8774c(&local_90,uVar3,&local_b0);
  FUN_00e8d1dc(&local_70,&local_90,*(undefined8 *)param_1[2]);
  lVar8 = param_1[1];
  pvVar10 = *(void **)param_1[3];
  uVar7 = *(ulong *)param_1[4];
  local_48 = local_68;
  if (local_68 < 0x41) {
    local_50 = local_70;
  }
  else {
    FUN_00fd8bd8(&local_50,&local_70);
  }
  local_38 = local_58;
  if (local_58 < 0x41) {
    local_40 = local_60;
  }
  else {
    FUN_00fd8bd8(&local_40,&local_60);
  }
  lVar1 = lVar8 + 0x220;
  local_c0 = pvVar10;
  local_b8 = uVar7;
  cVar2 = FUN_00bd6638(lVar1,&local_c0,&local_30);
  pvVar10 = local_30;
  if ((cVar2 != '\0') &&
     (local_30 != (void *)(*(long *)(lVar8 + 0x220) + (ulong)*(uint *)(lVar8 + 0x230) * 0x30))) {
    switchD_00e6a248::caseD_76(&local_30,&local_50,(long)local_30 + 0x10);
    if ((0x40 < *(uint *)((long)pvVar10 + 0x18)) &&
       (*(void **)((long)pvVar10 + 0x10) != (void *)0x0)) {
      operator_delete__(*(void **)((long)pvVar10 + 0x10));
    }
    *(void **)((long)pvVar10 + 0x10) = local_30;
    *(uint *)((long)pvVar10 + 0x18) = (uint)local_28;
    local_28 = local_28 & 0xffffffff00000000;
    if ((*(uint *)((long)pvVar10 + 0x28) < 0x41) ||
       (*(void **)((long)pvVar10 + 0x20) == (void *)0x0)) {
      *(void **)((long)pvVar10 + 0x20) = local_20;
      *(uint *)((long)pvVar10 + 0x28) = local_18;
    }
    else {
      operator_delete__(*(void **)((long)pvVar10 + 0x20));
      *(void **)((long)pvVar10 + 0x20) = local_20;
      *(uint *)((long)pvVar10 + 0x28) = local_18;
      if ((0x40 < (uint)local_28) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
    }
    goto LAB_00bd6e78;
  }
  local_30 = local_c0;
  local_28 = local_b8;
  local_18 = local_48;
  if (local_48 < 0x41) {
    local_20 = local_50;
  }
  else {
    FUN_00fd8bd8(&local_20,&local_50);
  }
  local_8 = local_38;
  if (local_38 < 0x41) {
    local_10 = local_40;
  }
  else {
    FUN_00fd8bd8(&local_10,&local_40);
  }
  cVar2 = FUN_00bd6638(lVar1,&local_30,&local_c8);
  if (cVar2 == '\0') {
    uVar3 = *(uint *)(lVar8 + 0x230);
    iVar6 = *(int *)(lVar8 + 0x228) + 1;
    if ((uint)(iVar6 * 4) < uVar3 * 3) {
      if ((uVar3 - *(int *)(lVar8 + 0x22c)) - iVar6 <= uVar3 >> 3) goto LAB_00bd704c;
    }
    else {
      uVar3 = uVar3 * 2;
LAB_00bd704c:
      FUN_00bd6a30(lVar1,uVar3);
      FUN_00bd6638(lVar1,&local_30,&local_c8);
      iVar6 = *(int *)(lVar8 + 0x228) + 1;
    }
    *(int *)(lVar8 + 0x228) = iVar6;
    if ((*local_c8 != -8) || (local_c8[1] != -8)) {
      *(int *)(lVar8 + 0x22c) = *(int *)(lVar8 + 0x22c) + -1;
    }
    *local_c8 = (long)local_30;
    local_c8[1] = local_28;
    *(uint *)(local_c8 + 3) = local_18;
    local_c8[2] = (long)local_20;
    local_18 = 0;
    *(uint *)(local_c8 + 5) = local_8;
    local_c8[4] = (long)local_10;
    local_8 = 0;
  }
  FUN_00bd430c(&local_20);
LAB_00bd6e78:
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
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
  if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
    operator_delete__(local_90);
  }
  if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
    operator_delete__(local_a0);
  }
  if ((local_a8 < 0x41) || (local_b0 == (void *)0x0)) {
    return;
  }
  operator_delete__(local_b0);
  return;
}

