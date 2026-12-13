// 功能：功能未能确认；可见对 operator_delete__、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_0086e574
// address: 0x86e574
// body: available
// range: 0x86e574-0x86eee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0086e574(ulong *param_1,ulong *param_2,long param_3,undefined1 param_4)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  long lVar13;
  ulong *puVar14;
  ulong *local_70;
  long local_68;
  void *local_50;
  ulong uStack_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  uint local_28;
  void *local_20;
  ulong local_18;
  ulong local_10;
  ulong uStack_8;
  
  lVar5 = (long)param_2 - (long)param_1;
  if (0x21f < lVar5) {
    if (param_3 != 0) {
      puVar14 = param_1 + 4;
      local_70 = param_2;
      local_68 = param_3;
      do {
        local_68 = local_68 + -1;
        puVar12 = param_1 + (lVar5 >> 6) * 4;
        puVar11 = local_70 + -4;
        uVar6 = FUN_0086cb94(puVar14);
        uVar7 = FUN_0086cb94(puVar12);
        if (uVar6 < uVar7) {
          uVar6 = FUN_0086cb94(puVar12);
          uVar7 = FUN_0086cb94(puVar11);
          if (uVar6 < uVar7) {
LAB_0086e614:
            uVar6 = puVar12[1];
            local_20 = (void *)*param_1;
            local_18 = param_1[1];
            *param_1 = *puVar12;
            param_1[1] = uVar6;
            local_10 = param_1[2];
            uStack_8 = param_1[3];
            uVar6 = puVar12[3];
            param_1[2] = puVar12[2];
            param_1[3] = uVar6;
            *puVar12 = (ulong)local_20;
            puVar12[1] = local_18;
            puVar12[2] = local_10;
            puVar12[3] = uStack_8;
          }
          else {
            uVar6 = FUN_0086cb94(puVar14);
            uVar7 = FUN_0086cb94(puVar11);
            if (uVar6 < uVar7) goto LAB_0086edf0;
            local_20 = (void *)*param_1;
            local_18 = param_1[1];
            local_10 = param_1[2];
            uStack_8 = param_1[3];
            *param_1 = *puVar14;
            param_1[1] = param_1[5];
            param_1[2] = param_1[6];
            param_1[3] = param_1[7];
            *puVar14 = (ulong)local_20;
            param_1[5] = local_18;
            param_1[6] = local_10;
            param_1[7] = uStack_8;
          }
        }
        else {
          uVar6 = FUN_0086cb94(puVar14);
          uVar7 = FUN_0086cb94(puVar11);
          if (uVar6 < uVar7) {
            local_20 = (void *)*param_1;
            local_18 = param_1[1];
            *param_1 = *puVar14;
            param_1[1] = param_1[5];
            local_10 = param_1[2];
            uStack_8 = param_1[3];
            param_1[2] = param_1[6];
            param_1[3] = param_1[7];
            *puVar14 = (ulong)local_20;
            param_1[5] = local_18;
            param_1[6] = local_10;
            param_1[7] = uStack_8;
          }
          else {
            uVar6 = FUN_0086cb94(puVar12);
            uVar7 = FUN_0086cb94(puVar11);
            if (uVar7 <= uVar6) goto LAB_0086e614;
LAB_0086edf0:
            local_20 = (void *)*param_1;
            local_18 = param_1[1];
            local_10 = param_1[2];
            uStack_8 = param_1[3];
            uVar6 = local_70[-3];
            *param_1 = *puVar11;
            param_1[1] = uVar6;
            uVar6 = local_70[-1];
            param_1[2] = local_70[-2];
            param_1[3] = uVar6;
            *puVar11 = (ulong)local_20;
            local_70[-3] = local_18;
            local_70[-2] = local_10;
            local_70[-1] = uStack_8;
          }
        }
        param_2 = puVar14;
        puVar12 = local_70;
LAB_0086e644:
        pcVar8 = (char *)FUN_00a4f330(*(undefined8 *)(param_2[3] + 0x20));
        cVar1 = *pcVar8;
        uVar6 = (ulong)((uint)param_2[2] >> 3);
        cVar2 = **(char **)(param_2[1] + 0x28);
        local_18 = *(ulong *)(*(char **)(param_2[1] + 0x28) + 8);
        local_20 = (void *)CONCAT71(local_20._1_7_,cVar2);
        if (cVar2 == '\0') {
          uVar7 = FUN_00b44b5c(&local_20);
        }
        else {
          uVar7 = FUN_005c814c(&local_20);
        }
        if (cVar1 != '\0') {
          cVar1 = **(char **)(param_2[1] + 0x28);
          local_18 = *(ulong *)(*(char **)(param_2[1] + 0x28) + 8);
          local_20._1_7_ = (undefined7)((ulong)local_20 >> 8);
          local_20 = (void *)CONCAT71(local_20._1_7_,cVar1);
          if (cVar1 == '\0') {
            uVar4 = FUN_00b44b5c(&local_20);
          }
          else {
            uVar4 = FUN_005c814c(&local_20);
          }
          cVar1 = **(char **)(*param_2 + 0x28);
          local_18 = *(ulong *)(*(char **)(*param_2 + 0x28) + 8);
          local_20 = (void *)CONCAT71(local_20._1_7_,cVar1);
          if (cVar1 == '\0') {
            local_28 = FUN_00b44b5c(&local_20);
          }
          else {
            local_28 = FUN_005c814c(&local_20);
          }
          if (local_28 < 0x41) {
LAB_0086ea3c:
            local_30 = (void *)0xffffffffffffffff;
            uVar9 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f);
LAB_0086ea50:
            local_30 = (void *)((ulong)local_30 & uVar9);
          }
          else {
            FUN_00fd8a88(&local_30,0,0);
            if (local_28 < 0x41) goto LAB_0086ea3c;
            memset(local_30,-1,((ulong)local_28 + 0x3f >> 6) << 3);
            uVar9 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f);
            if (local_28 < 0x41) goto LAB_0086ea50;
            uVar3 = (int)((ulong)local_28 + 0x3f >> 6) - 1;
            *(ulong *)((long)local_30 + (ulong)uVar3 * 8) =
                 *(ulong *)((long)local_30 + (ulong)uVar3 * 8) & uVar9;
          }
          FUN_00fda5a0(&local_20,&local_30,uVar4);
          if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
            operator_delete__(local_30);
          }
          local_30 = local_20;
          local_28 = (uint)local_18;
          if ((uint)local_18 < 0x41) {
            if ((uint)param_2[2] == (uint)local_18) {
              local_30 = (void *)0x0;
            }
            else {
              local_30 = (void *)((long)local_20 << ((ulong)(uint)param_2[2] & 0x3f) &
                                 0xffffffffffffffffU >>
                                 ((ulong)(0x3f - ((uint)local_18 - 1 & 0x3f)) & 0x3f));
            }
LAB_0086eac0:
            uVar9 = __popcountdi2(local_30);
            uVar9 = uVar9 & 0xffffffff;
          }
          else {
            FUN_00fde158(&local_30);
            if (local_28 < 0x41) goto LAB_0086eac0;
            uVar9 = FUN_00fda1f4(&local_30);
            uVar9 = uVar9 & 0xffffffff;
            if (local_30 != (void *)0x0) {
              operator_delete__(local_30);
            }
          }
          uVar6 = ((uVar7 >> 3 & 0x1fffffff) - uVar6) - (uVar9 >> 3);
        }
        uVar7 = FUN_0086cb94(param_1);
        if (uVar6 < uVar7) {
          param_2 = param_2 + 4;
          goto LAB_0086e644;
        }
        do {
          puVar11 = puVar12;
          puVar12 = puVar11 + -4;
          pcVar8 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[3] + 0x20));
          cVar1 = *pcVar8;
          pcVar8 = *(char **)(param_1[1] + 0x28);
          uVar6 = (ulong)((uint)param_1[2] >> 3);
          local_18 = *(ulong *)(pcVar8 + 8);
          local_20 = (void *)CONCAT71(local_20._1_7_,*pcVar8);
          if (*pcVar8 == '\0') {
            uVar7 = FUN_00b44b5c(&local_20);
          }
          else {
            uVar7 = FUN_005c814c(&local_20);
          }
          if (cVar1 != '\0') {
            local_18 = *(ulong *)(pcVar8 + 8);
            local_20._1_7_ = (undefined7)((ulong)local_20 >> 8);
            local_20 = (void *)CONCAT71(local_20._1_7_,*pcVar8);
            if (*pcVar8 == '\0') {
              uVar4 = FUN_00b44b5c();
            }
            else {
              uVar4 = FUN_005c814c(&local_20);
            }
            cVar1 = **(char **)(*param_1 + 0x28);
            local_18 = *(ulong *)(*(char **)(*param_1 + 0x28) + 8);
            local_20 = (void *)CONCAT71(local_20._1_7_,cVar1);
            if (cVar1 == '\0') {
              local_28 = FUN_00b44b5c(&local_20);
            }
            else {
              local_28 = FUN_005c814c(&local_20);
            }
            if (local_28 < 0x41) {
LAB_0086e7ac:
              local_30 = (void *)0xffffffffffffffff;
              uVar9 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f);
LAB_0086e7c0:
              local_30 = (void *)((ulong)local_30 & uVar9);
            }
            else {
              FUN_00fd8a88(&local_30,0,0);
              if (local_28 < 0x41) goto LAB_0086e7ac;
              memset(local_30,-1,((ulong)local_28 + 0x3f >> 6) << 3);
              uVar9 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f);
              if (local_28 < 0x41) goto LAB_0086e7c0;
              uVar3 = (int)((ulong)local_28 + 0x3f >> 6) - 1;
              *(ulong *)((long)local_30 + (ulong)uVar3 * 8) =
                   *(ulong *)((long)local_30 + (ulong)uVar3 * 8) & uVar9;
            }
            FUN_00fda5a0(&local_20,&local_30,uVar4);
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
LAB_0086e830:
              uVar9 = __popcountdi2(local_30);
              uVar9 = uVar9 & 0xffffffff;
            }
            else {
              FUN_00fde158(&local_30);
              if (local_28 < 0x41) goto LAB_0086e830;
              uVar9 = FUN_00fda1f4(&local_30);
              uVar9 = uVar9 & 0xffffffff;
              if (local_30 != (void *)0x0) {
                operator_delete__(local_30);
              }
            }
            uVar6 = ((uVar7 >> 3 & 0x1fffffff) - uVar6) - (uVar9 >> 3);
          }
          pcVar8 = (char *)FUN_00a4f330(*(undefined8 *)(puVar11[-1] + 0x20));
          cVar1 = *pcVar8;
          uVar7 = (ulong)((uint)puVar11[-2] >> 3);
          cVar2 = **(char **)(puVar11[-3] + 0x28);
          local_18 = *(ulong *)(*(char **)(puVar11[-3] + 0x28) + 8);
          local_20 = (void *)CONCAT71(local_20._1_7_,cVar2);
          if (cVar2 == '\0') {
            uVar9 = FUN_00b44b5c(&local_20);
          }
          else {
            uVar9 = FUN_005c814c(&local_20);
          }
          if (cVar1 != '\0') {
            cVar1 = **(char **)(puVar11[-3] + 0x28);
            local_18 = *(ulong *)(*(char **)(puVar11[-3] + 0x28) + 8);
            local_20._1_7_ = (undefined7)((ulong)local_20 >> 8);
            local_20 = (void *)CONCAT71(local_20._1_7_,cVar1);
            if (cVar1 == '\0') {
              uVar4 = FUN_00b44b5c(&local_20);
            }
            else {
              uVar4 = FUN_005c814c(&local_20);
            }
            cVar1 = **(char **)(*puVar12 + 0x28);
            local_18 = *(ulong *)(*(char **)(*puVar12 + 0x28) + 8);
            local_20 = (void *)CONCAT71(local_20._1_7_,cVar1);
            if (cVar1 == '\0') {
              local_28 = FUN_00b44b5c(&local_20);
            }
            else {
              local_28 = FUN_005c814c(&local_20);
            }
            if (local_28 < 0x41) {
LAB_0086e914:
              local_30 = (void *)0xffffffffffffffff;
              uVar10 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f);
LAB_0086e928:
              local_30 = (void *)((ulong)local_30 & uVar10);
            }
            else {
              FUN_00fd8a88(&local_30,0,0);
              if (local_28 < 0x41) goto LAB_0086e914;
              memset(local_30,-1,((ulong)local_28 + 0x3f >> 6) << 3);
              uVar10 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f);
              if (local_28 < 0x41) goto LAB_0086e928;
              uVar3 = (int)((ulong)local_28 + 0x3f >> 6) - 1;
              *(ulong *)((long)local_30 + (ulong)uVar3 * 8) =
                   *(ulong *)((long)local_30 + (ulong)uVar3 * 8) & uVar10;
            }
            FUN_00fda5a0(&local_20,&local_30,uVar4);
            if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
              operator_delete__(local_30);
            }
            local_30 = local_20;
            local_28 = (uint)local_18;
            if ((uint)local_18 < 0x41) {
              if ((uint)puVar11[-2] == (uint)local_18) {
                local_30 = (void *)0x0;
              }
              else {
                local_30 = (void *)((long)local_20 << ((ulong)(uint)puVar11[-2] & 0x3f) &
                                   0xffffffffffffffffU >>
                                   ((ulong)(0x3f - ((uint)local_18 - 1 & 0x3f)) & 0x3f));
              }
LAB_0086e998:
              uVar10 = __popcountdi2(local_30);
              uVar10 = uVar10 & 0xffffffff;
            }
            else {
              FUN_00fde158(&local_30);
              if (local_28 < 0x41) goto LAB_0086e998;
              uVar10 = FUN_00fda1f4(&local_30);
              uVar10 = uVar10 & 0xffffffff;
              if (local_30 != (void *)0x0) {
                operator_delete__(local_30);
              }
            }
            uVar7 = ((uVar9 >> 3 & 0x1fffffff) - uVar7) - (uVar10 >> 3);
          }
        } while (uVar6 < uVar7);
        if (param_2 < puVar12) {
          local_20 = (void *)*param_2;
          local_18 = param_2[1];
          local_10 = param_2[2];
          uStack_8 = param_2[3];
          uVar6 = puVar11[-3];
          *param_2 = *puVar12;
          param_2[1] = uVar6;
          uVar6 = puVar11[-1];
          param_2[2] = puVar11[-2];
          param_2[3] = uVar6;
          *puVar12 = (ulong)local_20;
          puVar11[-3] = local_18;
          puVar11[-2] = local_10;
          puVar11[-1] = uStack_8;
          param_2 = param_2 + 4;
          goto LAB_0086e644;
        }
        FUN_0086e574(param_2,local_70,local_68,param_4);
        lVar5 = (long)param_2 - (long)param_1;
        if (lVar5 < 0x220) {
          return;
        }
        if (local_68 == 0) break;
        local_70 = param_2;
      } while( true );
    }
    lVar13 = (lVar5 >> 5) + -2 >> 1;
    puVar14 = param_1 + lVar13 * 4;
    while( true ) {
      local_50 = (void *)*puVar14;
      uStack_48 = puVar14[1];
      local_40 = puVar14[2];
      uStack_38 = puVar14[3];
      local_20 = local_50;
      local_18 = uStack_48;
      local_10 = local_40;
      uStack_8 = uStack_38;
      FUN_0086d9e0(param_1,lVar13,lVar5 >> 5,&local_50);
      if (lVar13 == 0) break;
      lVar13 = lVar13 + -1;
      puVar14 = puVar14 + -4;
    }
    do {
      puVar14 = param_2 + -4;
      local_50 = (void *)*puVar14;
      uStack_48 = param_2[-3];
      uVar6 = param_1[1];
      local_40 = param_2[-2];
      uStack_38 = param_2[-1];
      *puVar14 = *param_1;
      param_2[-3] = uVar6;
      uVar6 = param_1[3];
      param_2[-2] = param_1[2];
      param_2[-1] = uVar6;
      local_20 = local_50;
      local_18 = uStack_48;
      local_10 = local_40;
      uStack_8 = uStack_38;
      FUN_0086d9e0(param_1,0,(long)puVar14 - (long)param_1 >> 5,&local_50);
      param_2 = puVar14;
    } while (0x3f < (long)puVar14 - (long)param_1);
  }
  return;
}

