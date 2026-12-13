// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c00288
// address: 0xc00288
// body: available
// range: 0xc00288-0xc00883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00c00288(long param_1,undefined8 param_2,undefined8 *param_3,long param_4,ulong *param_5,
            long param_6,long *param_7,undefined8 *param_8)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  void *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  void *local_38;
  uint local_30;
  void *local_28;
  uint local_20;
  void *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar13 = (uint)param_5[1];
  if (uVar13 < 0x41) {
    uVar5 = *param_5;
joined_r0x00c00338:
    if (uVar5 == 0) {
      local_50 = param_8[2];
      local_60 = (void *)*param_8;
      uStack_58 = param_8[1];
      local_18 = local_60;
      local_10 = uStack_58;
      local_8 = local_50;
      if (param_4 == param_6) {
        uVar14 = FUN_00bfc680(param_1,param_3,param_7,&local_60);
        return uVar14;
      }
      uVar13 = 0;
      uVar4 = FUN_00e9f634(param_2,*param_3);
      do {
        cVar2 = *(char *)(param_4 + 8);
        if (cVar2 == '\x0f') {
LAB_00c00530:
          if (param_6 != param_4) {
            *(int *)(param_7 + 1) =
                 (int)((long)((ulong)*(uint *)(param_7 + 1) * 8 + (ulong)uVar13 * -8) >> 3);
          }
          break;
        }
        if (cVar2 == '\x0e') {
          param_4 = *(long *)(param_4 + 0x18);
          uVar14 = thunk_FUN_00f06fbc(*(undefined8 *)(param_1 + 0x18),uVar4);
          local_28 = (void *)FUN_00e9566c(uVar14,0,0);
          uVar12 = *(uint *)(param_7 + 1);
          if (*(uint *)((long)param_7 + 0xc) <= uVar12) {
            FUN_00ffe354(param_7,param_7 + 2,0,8);
            uVar12 = *(uint *)(param_7 + 1);
          }
          *(void **)(*param_7 + (ulong)uVar12 * 8) = local_28;
          *(int *)(param_7 + 1) = (int)param_7[1] + 1;
        }
        else {
          if (cVar2 == '\x10') {
            param_4 = *(long *)(param_4 + 0x18);
            uVar14 = FUN_00f04f3c(*(undefined8 *)(param_1 + 0x18));
          }
          else {
            if ((cVar2 != '\r') || (*(int *)(param_4 + 0xc) == 0)) goto LAB_00c00530;
            param_4 = **(long **)(param_4 + 0x10);
            uVar14 = FUN_00f04f3c(*(undefined8 *)(param_1 + 0x18));
          }
          local_28 = (void *)FUN_00e9566c(uVar14,0,0);
          FUN_00771b00(param_7,&local_28);
        }
        uVar13 = uVar13 + 1;
      } while (param_6 != param_4);
      local_50 = local_8;
      local_60 = local_18;
      uStack_58 = local_10;
      uVar14 = FUN_00bfc680(param_1,param_3,param_7,&local_60);
      return uVar14;
    }
  }
  else {
    iVar3 = FUN_00fd9f6c(param_5);
    if (uVar13 - iVar3 < 0x41) {
      uVar5 = *(ulong *)*param_5;
      goto joined_r0x00c00338;
    }
  }
  cVar2 = *(char *)(param_4 + 8);
  if (cVar2 == '\x0f') {
LAB_00c002f8:
    uVar14 = 0;
  }
  else {
    if (cVar2 == '\x10') {
      uVar5 = FUN_005c7e10(param_2,**(undefined8 **)(param_4 + 0x10));
      if ((uVar5 & 7) != 0) {
        return 0;
      }
      local_30 = (uint)param_5[1];
      pvVar11 = (void *)(uVar5 >> 3 & 0x1fffffff);
      if (local_30 < 0x41) {
        local_38 = pvVar11;
        FUN_00620e88(&local_38);
      }
      else {
        FUN_00fd8a88(&local_38,pvVar11,0);
      }
      uVar14 = 0;
      FUN_00fdb0d0(&local_28,param_5,&local_38);
      cVar2 = FUN_007c4758(&local_28,*(undefined8 *)(param_4 + 0x20));
      if (cVar2 == '\0') {
        FUN_00fdd888(&local_18,&local_28,&local_38);
        FUN_00fd90d4(param_5,&local_18);
        if ((0x40 < (uint)local_10) && (local_18 != (void *)0x0)) {
          operator_delete__(local_18);
        }
        local_18 = (void *)FUN_00e954ac(*(undefined8 *)(param_1 + 0x18),&local_28);
        FUN_00771b00(param_7,&local_18);
        local_50 = param_8[2];
        local_60 = (void *)*param_8;
        uStack_58 = param_8[1];
        uVar14 = FUN_00c00288(param_1,param_2,param_3,*(undefined8 *)(param_4 + 0x18),param_5,
                              param_6,param_7,&local_60);
      }
    }
    else {
      if (cVar2 != '\x0e') {
        if (cVar2 == '\r') {
          puVar7 = (ulong *)FUN_00ea0920(param_2,param_4);
          if ((uint)param_5[1] < 0x41) {
            uVar5 = *param_5;
          }
          else {
            uVar5 = *(ulong *)*param_5;
          }
          if (uVar5 < *puVar7) {
            uVar5 = FUN_00e9dfe0(puVar7);
            uVar5 = uVar5 & 0xffffffff;
            FUN_00bf9ad0(&local_18,(int)param_5[1],puVar7[uVar5 + 2]);
            FUN_00fd90d4(param_5,&local_18);
            if ((0x40 < (uint)local_10) && (local_18 != (void *)0x0)) {
              operator_delete__(local_18);
            }
            uVar14 = *(undefined8 *)(*(long *)(param_4 + 0x10) + uVar5 * 8);
            lVar8 = FUN_005c7e10(param_2,uVar14);
            uVar9 = FUN_00ea1a00(param_2,uVar14);
            uVar9 = uVar9 & 0xffffffff;
            uVar1 = 0;
            if (uVar9 != 0) {
              uVar1 = ((uVar9 - 1) + (lVar8 + 7U >> 3)) / uVar9;
            }
            cVar2 = FUN_007c46f8(param_5,uVar1 * uVar9);
            if (cVar2 != '\0') {
              uVar10 = FUN_00f04f3c(*(undefined8 *)(param_1 + 0x18));
              local_18 = (void *)FUN_00e9566c(uVar10,uVar5,0);
              FUN_00771b00(param_7,&local_18);
              local_60 = (void *)*param_8;
              uStack_58 = param_8[1];
              local_50 = param_8[2];
              uVar14 = FUN_00c00288(param_1,param_2,param_3,uVar14,param_5,param_6,param_7,&local_60
                                   );
              return uVar14;
            }
          }
        }
        goto LAB_00c002f8;
      }
      uVar10 = *(undefined8 *)(param_4 + 0x18);
      uVar14 = 0;
      uVar6 = FUN_0074a0f0(param_2,uVar10);
      FUN_00bf9ad0(&local_38,uVar13,uVar6);
      FUN_00fdb0d0(&local_28,param_5,&local_38);
      cVar2 = FUN_007c4758(&local_28,*(undefined8 *)(param_4 + 0x20));
      if (cVar2 == '\0') {
        FUN_00fdd888(&local_18,&local_28,&local_38);
        FUN_00fd90d4(param_5,&local_18);
        if ((0x40 < (uint)local_10) && (local_18 != (void *)0x0)) {
          operator_delete__(local_18);
        }
        local_18 = (void *)FUN_00e954ac(*(undefined8 *)(param_1 + 0x18),&local_28);
        FUN_00771b00(param_7,&local_18);
        local_60 = (void *)*param_8;
        uStack_58 = param_8[1];
        local_50 = param_8[2];
        uVar14 = FUN_00c00288(param_1,param_2,param_3,uVar10,param_5,param_6,param_7,&local_60);
      }
    }
    if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
      operator_delete__(local_28);
    }
    if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
      operator_delete__(local_38);
      return uVar14;
    }
  }
  return uVar14;
}

