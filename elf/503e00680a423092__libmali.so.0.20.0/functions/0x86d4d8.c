// 功能：功能未能确认；可见对 operator_delete__、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_0086d4d8
// address: 0x86d4d8
// body: available
// range: 0x86d4d8-0x86d9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0086d4d8(long *param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  undefined4 local_50;
  void *local_40;
  uint local_38;
  char local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  long local_20;
  long local_18;
  undefined8 local_10;
  long local_8;
  
  uVar1 = *(uint *)(param_1 + 2);
  local_20 = *param_1;
  local_18 = param_1[1];
  local_10 = param_1[2];
  local_8 = param_1[3];
  lVar10 = *param_1;
  lVar13 = param_1[1];
  lVar12 = param_1[3];
  do {
    pcVar5 = (char *)FUN_00a4f330(*(undefined8 *)(lVar12 + 0x20));
    pcVar11 = *(char **)(lVar13 + 0x28);
    cVar2 = *pcVar5;
    local_28 = *(undefined8 *)(pcVar11 + 8);
    local_30 = *pcVar11;
    if (local_30 == '\0') {
      uVar6 = FUN_00b44b5c(&local_30);
    }
    else {
      uVar6 = FUN_005c814c(&local_30);
    }
    uVar9 = (ulong)(uVar1 >> 3);
    if (cVar2 != '\0') {
      local_30 = *pcVar11;
      local_28 = *(undefined8 *)(pcVar11 + 8);
      if (local_30 == '\0') {
        uVar4 = FUN_00b44b5c();
      }
      else {
        uVar4 = FUN_005c814c(&local_30);
      }
      pcVar5 = *(char **)(lVar10 + 0x28);
      local_30 = *pcVar5;
      local_28 = *(undefined8 *)(pcVar5 + 8);
      if (local_30 == '\0') {
        local_38 = FUN_00b44b5c(&local_30);
        if (0x40 < local_38) goto LAB_0086d7ac;
LAB_0086d7cc:
        local_40 = (void *)0xffffffffffffffff;
        uVar9 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_38 - 1 & 0x3f)) & 0x3f);
LAB_0086d7e0:
        local_40 = (void *)((ulong)local_40 & uVar9);
      }
      else {
        local_38 = FUN_005c814c(&local_30);
        if (local_38 < 0x41) goto LAB_0086d7cc;
LAB_0086d7ac:
        FUN_00fd8a88(&local_40,0,0);
        if (local_38 < 0x41) goto LAB_0086d7cc;
        memset(local_40,-1,((ulong)local_38 + 0x3f >> 6) << 3);
        uVar9 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_38 - 1 & 0x3f)) & 0x3f);
        if (local_38 < 0x41) goto LAB_0086d7e0;
        uVar3 = (int)((ulong)local_38 + 0x3f >> 6) - 1;
        *(ulong *)((long)local_40 + (ulong)uVar3 * 8) =
             *(ulong *)((long)local_40 + (ulong)uVar3 * 8) & uVar9;
      }
      FUN_00fda5a0(&local_30,&local_40,uVar4);
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      local_40 = (void *)CONCAT71(uStack_2f,local_30);
      local_38 = (uint)local_28;
      if ((uint)local_28 < 0x41) {
        if (uVar1 == (uint)local_28) {
          local_40 = (void *)0x0;
        }
        else {
          local_40 = (void *)((long)local_40 << ((ulong)uVar1 & 0x3f) &
                             0xffffffffffffffffU >>
                             ((ulong)(0x3f - ((uint)local_28 - 1 & 0x3f)) & 0x3f));
        }
LAB_0086d850:
        uVar9 = __popcountdi2(local_40);
        uVar9 = uVar9 & 0xffffffff;
      }
      else {
        FUN_00fde158(&local_40,uVar1);
        if (local_38 < 0x41) goto LAB_0086d850;
        uVar9 = FUN_00fda1f4(&local_40);
        uVar9 = uVar9 & 0xffffffff;
        if (local_40 != (void *)0x0) {
          operator_delete__(local_40);
        }
      }
      uVar9 = ((uVar6 >> 3 & 0x1fffffff) - (ulong)(uVar1 >> 3)) - (uVar9 >> 3);
    }
    pcVar5 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[-1] + 0x20));
    cVar2 = *pcVar5;
    uVar6 = (ulong)(*(uint *)(param_1 + -2) >> 3);
    local_30 = **(char **)(param_1[-3] + 0x28);
    local_28 = *(undefined8 *)(*(char **)(param_1[-3] + 0x28) + 8);
    if (local_30 == '\0') {
      uVar7 = FUN_00b44b5c(&local_30);
    }
    else {
      uVar7 = FUN_005c814c(&local_30);
    }
    if (cVar2 != '\0') {
      local_30 = **(char **)(param_1[-3] + 0x28);
      local_28 = *(undefined8 *)(*(char **)(param_1[-3] + 0x28) + 8);
      if (local_30 == '\0') {
        local_50 = FUN_00b44b5c(&local_30);
      }
      else {
        local_50 = FUN_005c814c(&local_30);
      }
      local_30 = **(char **)(param_1[-4] + 0x28);
      local_28 = *(undefined8 *)(*(char **)(param_1[-4] + 0x28) + 8);
      if (local_30 == '\0') {
        local_38 = FUN_00b44b5c(&local_30);
      }
      else {
        local_38 = FUN_005c814c(&local_30);
      }
      if (local_38 < 0x41) {
LAB_0086d654:
        local_40 = (void *)0xffffffffffffffff;
        uVar8 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_38 - 1 & 0x3f)) & 0x3f);
LAB_0086d668:
        local_40 = (void *)((ulong)local_40 & uVar8);
      }
      else {
        FUN_00fd8a88(&local_40,0,0);
        if (local_38 < 0x41) goto LAB_0086d654;
        memset(local_40,-1,((ulong)local_38 + 0x3f >> 6) << 3);
        uVar8 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_38 - 1 & 0x3f)) & 0x3f);
        if (local_38 < 0x41) goto LAB_0086d668;
        uVar3 = (int)((ulong)local_38 + 0x3f >> 6) - 1;
        *(ulong *)((long)local_40 + (ulong)uVar3 * 8) =
             *(ulong *)((long)local_40 + (ulong)uVar3 * 8) & uVar8;
      }
      FUN_00fda5a0(&local_30,&local_40,local_50);
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      local_40 = (void *)CONCAT71(uStack_2f,local_30);
      local_38 = (uint)local_28;
      if ((uint)local_28 < 0x41) {
        if (*(uint *)(param_1 + -2) == (uint)local_28) {
          local_40 = (void *)0x0;
        }
        else {
          local_40 = (void *)((long)local_40 << ((ulong)*(uint *)(param_1 + -2) & 0x3f) &
                             0xffffffffffffffffU >>
                             ((ulong)(0x3f - ((uint)local_28 - 1 & 0x3f)) & 0x3f));
        }
LAB_0086d6d8:
        uVar8 = __popcountdi2(local_40);
        uVar8 = uVar8 & 0xffffffff;
      }
      else {
        FUN_00fde158(&local_40);
        if (local_38 < 0x41) goto LAB_0086d6d8;
        uVar8 = FUN_00fda1f4(&local_40);
        uVar8 = uVar8 & 0xffffffff;
        if (local_40 != (void *)0x0) {
          operator_delete__(local_40);
        }
      }
      uVar6 = ((uVar7 >> 3 & 0x1fffffff) - uVar6) - (uVar8 >> 3);
    }
    if (uVar6 <= uVar9) {
      uVar6 = (ulong)local_10 >> 0x20;
      local_10 = CONCAT44((int)uVar6,uVar1);
      *param_1 = lVar10;
      param_1[1] = lVar13;
      param_1[2] = local_10;
      param_1[3] = lVar12;
      return;
    }
    *param_1 = param_1[-4];
    param_1[1] = param_1[-3];
    param_1[2] = param_1[-2];
    param_1[3] = param_1[-1];
    param_1 = param_1 + -4;
  } while( true );
}

