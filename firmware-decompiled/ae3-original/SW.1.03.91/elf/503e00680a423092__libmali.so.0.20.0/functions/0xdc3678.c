// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00dc3678
// address: 0xdc3678
// body: available
// range: 0xdc3678-0xdc42c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc3678(long *param_1,long *param_2)

{
  ulong *puVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  size_t __size;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 extraout_x1;
  ulong uVar13;
  ulong **extraout_x1_00;
  ulong **ppuVar14;
  ulong **extraout_x1_01;
  ulong uVar15;
  long lVar16;
  ulong *puVar17;
  long lVar18;
  ulong *puVar19;
  ulong uVar20;
  long lVar21;
  ulong *puVar22;
  uint uVar23;
  void *pvVar24;
  void *pvVar25;
  undefined8 *puVar26;
  ulong *puVar27;
  long *plVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined4 local_15c;
  ulong local_138;
  long local_130;
  ulong *local_128;
  undefined1 *local_120;
  uint local_118;
  undefined4 local_114;
  undefined1 auStack_110 [128];
  ulong *local_90;
  undefined8 local_88;
  ulong local_80 [16];
  
  uVar11 = *(uint *)(param_1 + 0x11);
  lVar16 = param_1[0xf];
  uVar23 = (uint)param_2;
  if (uVar11 == 0) {
LAB_00dc3ff4:
    uVar11 = *(uint *)(param_1 + 2);
    lVar16 = *param_1;
  }
  else {
    uVar10 = uVar11 - 1 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ uVar23 >> 9);
    lVar18 = (ulong)uVar10 * 0x28;
    if (param_2 != *(long **)(lVar16 + lVar18)) {
      if (*(long **)(lVar16 + lVar18) != (long *)&DAT_fffffffffffffff8) {
        iVar9 = 1;
        do {
          uVar10 = uVar10 + iVar9;
          iVar9 = iVar9 + 1;
          uVar10 = uVar10 & uVar11 - 1;
          lVar18 = (ulong)uVar10 * 0x28;
          if (param_2 == *(long **)(lVar16 + lVar18)) goto LAB_00dc36d0;
        } while (*(long **)(lVar16 + lVar18) != (long *)&DAT_fffffffffffffff8);
      }
      goto LAB_00dc3ff4;
    }
LAB_00dc36d0:
    puVar26 = (undefined8 *)(lVar16 + lVar18);
    uVar12 = 0x28;
    if (puVar26 == (undefined8 *)(lVar16 + (ulong)uVar11 * 0x28)) goto LAB_00dc3ff4;
    pvVar24 = (void *)puVar26[1];
    pvVar25 = (void *)puVar26[2];
    if (pvVar25 != pvVar24) {
      do {
        lVar16 = (long)pvVar24 + 8;
        pvVar24 = (void *)((long)pvVar24 + 0x10);
        lVar16 = FUN_00bbd21c(lVar16,uVar12);
        uVar12 = 0;
        if (lVar16 != 0) {
          FUN_00dbd974(param_1 + 0x15,lVar16,param_2);
          uVar12 = extraout_x1;
        }
      } while (pvVar25 != pvVar24);
      pvVar25 = (void *)puVar26[1];
    }
    if (pvVar25 != (void *)0x0) {
      operator_delete(pvVar25);
    }
    *puVar26 = 0xfffffffffffffff0;
    *(int *)((long)param_1 + 0x84) = *(int *)((long)param_1 + 0x84) + 1;
    uVar11 = *(uint *)(param_1 + 2);
    *(int *)(param_1 + 0x10) = (int)param_1[0x10] + -1;
    lVar16 = *param_1;
  }
  if (uVar11 != 0) {
    uVar13 = (ulong)(uVar11 - 1 & (uVar23 >> 4 ^ uVar23 >> 9));
    lVar18 = uVar13 * 0x10;
    if (param_2 == *(long **)(lVar16 + lVar18)) {
LAB_00dc3784:
      puVar26 = (undefined8 *)(lVar16 + lVar18);
      if (puVar26 != (undefined8 *)(lVar16 + (ulong)uVar11 * 0x10)) {
        lVar16 = FUN_00bbd21c(puVar26 + 1);
        if (lVar16 != 0) {
          FUN_00dbd974(param_1 + 0x12,lVar16,param_2);
        }
        *puVar26 = 0xfffffffffffffff0;
        *(int *)(param_1 + 1) = (int)param_1[1] + -1;
        *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
        cVar2 = *(char *)(*param_2 + 8);
        goto joined_r0x00dc4014;
      }
    }
    else if (*(long **)(lVar16 + lVar18) != (long *)&DAT_fffffffffffffff8) {
      iVar9 = 1;
      do {
        uVar23 = (int)uVar13 + iVar9;
        iVar9 = iVar9 + 1;
        uVar13 = (ulong)(uVar23 & uVar11 - 1);
        lVar18 = uVar13 * 0x10;
        if (param_2 == *(long **)(lVar16 + lVar18)) goto LAB_00dc3784;
      } while (*(long **)(lVar16 + lVar18) != (long *)&DAT_fffffffffffffff8);
    }
  }
  cVar2 = *(char *)(*param_2 + 8);
joined_r0x00dc4014:
  if (cVar2 == '\x0f') {
    FUN_00dc021c(param_1,(ulong)param_2 & 0xfffffffffffffffb);
    FUN_00dc021c(param_1,(ulong)param_2 & 0xfffffffffffffffb | 4);
  }
  local_120 = auStack_110;
  local_118 = 0;
  local_114 = 8;
  local_138 = 0;
  if (9 < *(byte *)(param_2 + 2) - 0x19) {
    if (param_2[4] == 0) {
      local_138 = 0;
    }
    else {
      local_138 = param_2[4] - 0x18;
    }
  }
  puVar26 = (undefined8 *)FUN_00dbf930(param_1 + 0x12,param_2);
  if (puVar26 != (undefined8 *)(param_1[0x12] + (ulong)*(uint *)(param_1 + 0x14) * 0x48)) {
    auVar29 = FUN_009bb5b8(puVar26 + 1,puVar26[2]);
    plVar28 = auVar29._0_8_;
    plVar3 = (long *)FUN_009b7fec(puVar26 + 1);
LAB_00dc38f8:
    if (plVar28 != plVar3) {
      local_128 = (ulong *)*plVar28;
      uVar11 = *(uint *)(param_1 + 2);
      lVar16 = *param_1;
      if (uVar11 == 0) {
LAB_00dc3914:
        uVar11 = uVar11 * 2;
LAB_00dc3918:
        FUN_00dc15bc(param_1,uVar11);
        FUN_00dc07d4(param_1,&local_128,&local_90);
        iVar9 = (int)param_1[1] + 1;
        puVar17 = local_90;
LAB_00dc3940:
        *(int *)(param_1 + 1) = iVar9;
        if (*puVar17 != 0xfffffffffffffff8) {
          *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
        }
        *puVar17 = (ulong)local_128;
        puVar17[1] = 0;
      }
      else {
        uVar13 = (ulong)(((uint)((ulong)local_128 >> 4) & 0xfffffff ^ (uint)local_128 >> 9) &
                        uVar11 - 1);
        puVar17 = (ulong *)(lVar16 + uVar13 * 0x10);
        puVar19 = *(ulong **)(lVar16 + uVar13 * 0x10);
        if (local_128 != puVar19) {
          if (puVar19 != (ulong *)&DAT_fffffffffffffff8) {
            iVar9 = 1;
            puVar22 = (ulong *)0x0;
            do {
              uVar13 = (ulong)((int)uVar13 + iVar9 & uVar11 - 1);
              if ((puVar22 == (ulong *)0x0) && (puVar19 == (ulong *)&DAT_fffffffffffffff0)) {
                puVar22 = puVar17;
              }
              iVar9 = iVar9 + 1;
              puVar17 = (ulong *)(lVar16 + uVar13 * 0x10);
              puVar19 = *(ulong **)(lVar16 + uVar13 * 0x10);
              if (local_128 == puVar19) goto LAB_00dc38ac;
            } while (puVar19 != (ulong *)&DAT_fffffffffffffff8);
            if (puVar22 != (ulong *)0x0) {
              puVar17 = puVar22;
            }
          }
          iVar9 = (int)param_1[1] + 1;
          if (uVar11 * 3 <= (uint)(iVar9 * 4)) goto LAB_00dc3914;
          if ((uVar11 - *(int *)((long)param_1 + 0xc)) - iVar9 <= uVar11 >> 3) goto LAB_00dc3918;
          goto LAB_00dc3940;
        }
      }
LAB_00dc38ac:
      puVar17[1] = local_138;
      local_90 = (ulong *)FUN_00bbd21c(&local_138);
      local_88 = local_128;
      FUN_00bffd88(&local_120,&local_90);
      do {
        plVar28 = plVar28 + 1;
        if (auVar29._8_8_ == plVar28) break;
      } while (*plVar28 + 2U < 2);
      goto LAB_00dc38f8;
    }
    if ((void *)puVar26[1] != (void *)puVar26[2]) {
      free((void *)puVar26[2]);
    }
    *puVar26 = 0xfffffffffffffff0;
    *(int *)(param_1 + 0x13) = (int)param_1[0x13] + -1;
    *(int *)((long)param_1 + 0x9c) = *(int *)((long)param_1 + 0x9c) + 1;
    if (local_118 != 0) {
      do {
        lVar16 = FUN_00dc1938(param_1 + 0x12,local_120 + (ulong)local_118 * 0x10 + -0x10);
        FUN_007a2e38(&local_90,lVar16 + 8,*(undefined8 *)(local_120 + (ulong)local_118 * 0x10 + -8))
        ;
        local_118 = local_118 - 1;
      } while (local_118 != 0);
    }
  }
  puVar26 = (undefined8 *)FUN_00dbf930(param_1 + 0x15,param_2);
  if (puVar26 != (undefined8 *)(param_1[0x15] + (ulong)*(uint *)(param_1 + 0x17) * 0x48)) {
    auVar29 = FUN_009bb5b8(puVar26 + 1,puVar26[2]);
    plVar28 = auVar29._0_8_;
    plVar3 = (long *)FUN_009b7fec(puVar26 + 1);
joined_r0x00dc3a6c:
    if (plVar28 != plVar3) {
      local_128 = (ulong *)*plVar28;
      cVar2 = FUN_00dc0930(param_1 + 0xf,&local_128,&local_90);
      if (cVar2 == '\0') {
        puVar6 = (undefined8 *)FUN_00dc1ff4(param_1 + 0xf,&local_128,&local_128);
        *puVar6 = local_128;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        *(undefined1 *)(puVar6 + 4) = 1;
      }
      else {
        puVar17 = (ulong *)local_90[1];
        puVar22 = (ulong *)local_90[2];
        *(undefined1 *)(local_90 + 4) = 1;
        puVar19 = puVar17 + 1;
        ppuVar14 = extraout_x1_00;
        while (puVar17 != puVar22) {
          auVar30 = FUN_00bbd21c(puVar19,ppuVar14);
          ppuVar14 = auVar30._8_8_;
          if (param_2 == auVar30._0_8_) {
            *puVar19 = local_138;
            puVar17 = (ulong *)FUN_00bbd21c(&local_138);
            ppuVar14 = &local_90;
            if (puVar17 != (ulong *)0x0) {
              local_88 = local_128;
              local_90 = puVar17;
              FUN_00bffd88(&local_120);
              ppuVar14 = extraout_x1_01;
            }
          }
          puVar17 = puVar19 + 1;
          puVar19 = puVar19 + 2;
        }
      }
      do {
        plVar28 = plVar28 + 1;
        if (auVar29._8_8_ == plVar28) break;
      } while (*plVar28 + 2U < 2);
      goto joined_r0x00dc3a6c;
    }
    if ((void *)puVar26[1] != (void *)puVar26[2]) {
      free((void *)puVar26[2]);
    }
    *puVar26 = 0xfffffffffffffff0;
    *(int *)(param_1 + 0x16) = (int)param_1[0x16] + -1;
    *(int *)((long)param_1 + 0xb4) = *(int *)((long)param_1 + 0xb4) + 1;
    if (local_118 != 0) {
      do {
        lVar16 = FUN_00dc1938(param_1 + 0x15,local_120 + (ulong)local_118 * 0x10 + -0x10);
        FUN_007a2e38(&local_90,lVar16 + 8,*(undefined8 *)(local_120 + (ulong)local_118 * 0x10 + -8))
        ;
        local_118 = local_118 - 1;
      } while (local_118 != 0);
    }
  }
  plVar28 = param_1 + 0xc;
  puVar26 = (undefined8 *)FUN_00dbf9c0(plVar28,param_2);
  if (puVar26 != (undefined8 *)(param_1[0xc] + (ulong)*(uint *)(param_1 + 0xe) * 0x48)) {
    local_90 = local_80;
    local_88 = (ulong *)&DAT_800000000;
    auVar29 = FUN_00dbfb7c(puVar26 + 1,puVar26[2]);
    plVar3 = auVar29._0_8_;
    if (puVar26[1] == puVar26[2]) {
      lVar16 = puVar26[1] + (ulong)*(uint *)((long)puVar26 + 0x1c) * 8;
    }
    else {
      lVar16 = puVar26[2] + (ulong)*(uint *)(puVar26 + 3) * 8;
    }
    plVar4 = (long *)FUN_00dbfb7c(puVar26 + 1,lVar16);
joined_r0x00dc3c48:
    if (plVar4 != plVar3) {
      local_130 = *plVar3;
      lVar16 = FUN_00dc2aa0(param_1 + 9,&local_130);
      lVar18 = FUN_00dc2aa0(param_1 + 9,&local_130);
      *(undefined8 *)(lVar18 + 8) = 0;
      puVar17 = *(ulong **)(lVar16 + 0x10);
      puVar19 = *(ulong **)(lVar16 + 0x18);
      if (puVar17 == puVar19) {
        puVar19 = puVar17;
      }
      else {
        puVar17 = puVar17 + 1;
        do {
          plVar5 = (long *)FUN_00bbd21c(puVar17);
          if (param_2 == plVar5) {
            *puVar17 = local_138;
            lVar7 = FUN_00bbd21c(&local_138);
            lVar18 = local_130;
            if (lVar7 != 0) {
              uVar11 = (uint)local_88;
              if ((uint)local_88 < local_88._4_4_) {
                uVar13 = (ulong)local_88 & 0xffffffff;
                lVar21 = uVar13 << 4;
              }
              else {
                uVar13 = (ulong)local_88._4_4_ + 2;
                uVar8 = uVar13 | uVar13 >> 1;
                uVar8 = uVar8 | uVar8 >> 2;
                uVar8 = uVar8 | uVar8 >> 4;
                uVar8 = uVar8 | uVar8 >> 8;
                local_128 = (ulong *)((uVar8 | uVar8 >> 0x10 | uVar13 >> 0x20) + 1);
                if (local_128 < &DAT_100000000) {
                  __size = (long)local_128 * 0x10;
                  local_15c = SUB84(local_128,0);
                }
                else {
                  local_128 = (ulong *)0xffffffff;
                  local_15c = 0xffffffff;
                  __size = 0xffffffff0;
                }
                puVar22 = malloc(__size);
                if (puVar22 == (ulong *)0x0) {
                  FUN_00fec3b8("Allocation failed",1);
                  uVar11 = (uint)local_88;
                }
                uVar13 = (ulong)uVar11;
                lVar21 = uVar13 * 0x10;
                puVar1 = puVar22;
                for (puVar27 = local_90; puVar27 != local_90 + uVar13 * 2; puVar27 = puVar27 + 2) {
                  if (puVar1 != (ulong *)0x0) {
                    uVar8 = puVar27[1];
                    *puVar1 = *puVar27;
                    puVar1[1] = uVar8;
                  }
                  puVar1 = puVar1 + 2;
                }
                if (local_90 != local_80) {
                  free(local_90);
                  uVar13 = (ulong)local_88 & 0xffffffff;
                  lVar21 = uVar13 << 4;
                }
                local_88 = (ulong *)CONCAT44(local_15c,(uint)local_88);
                local_90 = puVar22;
              }
              iVar9 = (int)uVar13;
              if ((long)local_90 + lVar21 != 0) {
                *(long *)((long)local_90 + lVar21) = lVar7;
                *(long *)((long)local_90 + lVar21 + 8) = lVar18;
                iVar9 = (int)local_88;
              }
              local_88 = (ulong *)CONCAT44(local_88._4_4_,iVar9 + 1);
            }
          }
          puVar22 = puVar17 + 1;
          puVar17 = puVar17 + 2;
        } while (puVar19 != puVar22);
        puVar17 = *(ulong **)(lVar16 + 0x10);
        puVar19 = *(ulong **)(lVar16 + 0x18);
      }
      FUN_00dc3064(puVar17,puVar19);
      do {
        plVar3 = plVar3 + 1;
        if (auVar29._8_8_ == plVar3) break;
      } while (*plVar3 + 2U < 2);
      goto joined_r0x00dc3c48;
    }
    if ((void *)puVar26[1] != (void *)puVar26[2]) {
      free((void *)puVar26[2]);
    }
    *puVar26 = 0xfffffffffffffff0;
    uVar13 = (ulong)local_88 & 0xffffffff;
    *(int *)(param_1 + 0xd) = (int)param_1[0xd] + -1;
    *(int *)((long)param_1 + 0x6c) = *(int *)((long)param_1 + 0x6c) + 1;
    if ((uint)local_88 != 0) {
      do {
        puVar17 = local_90;
        uVar8 = uVar13 & 0xffffffff;
        uVar11 = *(uint *)(param_1 + 0xe);
        lVar16 = param_1[0xc];
        puVar19 = local_90 + uVar8 * 2 + -2;
        if (uVar11 == 0) {
LAB_00dc3f00:
          uVar11 = uVar11 * 2;
LAB_00dc3f08:
          FUN_00dc223c(plVar28,uVar11);
          FUN_00dc09e0(plVar28,puVar19,&local_128);
          iVar9 = (int)param_1[0xd] + 1;
          puVar27 = local_128;
LAB_00dc3f34:
          *(int *)(param_1 + 0xd) = iVar9;
          if (*puVar27 != 0xfffffffffffffff8) {
            *(int *)((long)param_1 + 0x6c) = *(int *)((long)param_1 + 0x6c) + -1;
          }
          puVar22 = puVar27 + 1;
          *puVar27 = puVar17[uVar8 * 2 + -2];
          puVar27[1] = (ulong)(puVar27 + 5);
          puVar27[2] = (ulong)(puVar27 + 5);
          *(undefined4 *)(puVar27 + 3) = 4;
          *(undefined4 *)((long)puVar27 + 0x1c) = 0;
          *(undefined4 *)(puVar27 + 4) = 0;
          uVar13 = (ulong)local_88 & 0xffffffff;
        }
        else {
          uVar15 = local_90[uVar8 * 2 + -2];
          uVar23 = ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar11 - 1;
          puVar27 = (ulong *)(lVar16 + (ulong)uVar23 * 0x48);
          uVar20 = *(ulong *)(lVar16 + (ulong)uVar23 * 0x48);
          puVar22 = puVar27 + 1;
          if (uVar15 != uVar20) {
            if (uVar20 != 0xfffffffffffffff8) {
              iVar9 = 1;
              puVar22 = (ulong *)0x0;
              do {
                uVar23 = uVar23 + iVar9 & uVar11 - 1;
                if ((puVar22 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                  puVar22 = puVar27;
                }
                iVar9 = iVar9 + 1;
                puVar27 = (ulong *)(lVar16 + (ulong)uVar23 * 0x48);
                uVar20 = *(ulong *)(lVar16 + (ulong)uVar23 * 0x48);
                if (uVar15 == uVar20) {
                  puVar22 = puVar27 + 1;
                  goto LAB_00dc3e90;
                }
              } while (uVar20 != 0xfffffffffffffff8);
              if (puVar22 != (ulong *)0x0) {
                puVar27 = puVar22;
              }
            }
            iVar9 = (int)param_1[0xd] + 1;
            if (uVar11 * 3 <= (uint)(iVar9 * 4)) goto LAB_00dc3f00;
            if ((uVar11 - *(int *)((long)param_1 + 0x6c)) - iVar9 <= uVar11 >> 3) goto LAB_00dc3f08;
            goto LAB_00dc3f34;
          }
        }
LAB_00dc3e90:
        plVar3 = (long *)FUN_005deaf0(puVar22,local_90[(uVar13 & 0xffffffff) * 2 + -1]);
        if (puVar27[1] == puVar27[2]) {
          plVar4 = (long *)(puVar27[1] + (ulong)*(uint *)((long)puVar22 + 0x14) * 8);
        }
        else {
          plVar4 = (long *)(puVar27[2] + (ulong)(uint)puVar22[2] * 8);
        }
        if (plVar3 != plVar4) {
          lVar16 = *plVar3;
          while ((lVar16 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar4))) {
            lVar16 = *plVar3;
          }
        }
        uVar13 = ((ulong)local_88 & 0xffffffff) - 1;
        local_88 = (ulong *)CONCAT44(local_88._4_4_,(int)uVar13);
      } while ((int)uVar13 != 0);
    }
    if (local_90 != local_80) {
      free(local_90);
    }
  }
  FUN_00ddab94(param_1[0x1c],param_2);
  if (local_120 != auStack_110) {
    free(local_120);
  }
  return;
}

