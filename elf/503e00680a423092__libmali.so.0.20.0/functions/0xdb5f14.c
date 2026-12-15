// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00db5f14
// address: 0xdb5f14
// body: available
// range: 0xdb5f14-0xdb6853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db5f14(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  void *__src;
  uint uVar4;
  ulong *puVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  void *__dest;
  long *plVar13;
  ulong uVar14;
  long *plVar15;
  undefined8 *puVar16;
  long *plVar17;
  void *pvVar18;
  long **pplVar19;
  ulong *puVar20;
  long lVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  long lVar24;
  undefined8 local_c8;
  long **local_c0;
  long **local_b8;
  long *local_b0;
  long **local_a8;
  long *local_a0;
  long *local_98;
  long *local_88;
  long *local_80;
  long local_78;
  long *local_68;
  long *local_60;
  long *local_58;
  undefined8 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  ulong *local_38;
  ulong *local_30;
  undefined8 local_28;
  void *local_20;
  int local_18;
  int local_14;
  uint local_10;
  char local_8;
  
  if (*param_2 == 0) {
    puVar23 = (undefined8 *)param_2[5];
    for (puVar22 = (undefined8 *)param_2[4]; puVar22 != puVar23; puVar22 = puVar22 + 1) {
      local_88 = (long *)*puVar22;
      cVar7 = FUN_00ce15f8(param_1,&local_88,&local_68);
      if ((cVar7 != '\0') && ((long *)local_68[1] == param_2)) {
        local_68 = (long *)*puVar22;
        FUN_00ce1558(param_1,&local_68);
      }
    }
    puVar22 = (undefined8 *)param_1[3];
    plVar17 = (long *)*puVar22;
    while (plVar17 != param_2) {
      puVar22 = puVar22 + 1;
      plVar17 = (long *)*puVar22;
    }
    FUN_00db11d4(param_1,puVar22);
    while (param_2[1] != param_2[2]) {
      puVar22 = (undefined8 *)(param_2[2] + -8);
      local_68 = (long *)*puVar22;
      param_2[2] = (long)puVar22;
      *local_68 = 0;
      puVar22 = (undefined8 *)param_1[4];
      if (puVar22 == (undefined8 *)param_1[5]) {
        FUN_00cc6010(param_1 + 3,&local_68);
      }
      else {
        lVar11 = 0;
        if (puVar22 != (undefined8 *)0x0) {
          *puVar22 = local_68;
          lVar11 = param_1[4];
        }
        param_1[4] = lVar11 + 8;
      }
    }
    goto LAB_00db631c;
  }
  uVar14 = (ulong)(param_2[5] - param_2[4]) >> 3 & 0xffffffff;
  uVar10 = uVar14 | uVar14 >> 1;
  uVar10 = uVar10 | uVar10 >> 2;
  uVar10 = uVar10 | uVar10 >> 4;
  uVar10 = uVar10 | uVar10 >> 8;
  iVar9 = ((uint)uVar10 | (uint)(uVar10 >> 0x10)) + 1;
  local_68 = param_2;
  local_60 = param_1;
  local_58 = param_2;
  if (iVar9 == 0) {
    local_40 = 0;
    local_50 = (undefined8 *)0x0;
  }
  else {
    uVar3 = (uint)(iVar9 * 4) / 3 + 1;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    lVar11 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
    local_40 = (uint)lVar11;
    local_50 = operator_new(lVar11 * 0x10);
    for (puVar22 = local_50; puVar22 != local_50 + (ulong)local_40 * 2; puVar22 = puVar22 + 2) {
      if (puVar22 != (undefined8 *)0x0) {
        *puVar22 = 0xfffffffffffffff8;
      }
    }
    uVar14 = (ulong)(param_2[5] - param_2[4]) >> 3 & 0xffffffff;
  }
  local_44 = 0;
  local_48 = 0;
  local_38 = (ulong *)0x0;
  local_30 = (ulong *)0x0;
  local_28 = 0;
  FUN_00db143c(&local_38,uVar14);
  local_10 = 0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_14 = 0;
  local_8 = '\0';
  puVar22 = (undefined8 *)local_68[4];
  puVar23 = (undefined8 *)local_68[5];
  if ((int)((long)puVar23 - (long)puVar22 >> 3) != 0) {
    local_b8 = &local_58;
    local_b0 = local_60;
    FUN_00db4428(&local_a8,&local_b8);
    FUN_00db0c90(&local_88,&local_b8);
    do {
      if (((long)local_98 - (long)local_a0 >> 3) * -0x5555555555555555 ==
          (local_78 - (long)local_80 >> 3) * -0x5555555555555555) {
        if (local_a0 == local_98) goto LAB_00db67b8;
        if (*local_a0 == *local_80) {
          plVar17 = local_80;
          plVar15 = local_a0;
          if ((int)local_a0[2] == (int)local_80[2]) {
            do {
              plVar13 = plVar15 + 3;
              if (local_98 == plVar13) goto LAB_00db65ac;
              if (*plVar13 != plVar17[3]) break;
              plVar1 = plVar15 + 5;
              plVar2 = plVar17 + 5;
              plVar17 = plVar17 + 3;
              plVar15 = plVar13;
            } while ((int)*plVar1 == (int)*plVar2);
          }
        }
      }
      lVar21 = local_98[-3];
      lVar11 = FUN_00db1158(local_60,lVar21);
      lVar24 = FUN_00db4c68(&local_68,lVar21,lVar11);
      if (lVar11 != lVar24) {
        FUN_00db5194(local_60,lVar21,lVar24);
      }
      FUN_00db4628(&local_a8);
    } while( true );
  }
  goto LAB_00db6038;
LAB_00db6078:
  plVar13 = local_88;
  if (plVar15 == (long *)0x0) goto LAB_00db60bc;
  goto LAB_00db607c;
LAB_00db67b8:
  if (local_80 != (long *)0x0) {
LAB_00db65ac:
    operator_delete(local_80);
  }
  if (local_a0 != (long *)0x0) {
    operator_delete(local_a0);
  }
  cVar6 = local_8;
  cVar7 = local_8;
  while( true ) {
    puVar5 = local_30;
    puVar20 = local_38;
    local_38 = puVar20;
    local_30 = puVar5;
    if ((cVar7 == '\0') || (puVar20 == puVar5)) break;
    cVar7 = '\0';
    do {
      lVar24 = 0;
      uVar10 = *puVar20;
      lVar11 = *local_60;
      if ((int)local_60[2] != 0) {
        uVar3 = (int)local_60[2] - 1;
        uVar14 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar3);
        lVar21 = uVar14 * 0x10;
        if (uVar10 == *(ulong *)(lVar11 + lVar21)) {
LAB_00db6614:
          lVar24 = *(long *)(lVar11 + lVar21 + 8);
        }
        else if (*(ulong *)(lVar11 + lVar21) != 0xfffffffffffffff8) {
          iVar9 = 1;
          do {
            uVar4 = (int)uVar14 + iVar9;
            iVar9 = iVar9 + 1;
            uVar14 = (ulong)(uVar4 & uVar3);
            lVar21 = uVar14 * 0x10;
            if (uVar10 == *(ulong *)(lVar11 + lVar21)) goto LAB_00db6614;
          } while (*(ulong *)(lVar11 + lVar21) != 0xfffffffffffffff8);
          lVar24 = 0;
        }
      }
      lVar11 = FUN_00db4c68(&local_68,uVar10,lVar24);
      plVar17 = local_60;
      if (lVar11 != lVar24) {
        local_a8 = (long **)*puVar20;
        cVar7 = cVar6;
        if (lVar11 == 0) {
          cVar8 = FUN_00ce15f8(local_60,&local_a8,&local_88);
          if (cVar8 != '\0') {
            *local_88 = -0x10;
            *(int *)(plVar17 + 1) = (int)plVar17[1] + -1;
            *(int *)((long)plVar17 + 0xc) = *(int *)((long)plVar17 + 0xc) + 1;
          }
        }
        else {
          uVar3 = *(uint *)(local_60 + 2);
          lVar24 = *local_60;
          if (uVar3 == 0) {
LAB_00db677c:
            uVar3 = uVar3 * 2;
LAB_00db6780:
            FUN_00ce2044(local_60,uVar3);
            FUN_00ce15f8(plVar17,&local_a8,&local_88);
            iVar9 = (int)plVar17[1] + 1;
            plVar15 = local_88;
          }
          else {
            uVar10 = (ulong)(((uint)((ulong)local_a8 >> 4) & 0xfffffff ^ (uint)local_a8 >> 9) &
                            uVar3 - 1);
            plVar15 = (long *)(lVar24 + uVar10 * 0x10);
            pplVar19 = *(long ***)(lVar24 + uVar10 * 0x10);
            plVar13 = plVar15;
            if (local_a8 == pplVar19) {
LAB_00db6670:
              plVar13[1] = lVar11;
              goto LAB_00db6678;
            }
            if (pplVar19 != (long **)&DAT_fffffffffffffff8) {
              iVar9 = 1;
              plVar15 = (long *)0x0;
              do {
                uVar10 = (ulong)((int)uVar10 + iVar9 & uVar3 - 1);
                if ((plVar15 == (long *)0x0) && (pplVar19 == (long **)&DAT_fffffffffffffff0)) {
                  plVar15 = plVar13;
                }
                iVar9 = iVar9 + 1;
                plVar13 = (long *)(lVar24 + uVar10 * 0x10);
                pplVar19 = *(long ***)(lVar24 + uVar10 * 0x10);
                if (local_a8 == pplVar19) goto LAB_00db6670;
              } while (pplVar19 != (long **)&DAT_fffffffffffffff8);
              if (plVar15 == (long *)0x0) {
                plVar15 = plVar13;
              }
            }
            iVar9 = (int)local_60[1] + 1;
            if (uVar3 * 3 <= (uint)(iVar9 * 4)) goto LAB_00db677c;
            if ((uVar3 - *(int *)((long)local_60 + 0xc)) - iVar9 <= uVar3 >> 3) goto LAB_00db6780;
          }
          *(int *)(plVar17 + 1) = iVar9;
          if (*plVar15 != -8) {
            *(int *)((long)plVar17 + 0xc) = *(int *)((long)plVar17 + 0xc) + -1;
          }
          plVar15[1] = 0;
          *plVar15 = (long)local_a8;
          plVar15[1] = lVar11;
        }
      }
LAB_00db6678:
      puVar20 = puVar20 + 1;
    } while (puVar5 != puVar20);
  }
  puVar23 = (undefined8 *)local_68[5];
  puVar22 = (undefined8 *)local_68[4];
LAB_00db6038:
  plVar17 = local_68;
  if (puVar22 != puVar23) {
    do {
      local_88 = (long *)FUN_00db1158(local_60,*puVar22);
      if (local_88 == plVar17) goto LAB_00db6098;
      if (local_88 != (long *)0x0) {
        plVar15 = local_88;
LAB_00db607c:
        plVar15 = (long *)*plVar15;
        if (plVar17 != plVar15) goto LAB_00db6078;
        plVar15 = (long *)*local_88;
        while (plVar15 != plVar17) {
          local_88 = plVar15;
LAB_00db6098:
          plVar15 = (long *)*local_88;
        }
        lVar11 = FUN_00db4b38(&local_20,&local_88);
        local_88 = *(long **)(lVar11 + 8);
        plVar13 = local_88;
        plVar17 = local_68;
        goto LAB_00db60bc;
      }
      plVar13 = (long *)0x0;
LAB_00db60bc:
      plVar15 = (long *)*plVar17;
      if (plVar13 != plVar15) {
        do {
          local_c8 = *puVar22;
          __dest = (void *)FUN_00db3808(plVar15[4],plVar15[5],&local_c8,0);
          __src = (void *)((long)__dest + 8);
          pvVar18 = (void *)plVar15[5];
          if ((__src != pvVar18) && ((long)pvVar18 - (long)__src >> 3 != 0)) {
            memmove(__dest,__src,(long)pvVar18 - (long)__src);
            pvVar18 = (void *)plVar15[5];
          }
          plVar15[5] = (long)pvVar18 + -8;
          puVar12 = (undefined8 *)FUN_009b6720(plVar15 + 7,local_c8);
          if (plVar15[7] == plVar15[8]) {
            puVar16 = (undefined8 *)(plVar15[7] + (ulong)*(uint *)((long)plVar15 + 0x4c) * 8);
          }
          else {
            puVar16 = (undefined8 *)(plVar15[8] + (ulong)*(uint *)(plVar15 + 9) * 8);
          }
          if (puVar12 != puVar16) {
            *puVar12 = 0xfffffffffffffffe;
            *(int *)(plVar15 + 10) = (int)plVar15[10] + 1;
          }
          plVar15 = (long *)*plVar15;
        } while (plVar15 != local_88);
        plVar17 = local_68;
      }
      puVar22 = puVar22 + 1;
    } while (puVar22 != puVar23);
  }
  lVar11 = plVar17[2];
  if (lVar11 != plVar17[1]) {
    do {
      local_c0 = *(long ***)(lVar11 + -8);
      puVar22 = *(undefined8 **)(lVar11 + -8);
      plVar17[2] = (long)(lVar11 + -8);
      *puVar22 = 0;
      if (local_10 == 0) {
LAB_00db625c:
        uVar3 = local_10 * 2;
LAB_00db6260:
        FUN_00db4a00(&local_20,uVar3);
        FUN_00db35e0(&local_20,&local_c0,&local_88);
        iVar9 = local_18 + 1;
        plVar17 = local_88;
LAB_00db6288:
        if (*plVar17 != -8) {
          local_14 = local_14 + -1;
        }
        *plVar17 = (long)local_c0;
        plVar17[1] = 0;
        local_18 = iVar9;
LAB_00db62b0:
        plVar15 = local_60 + 3;
        puVar22 = (undefined8 *)local_60[4];
        local_b8 = local_c0;
        if (puVar22 == (undefined8 *)local_60[5]) {
          FUN_00cc6010(plVar15,&local_b8);
        }
        else {
          if (puVar22 == (undefined8 *)0x0) {
            lVar11 = 0;
          }
          else {
LAB_00db6218:
            *puVar22 = local_c0;
            lVar11 = plVar15[1];
          }
LAB_00db6220:
          plVar15[1] = lVar11 + 8;
        }
      }
      else {
        uVar10 = (ulong)(((uint)((ulong)local_c0 >> 4) & 0xfffffff ^ (uint)local_c0 >> 9) &
                        local_10 - 1);
        plVar17 = (long *)((long)local_20 + uVar10 * 0x10);
        pplVar19 = *(long ***)((long)local_20 + uVar10 * 0x10);
        if (local_c0 != pplVar19) {
          if (pplVar19 != (long **)&DAT_fffffffffffffff8) {
            iVar9 = 1;
            plVar15 = (long *)0x0;
            do {
              uVar10 = (ulong)((int)uVar10 + iVar9 & local_10 - 1);
              if ((plVar15 == (long *)0x0) && (pplVar19 == (long **)&DAT_fffffffffffffff0)) {
                plVar15 = plVar17;
              }
              iVar9 = iVar9 + 1;
              plVar17 = (long *)((long)local_20 + uVar10 * 0x10);
              pplVar19 = *(long ***)((long)local_20 + uVar10 * 0x10);
              if (local_c0 == pplVar19) goto LAB_00db61ec;
            } while (pplVar19 != (long **)&DAT_fffffffffffffff8);
            if (plVar15 != (long *)0x0) {
              plVar17 = plVar15;
            }
          }
          iVar9 = local_18 + 1;
          if (local_10 * 3 <= (uint)(iVar9 * 4)) goto LAB_00db625c;
          uVar3 = local_10;
          if ((local_10 - local_14) - iVar9 <= local_10 >> 3) goto LAB_00db6260;
          goto LAB_00db6288;
        }
LAB_00db61ec:
        plVar17 = (long *)plVar17[1];
        if (plVar17 == (long *)0x0) goto LAB_00db62b0;
        plVar15 = plVar17 + 1;
        *local_c0 = plVar17;
        puVar22 = (undefined8 *)plVar17[2];
        local_a8 = local_c0;
        if (puVar22 != (undefined8 *)plVar17[3]) {
          lVar11 = 0;
          if (puVar22 != (undefined8 *)0x0) goto LAB_00db6218;
          goto LAB_00db6220;
        }
        FUN_00cc6010(plVar15,&local_a8);
      }
      lVar11 = local_68[2];
      plVar17 = local_68;
    } while (lVar11 != local_68[1]);
  }
  puVar22 = *(undefined8 **)(*param_2 + 8);
  plVar17 = (long *)*puVar22;
  while (param_2 != plVar17) {
    puVar22 = puVar22 + 1;
    plVar17 = (long *)*puVar22;
  }
  FUN_00db0ca8(*param_2,puVar22);
  operator_delete(local_20);
  if (local_38 != (ulong *)0x0) {
    operator_delete(local_38);
  }
  operator_delete(local_50);
LAB_00db631c:
  FUN_00db0d24(param_2);
  return;
}

