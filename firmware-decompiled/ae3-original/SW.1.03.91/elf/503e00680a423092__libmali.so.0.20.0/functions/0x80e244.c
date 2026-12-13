// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0080e244
// address: 0x80e244
// body: available
// range: 0x80e244-0x80e727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0080e244(long *param_1,undefined4 *param_2,long param_3,long param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 auVar3 [12];
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  code *pcVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  long local_30;
  undefined4 local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  local_30 = 0;
  local_28 = (undefined4)param_1[0x3f];
  if (*param_1 != 0) {
    FUN_007c4e20(&local_30,*param_1 + 0x30);
  }
  auVar15 = FUN_0080cce4(param_1,*(undefined8 *)(param_3 + 0x20));
  lVar12 = param_1[0x41];
  lVar11 = (auVar15._8_8_ & 0xffffffff) * 0x10;
  lVar8 = *(long *)(auVar15._0_8_ + 0x28);
  uVar1 = *(undefined1 *)(lVar8 + lVar11);
  uVar9 = *(undefined8 *)(lVar8 + lVar11 + 8);
  FUN_007e2c9c(lVar12,param_3,&local_30,uVar1,uVar9,0,0);
  auVar15 = FUN_007e3d8c(lVar12,0x36,&local_30,uVar1,uVar9,auVar15._0_8_,auVar15._8_8_);
  uVar7 = auVar15._8_8_;
  lVar11 = auVar15._0_8_;
  lVar8 = param_1[0x41];
  plVar13 = *(long **)(lVar8 + 0x10);
  uVar6 = FUN_00a4f330(*(undefined8 *)(lVar8 + 0x20));
  iVar4 = FUN_00e9f3a8(uVar6,0);
  uVar2 = iVar4 * 8;
  if (uVar2 == 0x10) {
    uVar6 = 4;
  }
  else if (uVar2 < 0x11) {
    uVar6 = 2;
    if ((uVar2 != 1) && (uVar6 = 3, uVar2 != 8)) {
LAB_0080e364:
      uVar6 = 0;
    }
  }
  else if (uVar2 == 0x40) {
    uVar6 = 6;
  }
  else {
    uVar6 = 7;
    if ((uVar2 != 0x80) && (uVar6 = 5, uVar2 != 0x20)) goto LAB_0080e364;
  }
  auVar15 = FUN_007e06b4(lVar8,lVar11,uVar7,&local_30,uVar6,0);
  lVar8 = param_1[0x54];
  uVar6 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
  iVar4 = FUN_00e9f3a8(uVar6,0);
  uVar2 = iVar4 * 8;
  if (uVar2 == 0x10) {
    uVar6 = 4;
    goto LAB_0080e3dc;
  }
  if (uVar2 < 0x11) {
    uVar6 = 2;
    if ((uVar2 == 1) || (uVar6 = 3, uVar2 == 8)) goto LAB_0080e3dc;
  }
  else {
    if (uVar2 == 0x40) {
      uVar6 = 6;
      goto LAB_0080e3dc;
    }
    uVar6 = 7;
    if ((uVar2 == 0x80) || (uVar6 = 5, uVar2 == 0x20)) goto LAB_0080e3dc;
  }
  uVar6 = 0;
LAB_0080e3dc:
  uVar5 = FUN_008c9e9c(lVar8,uVar6);
  lVar12 = param_1[0x41];
  auVar16 = FUN_007f9298(param_1);
  lVar10 = *(long *)(auVar15._0_8_ + 0x28);
  lVar8 = (auVar15._8_8_ & 0xffffffff) * 0x10;
  FUN_007d8e58(lVar12,uVar5,*(undefined1 *)(lVar10 + lVar8),*(undefined8 *)(lVar10 + lVar8 + 8));
  auVar15 = FUN_007e15d4(lVar12,0x2f,&local_30,1,0,auVar16._0_8_,auVar16._8_8_);
  *param_2 = uVar5;
  pcVar14 = *(code **)(*plVar13 + 0x118);
  uVar6 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
  lVar8 = (uVar7 & 0xffffffff) * 0x10;
  auVar16 = (*pcVar14)(plVar13,uVar6,*(undefined8 *)(param_1[0x41] + 0x30),
                       *(undefined1 *)(*(long *)(lVar11 + 0x28) + lVar8),
                       *(undefined8 *)(*(long *)(lVar11 + 0x28) + lVar8 + 8));
  lVar8 = param_1[0x41];
  local_18 = *(uint *)(param_3 + 0x18);
  if (local_18 < 0x41) {
    local_20 = *(void **)(param_3 + 0x10);
  }
  else {
    FUN_00fd8bd8(&local_20);
  }
  FUN_00fd90d4(&local_20,param_3);
  local_8 = local_18;
  local_10 = local_20;
  local_18 = 0;
  FUN_007e2c9c(lVar8,&local_10,&local_30,uVar1,uVar9,0,0);
  FUN_007c7c78(lVar8,10);
  FUN_007e15d4(lVar8,0x97,&local_30,auVar16._0_8_,auVar16._8_8_,lVar11,uVar7);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  lVar11 = param_1[0x41];
  FUN_007c7ad0(lVar11,*(undefined8 *)(param_2 + 4));
  auVar15 = FUN_007e15d4(lVar11,0xd0,&local_30,1,0,auVar15._0_8_,auVar15._8_8_);
  auVar3 = auVar15._0_12_;
  lVar11 = *(long *)(param_4 + 8);
  if (lVar11 == *(long *)(param_1[0x54] + 8) + 0x140) {
    lVar11 = 0;
  }
  if (*(long *)(param_2 + 2) != lVar11) {
    lVar11 = param_1[0x41];
    FUN_007c7ad0(lVar11);
    auVar16 = FUN_007e3d8c(lVar11,0xcd,&local_30,1,0,auVar15._0_8_,auVar15._8_8_);
    auVar15._8_8_ = auVar16._8_8_ & 0xffffffff;
    auVar15._0_8_ = auVar16._0_8_;
    auVar3 = auVar15._0_12_;
  }
  lVar8 = auVar3._0_8_;
  lVar11 = param_1[0x41];
  if (lVar8 == 0) {
    *(undefined8 *)(lVar11 + 0xa8) = 0;
    *(int *)(lVar11 + 0xb0) = auVar3._8_4_;
  }
  else {
    FUN_007d286c(lVar8,lVar11,0);
    *(long *)(lVar11 + 0xa8) = lVar8;
    *(int *)(lVar11 + 0xb0) = auVar3._8_4_;
    FUN_007d2870(lVar11,0);
  }
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return;
}

