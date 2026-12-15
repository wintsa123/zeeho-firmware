// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0088cc3c
// address: 0x88cc3c
// body: available
// range: 0x88cc3c-0x88d0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0088cc3c(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  short sVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  long local_50;
  ulong local_48;
  char local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  undefined8 local_8;
  
  local_50 = **(long **)(param_2 + 0x20);
  local_48 = (*(long **)(param_2 + 0x20))[1];
  uVar2 = **(undefined1 **)(param_2 + 0x28);
  uVar12 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  if (((*(short *)(local_50 + 0x18) == 0xb) || (*(short *)(local_50 + 0x18) == 0x22)) ||
     (cVar4 = FUN_007c65d4(), cVar4 != '\0')) {
    local_10 = *(void **)(param_2 + 0x40);
    uVar11 = *param_1;
    if (local_10 != (void *)0x0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
    lVar9 = local_50;
    uVar10 = local_48;
LAB_0088cce4:
    auVar14 = FUN_007df47c(uVar11,0xb1,&local_10,uVar2,uVar12,lVar9,uVar10,0);
    if (local_10 == (void *)0x0) {
      return auVar14;
    }
    FUN_00ef1b74(&local_10);
    return auVar14;
  }
  sVar3 = *(short *)(local_50 + 0x18);
  if (sVar3 == 0xb1) {
    return **(undefined1 (**) [16])(param_2 + 0x20);
  }
  if ((sVar3 == 0xb0) || (sVar3 == 0x71)) {
    local_10 = *(void **)(param_2 + 0x40);
    uVar11 = *param_1;
    if (local_10 != (void *)0x0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
    lVar9 = **(long **)(local_50 + 0x20);
    uVar10 = (*(long **)(local_50 + 0x20))[1];
    goto LAB_0088cce4;
  }
  pcVar8 = *(code **)(*(long *)param_1[1] + 0x3e0);
  if (pcVar8 != (code *)&LAB_0071aa68) {
    cVar4 = (*pcVar8)((long *)param_1[1],uVar2,uVar12);
    if (cVar4 != '\0') goto LAB_0088cd68;
    sVar3 = *(short *)(local_50 + 0x18);
  }
  if ((sVar3 == 0xac) &&
     (cVar4 = FUN_007c9100(local_50,1,local_48 & 0xffffffff), lVar9 = local_50, cVar4 != '\0')) {
    plVar5 = *(long **)(local_50 + 0x20);
    lVar13 = *plVar5;
    uVar1 = *(uint *)(plVar5 + 1);
    uVar10 = plVar5[1];
    lVar7 = *(long *)(lVar13 + 0x28);
    lVar6 = (ulong)uVar1 * 0x10;
    local_40 = *(char *)(lVar7 + lVar6);
    local_38 = *(undefined8 *)(lVar7 + lVar6 + 8);
    if (local_40 == '\0') {
      cVar4 = FUN_00b44b00(&local_40);
      if (cVar4 == '\0') goto LAB_0088cd68;
      cVar4 = FUN_00b44b3c(&local_40);
    }
    else {
      if ((0x4b < (byte)(local_40 - 0xeU)) && (5 < (byte)(local_40 - 2U))) goto LAB_0088cd68;
      cVar4 = (byte)(local_40 - 0xeU) < 0x69;
    }
    if (cVar4 == '\0') {
      lVar6 = (local_48 & 0xffffffff) * 0x10;
      local_28 = 1;
      local_30 = (void *)0x0;
      cVar4 = *(char *)(*(long *)(lVar9 + 0x28) + lVar6);
      local_8 = *(undefined8 *)(*(long *)(lVar9 + 0x28) + lVar6 + 8);
      local_10 = (void *)CONCAT71(local_10._1_7_,cVar4);
      if (cVar4 == '\0') {
        cVar4 = FUN_00b44b3c(&local_10);
      }
      else {
        cVar4 = (byte)(cVar4 - 0xeU) < 0x69;
      }
      if (cVar4 == '\0') {
        FUN_0062f470(&local_40);
        FUN_007c3ff4(&local_20);
        FUN_007c4ae8(&local_10,&local_20);
        FUN_007c43d0(&local_30,&local_10);
        if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
      }
      else {
        FUN_0071b450(&local_50);
        FUN_007c3ff4(&local_20);
        FUN_007c4ae8(&local_10,&local_20);
        FUN_007c43d0(&local_30,&local_10);
        if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        uVar12 = FUN_0062f470(&local_40);
        FUN_00fde300(&local_10,uVar12,&local_30);
        FUN_007c43d0(&local_30,&local_10);
        local_20 = local_10;
        local_18 = (uint)local_8;
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      lVar9 = local_50;
      local_10 = *(void **)(local_50 + 0x40);
      FUN_00620e6c(&local_10);
      uVar12 = *param_1;
      local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(lVar9 + 0x3c));
      FUN_007e2c9c(uVar12,&local_30,&local_10,CONCAT71(uStack_3f,local_40),local_38,0,0);
      auVar14 = FUN_007e3d8c(uVar12,0x82,&local_10,CONCAT71(uStack_3f,local_40),local_38,lVar13,
                             uVar10 & 0xffffffff00000000 | (ulong)uVar1);
      FUN_0087c148(param_1,auVar14._0_8_);
      auVar14 = FUN_007e0ac4(*param_1,**(undefined1 **)(param_2 + 0x28),
                             *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),auVar14._0_8_,
                             uVar10 & 0xffffffff00000000 | auVar14._8_8_ & 0xffffffff);
      if (local_10 != (void *)0x0) {
        FUN_00ef1b74(&local_10);
      }
      if (local_28 < 0x41) {
        return auVar14;
      }
      if (local_30 == (void *)0x0) {
        return auVar14;
      }
      operator_delete__(local_30);
      return auVar14;
    }
  }
LAB_0088cd68:
  return ZEXT816(0);
}

