// 功能：功能未能确认；可见对 operator_delete__、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_0086e048
// address: 0x86e048
// body: available
// range: 0x86e048-0x86e573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0086e048(ulong *param_1,ulong *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  size_t __n;
  ulong *puVar10;
  ulong uVar11;
  ulong *puVar12;
  void *local_30;
  uint local_28;
  void *local_20;
  ulong local_18;
  ulong local_10;
  ulong uStack_8;
  
  if ((param_1 != param_2) && (puVar10 = param_1 + 4, param_2 != puVar10)) {
    puVar12 = param_1 + 8;
    do {
      pcVar6 = (char *)FUN_00a4f330(*(undefined8 *)(puVar10[3] + 0x20));
      cVar1 = *pcVar6;
      uVar11 = (ulong)((uint)puVar10[2] >> 3);
      cVar2 = **(char **)(puVar10[1] + 0x28);
      local_18 = *(ulong *)(*(char **)(puVar10[1] + 0x28) + 8);
      local_20 = (void *)CONCAT71(local_20._1_7_,cVar2);
      if (cVar2 == '\0') {
        uVar7 = FUN_00b44b5c(&local_20);
      }
      else {
        uVar7 = FUN_005c814c(&local_20);
      }
      if (cVar1 != '\0') {
        cVar1 = **(char **)(puVar10[1] + 0x28);
        local_18 = *(ulong *)(*(char **)(puVar10[1] + 0x28) + 8);
        local_20._1_7_ = (undefined7)((ulong)local_20 >> 8);
        local_20 = (void *)CONCAT71(local_20._1_7_,cVar1);
        if (cVar1 == '\0') {
          uVar5 = FUN_00b44b5c(&local_20);
        }
        else {
          uVar5 = FUN_005c814c(&local_20);
        }
        cVar1 = **(char **)(*puVar10 + 0x28);
        local_18 = *(ulong *)(*(char **)(*puVar10 + 0x28) + 8);
        local_20 = (void *)CONCAT71(local_20._1_7_,cVar1);
        if (cVar1 == '\0') {
          local_28 = FUN_00b44b5c(&local_20);
        }
        else {
          local_28 = FUN_005c814c(&local_20);
        }
        if (local_28 < 0x41) {
LAB_0086e34c:
          local_30 = (void *)0xffffffffffffffff;
          uVar8 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f);
LAB_0086e360:
          local_30 = (void *)((ulong)local_30 & uVar8);
        }
        else {
          FUN_00fd8a88(&local_30,0,0);
          if (local_28 < 0x41) goto LAB_0086e34c;
          memset(local_30,-1,((ulong)local_28 + 0x3f >> 6) << 3);
          uVar8 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f);
          if (local_28 < 0x41) goto LAB_0086e360;
          uVar3 = (int)((ulong)local_28 + 0x3f >> 6) - 1;
          *(ulong *)((long)local_30 + (ulong)uVar3 * 8) =
               *(ulong *)((long)local_30 + (ulong)uVar3 * 8) & uVar8;
        }
        FUN_00fda5a0(&local_20,&local_30,uVar5);
        if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
          operator_delete__(local_30);
        }
        local_30 = local_20;
        local_28 = (uint)local_18;
        if ((uint)local_18 < 0x41) {
          if ((uint)puVar10[2] == (uint)local_18) {
            local_30 = (void *)0x0;
          }
          else {
            local_30 = (void *)((long)local_20 << ((ulong)(uint)puVar10[2] & 0x3f) &
                               0xffffffffffffffffU >>
                               ((ulong)(0x3f - ((uint)local_18 - 1 & 0x3f)) & 0x3f));
          }
LAB_0086e3d0:
          uVar8 = __popcountdi2(local_30);
          uVar8 = uVar8 & 0xffffffff;
        }
        else {
          FUN_00fde158(&local_30);
          if (local_28 < 0x41) goto LAB_0086e3d0;
          uVar8 = FUN_00fda1f4(&local_30);
          uVar8 = uVar8 & 0xffffffff;
          if (local_30 != (void *)0x0) {
            operator_delete__(local_30);
          }
        }
        uVar11 = ((uVar7 >> 3 & 0x1fffffff) - uVar11) - (uVar8 >> 3);
      }
      pcVar6 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[3] + 0x20));
      cVar1 = *pcVar6;
      pcVar6 = *(char **)(param_1[1] + 0x28);
      uVar7 = (ulong)((uint)param_1[2] >> 3);
      local_18 = *(ulong *)(pcVar6 + 8);
      local_20 = (void *)CONCAT71(local_20._1_7_,*pcVar6);
      if (*pcVar6 == '\0') {
        uVar8 = FUN_00b44b5c(&local_20);
      }
      else {
        uVar8 = FUN_005c814c(&local_20);
      }
      if (cVar1 == '\0') {
        if (uVar7 <= uVar11) goto LAB_0086e2a4;
LAB_0086e114:
        local_20 = (void *)*puVar10;
        local_18 = puVar10[1];
        __n = (long)puVar10 - (long)param_1;
        local_10 = puVar10[2];
        uStack_8 = puVar10[3];
        if (0x1f < (long)__n) {
          memmove((void *)((long)puVar10 + (0x20 - __n)),(void *)((long)puVar10 - __n),__n);
        }
        *param_1 = (ulong)local_20;
        param_1[1] = local_18;
        param_1[2] = local_10;
        param_1[3] = uStack_8;
      }
      else {
        cVar1 = *pcVar6;
        local_18 = *(ulong *)(pcVar6 + 8);
        local_20._0_1_ = cVar1;
        if (cVar1 == '\0') {
          uVar5 = FUN_00b44b5c();
          cVar1 = **(char **)(*param_1 + 0x28);
          local_18 = *(ulong *)(*(char **)(*param_1 + 0x28) + 8);
          local_20 = (void *)CONCAT71(local_20._1_7_,cVar1);
          if (cVar1 != '\0') goto LAB_0086e47c;
LAB_0086e1d0:
          local_28 = FUN_00b44b5c(&local_20);
          if (local_28 < 0x41) goto LAB_0086e204;
LAB_0086e1e4:
          FUN_00fd8a88(&local_30,0,0);
          if (local_28 < 0x41) goto LAB_0086e204;
          memset(local_30,-1,((ulong)local_28 + 0x3f >> 6) << 3);
          uVar9 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f);
          if (local_28 < 0x41) goto LAB_0086e218;
          uVar3 = (int)((ulong)local_28 + 0x3f >> 6) - 1;
          *(ulong *)((long)local_30 + (ulong)uVar3 * 8) =
               *(ulong *)((long)local_30 + (ulong)uVar3 * 8) & uVar9;
        }
        else {
          uVar5 = FUN_005c814c(&local_20);
          cVar1 = **(char **)(*param_1 + 0x28);
          local_18 = *(ulong *)(*(char **)(*param_1 + 0x28) + 8);
          local_20 = (void *)CONCAT71(local_20._1_7_,cVar1);
          if (cVar1 == '\0') goto LAB_0086e1d0;
LAB_0086e47c:
          local_28 = FUN_005c814c(&local_20);
          if (0x40 < local_28) goto LAB_0086e1e4;
LAB_0086e204:
          local_30 = (void *)0xffffffffffffffff;
          uVar9 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f);
LAB_0086e218:
          local_30 = (void *)((ulong)local_30 & uVar9);
        }
        FUN_00fda5a0(&local_20,&local_30,uVar5);
        if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
          operator_delete__(local_30);
        }
        local_30 = local_20;
        local_28 = (uint)local_18;
        if ((uint)local_18 < 0x41) {
          if ((uint)param_1[2] == (uint)local_18) {
            local_30 = (void *)0x0;
          }
          else {
            local_30 = (void *)(0xffffffffffffffffU >>
                                ((ulong)(0x3f - ((uint)local_18 - 1 & 0x3f)) & 0x3f) &
                               (long)local_20 << ((ulong)(uint)param_1[2] & 0x3f));
          }
LAB_0086e288:
          uVar9 = __popcountdi2(local_30);
          uVar9 = uVar9 & 0xffffffff;
        }
        else {
          FUN_00fde158(&local_30);
          if (local_28 < 0x41) goto LAB_0086e288;
          uVar9 = FUN_00fda1f4(&local_30);
          uVar9 = uVar9 & 0xffffffff;
          if (local_30 != (void *)0x0) {
            operator_delete__(local_30);
          }
        }
        if (uVar11 < ((uVar8 >> 3 & 0x1fffffff) - uVar7) - (uVar9 >> 3)) goto LAB_0086e114;
LAB_0086e2a4:
        FUN_0086d4d8(puVar10);
      }
      puVar10 = puVar10 + 4;
      bVar4 = param_2 != puVar12;
      puVar12 = puVar12 + 4;
    } while (bVar4);
  }
  return;
}

