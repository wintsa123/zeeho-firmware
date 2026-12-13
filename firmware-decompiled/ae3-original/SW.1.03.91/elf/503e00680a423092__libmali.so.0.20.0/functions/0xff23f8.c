// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00ff23f8
// address: 0xff23f8
// body: available
// range: 0xff23f8-0xff2e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00ff23f8(ulong *param_1,char param_2,char param_3,ulong *param_4,ulong *param_5)

{
  ulong *puVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  ulong *puVar8;
  uint uVar9;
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
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  bVar2 = param_2 == '\0';
  if (bVar2) {
    uVar4 = param_5[1];
    local_10 = (void *)*param_5;
    *param_5 = param_5[2];
    *(int *)(param_5 + 1) = (int)param_5[3];
    param_5[2] = (ulong)local_10;
    *(int *)(param_5 + 3) = (int)uVar4;
  }
  puVar8 = param_5 + 2;
  local_48 = (uint)param_4[1];
  if (local_48 < 0x41) {
    local_50 = (void *)*param_4;
LAB_00ff244c:
    local_50 = (void *)(0xffffffffffffffffU >> (-local_48 & 0x3f) &
                       ((ulong)local_50 ^ 0xffffffffffffffff));
  }
  else {
    FUN_00fd8bd8(&local_50,param_4);
    if (local_48 < 0x41) goto LAB_00ff244c;
    FUN_00fd9788(&local_50);
  }
  local_28 = (uint)param_5[1];
  local_38 = local_48;
  local_40 = local_50;
  local_48 = 0;
  if (local_28 < 0x41) {
    local_30 = (void *)*param_5;
LAB_00ff2494:
    local_30 = (void *)(0xffffffffffffffffU >> (-local_28 & 0x3f) &
                       ((ulong)local_30 ^ 0xffffffffffffffff));
  }
  else {
    FUN_00fd8bd8(&local_30,param_5);
    if (local_28 < 0x41) goto LAB_00ff2494;
    FUN_00fd9788(&local_30);
  }
  local_18 = local_28;
  local_20 = local_30;
  local_28 = 0;
  FUN_00fd8f54(&local_20,&local_40);
  local_10 = local_20;
  local_8 = local_18;
  local_18 = 0;
  FUN_00fd902c(&local_10,bVar2);
  local_88 = local_8;
  local_90 = local_10;
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  puVar1 = param_4 + 2;
  local_18 = (uint)param_4[3];
  if (local_18 < 0x41) {
    local_20 = (void *)param_4[2];
  }
  else {
    FUN_00fd8bd8(&local_20,puVar1);
  }
  FUN_00fd8f54(&local_20,puVar8);
  local_10 = local_20;
  local_8 = local_18;
  local_18 = 0;
  FUN_00fd902c(&local_10,bVar2);
  local_78 = local_8;
  local_80 = local_10;
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  local_28 = local_88;
  if (local_88 < 0x41) {
    local_30 = local_90;
    uVar6 = local_88;
LAB_00ff25f8:
    local_20 = (void *)((ulong)local_30 ^ *param_4);
LAB_00ff2614:
    local_28 = 0;
    local_10 = (void *)((ulong)local_20 ^ *param_5);
    local_30 = local_20;
LAB_00ff2628:
    pvVar7 = (void *)(0xffffffffffffffffU >> (-uVar6 & 0x3f) &
                     ((ulong)local_10 ^ 0xffffffffffffffff));
    local_20 = local_10;
    local_10 = pvVar7;
  }
  else {
    FUN_00fd8bd8(&local_30,&local_90);
    uVar6 = local_28;
    if (local_28 < 0x41) goto LAB_00ff25f8;
    FUN_00fd9464(&local_30,param_4);
    uVar6 = local_28;
    local_18 = local_28;
    local_20 = local_30;
    local_28 = 0;
    if (uVar6 < 0x41) goto LAB_00ff2614;
    FUN_00fd9464(&local_20,param_5);
    uVar6 = local_18;
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    if (uVar6 < 0x41) goto LAB_00ff2628;
    FUN_00fd9788(&local_10);
    uVar6 = local_8;
    pvVar7 = local_10;
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  local_18 = local_78;
  if (local_78 < 0x41) {
    local_20 = local_80;
LAB_00ff2674:
    local_10 = (void *)((ulong)local_20 ^ param_4[2]);
    local_68 = local_18;
LAB_00ff2688:
    local_20 = local_10;
    local_10 = (void *)((ulong)local_10 ^ param_5[2]);
LAB_00ff26a0:
    local_8 = (uint)param_4[1];
    local_70 = local_10;
    if (0x40 < local_8) goto LAB_00ff2bf4;
LAB_00ff26b0:
    local_10 = (void *)*param_4;
LAB_00ff26b8:
    local_10 = (void *)((ulong)local_10 | param_4[2]);
    uVar3 = (uint)param_5[1];
    uVar9 = local_8;
    local_8 = uVar3;
    if (uVar3 < 0x41) goto LAB_00ff26e0;
LAB_00ff2c30:
    pvVar5 = local_10;
    FUN_00fd8bd8(&local_10,param_5);
    if (local_8 < 0x41) goto LAB_00ff26e8;
    FUN_00fd9360(&local_10,puVar8);
  }
  else {
    FUN_00fd8bd8(&local_20,&local_80);
    if (local_18 < 0x41) goto LAB_00ff2674;
    FUN_00fd9464(&local_20,puVar1);
    local_68 = local_18;
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    if (local_68 < 0x41) goto LAB_00ff2688;
    FUN_00fd9464(&local_10,puVar8);
    local_68 = local_8;
    local_70 = local_10;
    if ((local_18 < 0x41) || (local_20 == (void *)0x0)) goto LAB_00ff26a0;
    operator_delete__(local_20);
    local_8 = (uint)param_4[1];
    if (local_8 < 0x41) goto LAB_00ff26b0;
LAB_00ff2bf4:
    FUN_00fd8bd8(&local_10,param_4);
    if (local_8 < 0x41) goto LAB_00ff26b8;
    FUN_00fd9360(&local_10,puVar1);
    uVar3 = (uint)param_5[1];
    uVar9 = local_8;
    local_8 = uVar3;
    if (0x40 < uVar3) goto LAB_00ff2c30;
LAB_00ff26e0:
    pvVar5 = local_10;
    local_8 = uVar3;
    local_10 = (void *)*param_5;
LAB_00ff26e8:
    local_10 = (void *)((ulong)local_10 | param_5[2]);
  }
  local_60 = local_10;
  local_58 = local_8;
  if (uVar6 < 0x41) {
    local_10 = (void *)((ulong)pvVar7 | (ulong)local_70);
    local_8 = uVar6;
  }
  else {
    local_10 = pvVar7;
    local_8 = uVar6;
    FUN_00fd9360(&local_10,&local_70);
  }
  local_50 = local_10;
  local_48 = local_8;
  local_18 = uVar9;
  if (uVar9 < 0x41) {
    local_10 = (void *)((ulong)pvVar5 & (ulong)local_60);
LAB_00ff274c:
    local_40 = (void *)((ulong)local_10 & (ulong)local_50);
    local_38 = uVar9;
    local_20 = local_10;
    local_10 = local_40;
  }
  else {
    local_20 = pvVar5;
    FUN_00fd925c(&local_20,&local_60);
    uVar9 = local_18;
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    if (uVar9 < 0x41) goto LAB_00ff274c;
    FUN_00fd925c(&local_10,&local_50);
    local_38 = local_8;
    local_40 = local_10;
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
  }
  uVar6 = local_88;
  *(undefined4 *)(param_1 + 1) = 1;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 3) = 1;
  local_28 = local_88;
  local_30 = local_90;
  local_88 = 0;
  param_1[2] = 0;
  if (uVar6 < 0x41) {
    local_20 = (void *)(0xffffffffffffffffU >> (-uVar6 & 0x3f) &
                       ((ulong)local_90 ^ 0xffffffffffffffff));
LAB_00ff2968:
    local_28 = 0;
    local_10 = (void *)((ulong)local_20 & (ulong)local_40);
    local_30 = local_20;
    local_8 = uVar6;
    if ((uint)param_1[1] < 0x41) goto LAB_00ff27e8;
LAB_00ff2994:
    uVar6 = local_8;
    local_18 = 0;
    if ((void *)*param_1 == (void *)0x0) goto LAB_00ff27e8;
    local_20 = local_10;
    operator_delete__((void *)*param_1);
    *(uint *)(param_1 + 1) = uVar6;
    *param_1 = (ulong)local_10;
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
  }
  else {
    FUN_00fd9788(&local_30);
    uVar6 = local_28;
    local_18 = local_28;
    local_20 = local_30;
    local_28 = 0;
    if (uVar6 < 0x41) goto LAB_00ff2968;
    FUN_00fd925c(&local_20,&local_40);
    local_8 = local_18;
    local_10 = local_20;
    if (0x40 < (uint)param_1[1]) goto LAB_00ff2994;
LAB_00ff27e8:
    local_18 = 0;
    *(uint *)(param_1 + 1) = local_8;
    *param_1 = (ulong)local_10;
    local_20 = local_10;
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  uVar6 = local_78;
  local_18 = local_78;
  local_20 = local_80;
  local_78 = 0;
  if (uVar6 < 0x41) {
    local_20 = (void *)((ulong)local_80 & (ulong)local_40);
  }
  else {
    FUN_00fd925c(&local_20,&local_40);
    uVar6 = local_18;
  }
  local_10 = local_20;
  local_18 = 0;
  local_8 = uVar6;
  if (((uint)param_1[3] < 0x41) || ((void *)param_1[2] == (void *)0x0)) {
    param_1[2] = (ulong)local_20;
    *(uint *)(param_1 + 3) = uVar6;
LAB_00ff29d4:
    uVar6 = local_38 - 1;
    uVar4 = 1L << (uVar6 & 0x3f);
    if (local_38 < 0x41) goto LAB_00ff289c;
LAB_00ff29f0:
    if (((uVar4 & *(ulong *)((long)local_40 + (ulong)(uVar6 >> 6) * 8)) == 0) && (param_3 != '\0'))
    goto LAB_00ff2a0c;
  }
  else {
    operator_delete__((void *)param_1[2]);
    param_1[2] = (ulong)local_10;
    *(uint *)(param_1 + 3) = uVar6;
    if ((local_18 < 0x41) || (local_20 == (void *)0x0)) goto LAB_00ff29d4;
    operator_delete__(local_20);
    uVar6 = local_38 - 1;
    uVar4 = 1L << (uVar6 & 0x3f);
    if (0x40 < local_38) goto LAB_00ff29f0;
LAB_00ff289c:
    if (((uVar4 & (ulong)local_40) != 0) || (param_3 == '\0')) goto LAB_00ff28b0;
LAB_00ff2a0c:
    uVar6 = (uint)param_4[1] - 1;
    if ((uint)param_4[1] < 0x41) {
      uVar4 = *param_4;
    }
    else {
      uVar4 = *(ulong *)(*param_4 + (ulong)(uVar6 >> 6) * 8);
    }
    if ((uVar4 & 1L << (uVar6 & 0x3f)) == 0) {
LAB_00ff2d74:
      uVar6 = (uint)param_4[3] - 1;
      if ((uint)param_4[3] < 0x41) {
        uVar4 = param_4[2];
      }
      else {
        uVar4 = *(ulong *)(param_4[2] + (ulong)(uVar6 >> 6) * 8);
      }
      if ((uVar4 & 1L << (uVar6 & 0x3f)) != 0) {
        uVar6 = (uint)param_5[3] - 1;
        if ((uint)param_5[3] < 0x41) {
          uVar4 = param_5[2];
        }
        else {
          uVar4 = *(ulong *)(param_5[2] + (ulong)(uVar6 >> 6) * 8);
        }
        if ((uVar4 & 1L << (uVar6 & 0x3f)) != 0) {
          uVar6 = (uint)param_1[3] - 1;
          uVar4 = 1L << (uVar6 & 0x3f);
          if ((uint)param_1[3] < 0x41) {
            param_1[2] = param_1[2] | uVar4;
          }
          else {
            uVar6 = uVar6 >> 6;
            *(ulong *)(param_1[2] + (ulong)uVar6 * 8) =
                 *(ulong *)(param_1[2] + (ulong)uVar6 * 8) | uVar4;
          }
        }
      }
    }
    else {
      uVar6 = (uint)param_5[1] - 1;
      if ((uint)param_5[1] < 0x41) {
        uVar4 = *param_5;
      }
      else {
        uVar4 = *(ulong *)(*param_5 + (ulong)(uVar6 >> 6) * 8);
      }
      if ((uVar4 & 1L << (uVar6 & 0x3f)) == 0) goto LAB_00ff2d74;
      uVar6 = (uint)param_1[1] - 1;
      uVar4 = 1L << (uVar6 & 0x3f);
      if ((uint)param_1[1] < 0x41) {
        *param_1 = *param_1 | uVar4;
      }
      else {
        uVar6 = uVar6 >> 6;
        *(ulong *)(*param_1 + (ulong)uVar6 * 8) = *(ulong *)(*param_1 + (ulong)uVar6 * 8) | uVar4;
      }
    }
    if (local_38 < 0x41) goto LAB_00ff28b0;
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
LAB_00ff28b0:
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
  return param_1;
}

