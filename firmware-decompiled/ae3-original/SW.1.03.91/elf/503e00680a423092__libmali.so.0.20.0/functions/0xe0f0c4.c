// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00e0f0c4
// address: 0xe0f0c4
// body: available
// range: 0xe0f0c4-0xe0f45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e0f0c4(long param_1,long param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  long lVar14;
  long local_60;
  undefined **local_58;
  long local_50 [3];
  long local_38;
  int local_30 [2];
  long local_28;
  long local_20;
  char local_18;
  char local_17;
  char local_8;
  
  uVar13 = 0;
  uVar9 = *(ulong *)(param_2 + 0x28);
  iVar4 = (int)(*(long **)(param_1 + 0x28))[2];
  lVar11 = **(long **)(param_1 + 0x28);
  if (iVar4 != 0) {
    uVar2 = iVar4 - 1;
    uVar5 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar2);
    lVar14 = uVar5 * 0x10;
    if (uVar9 == *(ulong *)(lVar11 + lVar14)) {
LAB_00e0f128:
      uVar13 = *(undefined8 *)(lVar11 + lVar14 + 8);
    }
    else if (*(ulong *)(lVar11 + lVar14) != 0xfffffffffffffff8) {
      iVar4 = 1;
      do {
        uVar1 = (int)uVar5 + iVar4;
        iVar4 = iVar4 + 1;
        uVar5 = (ulong)(uVar1 & uVar2);
        lVar14 = uVar5 * 0x10;
        if (uVar9 == *(ulong *)(lVar11 + lVar14)) goto LAB_00e0f128;
      } while (*(ulong *)(lVar11 + lVar14) != 0xfffffffffffffff8);
      uVar13 = 0;
    }
  }
  FUN_00de155c(local_30,param_3,*(undefined8 *)(param_1 + 0x20));
  if ((local_8 == '\0') || (local_30[0] != 0xc)) {
    return 0;
  }
  if ((local_28 == param_2) && (cVar3 = FUN_00db1704(uVar13,local_20), cVar3 != '\0')) {
    lVar11 = FUN_00dff7c8(param_1,local_20);
  }
  else {
    if (local_20 != param_2) {
      return 0;
    }
    cVar3 = FUN_00db1704(uVar13,local_28);
    if (cVar3 == '\0') {
      return 0;
    }
    lVar11 = FUN_00dff7c8(param_1,local_28);
  }
  if (lVar11 == 0) {
    return 0;
  }
  uVar8 = 4;
  if (local_17 != '\0') {
    uVar8 = 6;
  }
  uVar12 = 0;
  if (local_17 != '\0') {
    uVar12 = 2;
  }
  if (local_18 == '\0') {
    uVar6 = FUN_00dff7c8(param_1,param_4,6);
    uVar8 = uVar12;
  }
  else {
    uVar6 = FUN_00dff7c8(param_1,param_4,6);
  }
  lVar14 = param_1 + 0x68;
  uVar7 = FUN_00e025ec(param_1,uVar6,lVar11,uVar13,uVar8);
  local_50[1] = 0;
  local_50[0] = 2;
  local_50[2] = param_2;
  if ((param_2 != -8) && (param_2 != -0x10)) {
    FUN_00f0ea28(local_50);
  }
  local_58 = &PTR_LAB_013ace50;
  local_38 = param_1;
  cVar3 = FUN_00de73d0(lVar14,&local_58,&local_60);
  lVar10 = local_60;
  if (cVar3 != '\0') goto LAB_00e0f2a0;
  uVar2 = *(uint *)(param_1 + 0x78);
  iVar4 = *(int *)(param_1 + 0x70) + 1;
  if ((uint)(iVar4 * 4) < uVar2 * 3) {
    if ((uVar2 - *(int *)(param_1 + 0x74)) - iVar4 <= uVar2 >> 3) goto LAB_00e0f404;
  }
  else {
    uVar2 = uVar2 * 2;
LAB_00e0f404:
    FUN_00dee4a8(lVar14,uVar2);
    FUN_00de73d0(lVar14,&local_58,&local_60);
    iVar4 = *(int *)(param_1 + 0x70) + 1;
    lVar10 = local_60;
  }
  *(int *)(param_1 + 0x70) = iVar4;
  if (*(long *)(lVar10 + 0x18) != -8) {
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -1;
  }
  FUN_00770df4(lVar10 + 8,local_50);
  *(long *)(lVar10 + 0x20) = local_38;
  *(undefined8 *)(lVar10 + 0x28) = 0;
LAB_00e0f2a0:
  *(undefined8 *)(lVar10 + 0x28) = uVar7;
  local_58 = &PTR_LAB_01395280;
  if ((local_50[2] != 0 && local_50[2] != -8) && (local_50[2] != -0x10)) {
    FUN_00f0f6e0(local_50);
  }
  if (((*(byte *)(param_3 + 0x10) < 0x18) ||
      (iVar4 = FUN_00df2a74(param_1,lVar11,uVar13), iVar4 != 1)) ||
     (cVar3 = FUN_00e0e78c(param_1,param_3,uVar13), cVar3 == '\0')) {
    return uVar7;
  }
  uVar6 = FUN_00e05600(param_1,uVar6,lVar11,0);
  FUN_00e025ec(param_1,uVar6,lVar11,uVar13,uVar8);
  return uVar7;
}

