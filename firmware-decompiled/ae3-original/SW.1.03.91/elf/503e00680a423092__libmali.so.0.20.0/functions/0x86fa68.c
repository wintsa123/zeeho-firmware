// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0086fa68
// address: 0x86fa68
// body: available
// range: 0x86fa68-0x8701a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0086fa68(undefined8 param_1,long param_2,long param_3,ulong param_4,undefined8 *param_5,
            undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 auVar4 [16];
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong *puVar21;
  undefined8 uVar22;
  undefined4 local_78;
  char local_70 [8];
  long local_68;
  ulong *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  ulong *local_20;
  uint local_18;
  undefined1 local_10 [16];
  
  if ((*(short *)(param_3 + 0x18) == 0x82) &&
     (lVar12 = FUN_007d25b8(param_1,*(undefined8 *)(*(long *)(param_3 + 0x20) + 0x28),
                            *(undefined8 *)(*(long *)(param_3 + 0x20) + 0x30)), lVar12 != 0)) {
    lVar12 = *(long *)(param_3 + 0x20);
    *param_5 = *(undefined8 *)(lVar12 + 0x28);
    *(undefined4 *)(param_5 + 1) = *(undefined4 *)(lVar12 + 0x30);
    plVar13 = (long *)(param_3 + 0x20);
    param_3 = *(long *)*plVar13;
    param_4 = (ulong)*(uint *)((long *)*plVar13 + 1);
    sVar9 = *(short *)(param_2 + 0x18);
    if (sVar9 != 0x88) goto LAB_0086faac;
LAB_0086fb30:
    sVar9 = *(short *)(param_3 + 0x18);
    bVar7 = sVar9 == 0x37;
    if (bVar7 < (sVar9 != 0x86)) {
      return 0;
    }
    local_78 = 0x86;
  }
  else {
    sVar9 = *(short *)(param_2 + 0x18);
    if (sVar9 == 0x88) goto LAB_0086fb30;
LAB_0086faac:
    if (sVar9 != 0x86) {
      return 0;
    }
    sVar9 = *(short *)(param_3 + 0x18);
    bVar7 = sVar9 == 0x39;
    if (bVar7 < (sVar9 != 0x88)) {
      return 0;
    }
    local_78 = 0x88;
  }
  plVar13 = *(long **)(param_2 + 0x20);
  lVar20 = *plVar13;
  uVar1 = *(uint *)(plVar13 + 1);
  uVar19 = plVar13[1];
  lVar12 = (ulong)uVar1 * 0x10;
  local_70[0] = *(char *)(*(long *)(lVar20 + 0x28) + lVar12);
  local_68 = *(long *)(*(long *)(lVar20 + 0x28) + lVar12 + 8);
  if (*(short *)(lVar20 + 0x18) != sVar9) {
    return 0;
  }
  if (**(long **)(lVar20 + 0x20) != **(long **)(param_3 + 0x20)) {
    return 0;
  }
  if ((int)(*(long **)(lVar20 + 0x20))[1] != (int)(*(long **)(param_3 + 0x20))[1]) {
    return 0;
  }
  lVar12 = (param_4 & 0xffffffff) * 0x10;
  cVar8 = *(char *)(*(long *)(param_3 + 0x28) + lVar12);
  if (cVar8 != local_70[0]) {
    return 0;
  }
  if ((cVar8 == '\0') && (local_68 != *(long *)(*(long *)(param_3 + 0x28) + lVar12 + 8))) {
    return 0;
  }
  lVar14 = FUN_007ca5e8(plVar13[5],plVar13[6],0);
  lVar15 = FUN_007ca5e8(*(undefined8 *)(*(long *)(lVar20 + 0x20) + 0x28),
                        *(undefined8 *)(*(long *)(lVar20 + 0x20) + 0x30),0);
  lVar16 = FUN_007ca5e8(*(undefined8 *)(*(long *)(param_3 + 0x20) + 0x28),
                        *(undefined8 *)(*(long *)(param_3 + 0x20) + 0x30),0);
  if (lVar14 == 0) {
    return 0;
  }
  lVar17 = *(long *)(lVar14 + 0x50);
  uVar2 = *(uint *)(lVar17 + 0x20);
  if (uVar2 < 0x41) {
    bVar6 = *(long *)(lVar17 + 0x18) == 0;
  }
  else {
    uVar11 = FUN_00fd9f6c(lVar17 + 0x18);
    bVar6 = uVar2 == uVar11;
  }
  if (bVar6) {
    return 0;
  }
  if (lVar15 == 0) {
    return 0;
  }
  lVar17 = *(long *)(lVar15 + 0x50);
  uVar2 = *(uint *)(lVar17 + 0x20);
  if (uVar2 < 0x41) {
    bVar6 = *(long *)(lVar17 + 0x18) == 0;
  }
  else {
    uVar11 = FUN_00fd9f6c(lVar17 + 0x18);
    bVar6 = uVar2 == uVar11;
  }
  if (bVar6) {
    return 0;
  }
  if (lVar16 == 0) {
    return 0;
  }
  lVar17 = *(long *)(lVar16 + 0x50);
  uVar2 = *(uint *)(lVar17 + 0x20);
  if (uVar2 < 0x41) {
    bVar6 = *(long *)(lVar17 + 0x18) == 0;
  }
  else {
    uVar11 = FUN_00fd9f6c(lVar17 + 0x18);
    bVar6 = uVar2 == uVar11;
  }
  if (bVar6) {
    return 0;
  }
  local_10 = FUN_0062f260(local_70);
  if (local_10[0] == '\0') {
    uVar18 = FUN_00b44b5c(local_10);
    auVar4 = local_10;
  }
  else {
    uVar18 = FUN_005c814c(local_10);
    auVar4 = local_10;
  }
  lVar14 = *(long *)(lVar14 + 0x50);
  puVar21 = (ulong *)(uVar18 & 0xffffffff);
  uVar2 = *(uint *)(lVar14 + 0x20);
  if (uVar2 < 0x41) {
    local_10._0_8_ = *(ulong *)(lVar14 + 0x18);
    if (puVar21 < (ulong)local_10._0_8_) {
      return 0;
    }
    local_10._12_4_ = auVar4._12_4_;
    local_10._8_4_ = uVar2;
  }
  else {
    local_10 = auVar4;
    iVar10 = FUN_00fd9f6c(lVar14 + 0x18);
    if (0x40 < uVar2 - iVar10) {
      return 0;
    }
    if (puVar21 < (ulong *)**(ulong **)(lVar14 + 0x18)) {
      return 0;
    }
    local_10._8_4_ = uVar2;
    FUN_00fd8bd8(local_10,lVar14 + 0x18);
  }
  if ((uint)local_10._8_4_ < 0x41) {
    local_10._0_8_ =
         0xffffffffffffffffU >> (-local_10._8_4_ & 0x3f) & (local_10._0_8_ ^ 0xffffffffffffffff);
  }
  else {
    FUN_00fd9788(local_10);
  }
  FUN_00fd8e14(local_10);
  FUN_00fd902c(local_10,puVar21);
  local_58 = local_10._8_4_;
  local_60 = (ulong *)local_10._0_8_;
  local_48 = *(uint *)(*(long *)(lVar16 + 0x50) + 0x20);
  if (local_48 < 0x41) {
    local_50 = *(void **)(*(long *)(lVar16 + 0x50) + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_50);
  }
  local_38 = *(uint *)(*(long *)(lVar15 + 0x50) + 0x20);
  if (local_38 < 0x41) {
    local_40 = *(void **)(*(long *)(lVar15 + 0x50) + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_40);
  }
  FUN_008650e8(&local_50,&local_40,0);
  if (bVar7) {
    puVar21 = local_60;
    if (0x40 < local_58) {
      puVar21 = (ulong *)*local_60;
    }
    FUN_007c408c(&local_30,local_48,puVar21);
    local_20 = (ulong *)0x0;
    local_18 = 1;
    local_10._8_4_ = 1;
    local_10._0_8_ = (ulong *)0x0;
    FUN_00fdbdc8(&local_50,&local_30,&local_20,local_10);
    uVar5 = local_10._8_4_;
    if ((uint)local_10._8_4_ < 0x41) {
      if ((ulong *)local_10._0_8_ == (ulong *)0x0) goto LAB_0087015c;
    }
    else {
      iVar10 = FUN_00fd9f6c(local_10);
      if (((uint)(uVar5 - iVar10) < 0x41) && (*(ulong *)local_10._0_8_ == 0)) {
LAB_0087015c:
        cVar8 = FUN_008689c4(&local_20,&local_40);
        if (cVar8 == '\0') {
          if ((0x40 < (uint)uVar5) && ((ulong *)local_10._0_8_ != (ulong *)0x0)) {
            operator_delete__((void *)local_10._0_8_);
          }
          if ((0x40 < local_18) && (local_20 != (ulong *)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
            operator_delete__(local_30);
          }
          goto LAB_0087003c;
        }
        if ((uint)uVar5 < 0x41) goto LAB_008700f8;
      }
      if ((ulong *)local_10._0_8_ != (ulong *)0x0) {
        operator_delete__((void *)local_10._0_8_);
      }
    }
LAB_008700f8:
    uVar22 = 0;
    if ((0x40 < local_18) && (local_20 != (ulong *)0x0)) {
      operator_delete__(local_20);
    }
    if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
      operator_delete__(local_30);
    }
  }
  else {
    FUN_00fda678(&local_20,&local_60,local_48);
    if (local_18 < 0x41) {
      local_20 = (ulong *)(0xffffffffffffffffU >> (-local_18 & 0x3f) &
                          ((ulong)local_20 ^ 0xffffffffffffffff));
    }
    else {
      FUN_00fd9788(&local_20);
    }
    FUN_00fd8e14(&local_20);
    FUN_00fd8f54(&local_20,&local_50);
    uVar2 = local_18;
    puVar21 = local_20;
    local_10._8_4_ = local_18;
    local_10._0_8_ = local_20;
    local_18 = 0;
    cVar8 = FUN_008689c4(&local_40,local_10);
    if ((((0x40 < uVar2) && (puVar21 != (ulong *)0x0)) &&
        (operator_delete__(puVar21), 0x40 < local_18)) && (local_20 != (ulong *)0x0)) {
      operator_delete__(local_20);
    }
    if (cVar8 != '\0') {
      uVar22 = 0;
      goto LAB_0086ff8c;
    }
LAB_0087003c:
    uVar3 = *(undefined1 *)(*(long *)(param_3 + 0x28) + lVar12);
    lVar15 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x28);
    lVar14 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x30) * 0x10;
    uVar22 = *(undefined8 *)(*(long *)(param_3 + 0x28) + lVar12 + 8);
    FUN_007e2c9c(param_1,&local_60,param_6,*(undefined1 *)(lVar15 + lVar14),
                 *(undefined8 *)(lVar15 + lVar14 + 8),0,0);
    uVar22 = FUN_007e3d8c(param_1,local_78,param_6,uVar3,uVar22,lVar20,
                          uVar19 & 0xffffffff00000000 | (ulong)uVar1);
  }
LAB_0086ff8c:
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  if (local_58 < 0x41) {
    return uVar22;
  }
  if (local_60 == (ulong *)0x0) {
    return uVar22;
  }
  operator_delete__(local_60);
  return uVar22;
}

