// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00dbd568
// address: 0xdbd568
// body: available
// range: 0xdbd568-0xdbd7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00dbd568(long *param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  uint uVar1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  undefined8 *unaff_x24;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *local_b8;
  uint local_b0;
  void *local_a8;
  uint local_a0;
  void *local_98;
  uint local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  void *local_70;
  uint local_68;
  undefined1 *local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_40 [64];
  
  uVar2 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
  lVar7 = param_1[uVar2 * -3 + 3];
  uVar1 = *(uint *)(lVar7 + 0x20);
  if (uVar1 < 0x41) {
    bVar4 = *(long *)(lVar7 + 0x18) == 0;
  }
  else {
    uVar6 = FUN_00fd9f6c(lVar7 + 0x18);
    bVar4 = uVar1 == uVar6;
  }
  uVar9 = 0;
  if ((param_4 != '\0') && (uVar9 = 2, !bVar4)) {
    uVar9 = 1;
  }
  lVar7 = param_1[uVar2 * -3 + 6];
  uVar1 = *(uint *)(lVar7 + 0x20);
  if (uVar1 < 0x41) {
    local_76 = *(long *)(lVar7 + 0x18) == 1;
  }
  else {
    iVar5 = FUN_00fd9f6c(lVar7 + 0x18);
    local_76 = iVar5 == uVar1 - 1;
  }
  lVar11 = *param_1;
  lVar7 = param_1[uVar2 * -3];
  FUN_00f0e9b0(lVar7);
  local_60 = auStack_40;
  local_77 = 0;
  local_70 = (void *)0x0;
  local_68 = 1;
  local_4c = 0;
  local_50 = 8;
  local_48 = 0;
  local_88 = param_2;
  local_80 = param_3;
  local_78 = uVar9;
  local_58 = local_60;
  FUN_00dbcb20(&local_a8,&local_88,lVar7);
  if (local_a0 < 2) {
    bVar3 = false;
  }
  else {
    bVar3 = false;
    if (local_90 < 2) goto LAB_00dbd6bc;
    FUN_00dbaab0(&local_b8,&local_a8);
    if (0x40 < local_b0) {
      puVar10 = (undefined8 *)*local_b8;
      operator_delete__(local_b8);
      local_b8 = puVar10;
    }
    bVar3 = true;
    unaff_x24 = local_b8;
  }
  if ((0x40 < local_90) && (local_98 != (void *)0x0)) {
    operator_delete__(local_98);
  }
LAB_00dbd6bc:
  if ((0x40 < local_a0) && (local_a8 != (void *)0x0)) {
    operator_delete__(local_a8);
  }
  if (local_60 != local_58) {
    free(local_58);
  }
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
  if ((bVar3) &&
     ((uVar1 = *(uint *)(lVar11 + 8) >> 8, 0x3f < uVar1 ||
      (unaff_x24 <= (undefined8 *)(0xffffffffffffffffU >> ((ulong)(0x40 - uVar1) & 0x3f)))))) {
    uVar8 = FUN_00e9566c(lVar11,unaff_x24,0);
    return uVar8;
  }
  if (param_4 == '\0') {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_00e9566c(lVar11,-(ulong)bVar4,0);
  }
  return uVar8;
}

