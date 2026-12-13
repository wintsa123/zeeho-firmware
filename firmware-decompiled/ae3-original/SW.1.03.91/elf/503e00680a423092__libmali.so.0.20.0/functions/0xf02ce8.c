// 功能：功能未能确认；可见对 memcpy、std::string::string 的调用。
// rea decompile_all
// name: FUN_00f02ce8
// address: 0xf02ce8
// body: available
// range: 0xf02ce8-0xf037b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f0375c) */

undefined8 * FUN_00f02ce8(long *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  undefined1 *puVar8;
  code *pcVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long *plVar17;
  void *__dest;
  size_t *psVar18;
  size_t *__dest_00;
  int *piVar19;
  ulong uVar20;
  ulong uVar21;
  ulong *puVar22;
  ulong *puVar23;
  ulong uVar24;
  ulong *puVar25;
  void *pvVar26;
  undefined8 *puVar27;
  size_t __n;
  ulong *puVar28;
  long lVar29;
  undefined8 uVar30;
  size_t __n_00;
  undefined1 *local_c8;
  undefined1 local_c0 [16];
  undefined8 local_b0;
  long local_a8;
  undefined1 local_a0 [16];
  undefined ***local_90;
  undefined ***local_88;
  undefined8 local_80;
  long local_78;
  undefined4 local_70;
  undefined1 **local_68;
  char *local_60;
  undefined8 local_58;
  long *local_50;
  long *local_48;
  long *local_40;
  void *local_38 [3];
  undefined **local_20;
  long local_18;
  undefined **local_10;
  undefined1 *local_8;
  
  plVar6 = DAT_013f9c30;
  if (DAT_013f9cf8 == '\0') {
LAB_00f02d74:
    plVar6 = DAT_013f9c30;
    if (DAT_013f9c30 == (long *)0x0) {
      return (undefined8 *)0x0;
    }
    lVar14 = (**(code **)(*param_1 + 0x70))(param_1);
  }
  else {
    if (DAT_013f9c30 == (long *)0x0) {
      if (((DAT_013f9cf0 & 1) == 0) && (iVar12 = __cxa_guard_acquire(&DAT_013f9cf0), iVar12 != 0)) {
        __cxa_guard_release(&DAT_013f9cf0);
      }
      if (DAT_013f9d00 == (long *)0x0) {
        FUN_00ff43a4(&DAT_013f9d00,FUN_00f028d0,FUN_00f029e4);
      }
      DAT_013f9c30 = DAT_013f9d00;
      goto LAB_00f02d74;
    }
    lVar14 = (**(code **)(*param_1 + 0x70))(param_1);
  }
  if (lVar14 != 0) {
    return (undefined8 *)0x0;
  }
  if ((DAT_013f9cf8 != '\0') && (DAT_013f9c30 == (long *)0x0)) {
    if (((DAT_013f9cf0 & 1) == 0) && (iVar12 = __cxa_guard_acquire(&DAT_013f9cf0), iVar12 != 0)) {
      __cxa_guard_release(&DAT_013f9cf0);
    }
    if (DAT_013f9d00 == (long *)0x0) {
      FUN_00ff43a4(&DAT_013f9d00,FUN_00f028d0,FUN_00f029e4);
    }
    DAT_013f9c30 = DAT_013f9d00;
  }
  if (DAT_013f9d18 == 0) {
    FUN_00ff43a4(&DAT_013f9d18,FUN_007110ac,FUN_00711088);
  }
  lVar14 = DAT_013f9d18;
  cVar10 = FUN_01007bf8();
  if (cVar10 == '\0') {
    *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
  }
  else {
    FUN_00ff5320(lVar14);
  }
  uVar4 = *(uint *)(plVar6 + 6);
  puVar28 = (ulong *)plVar6[4];
  uVar13 = (uint)param_1;
  if (uVar4 == 0) {
LAB_00f0315c:
    uVar11 = uVar4 * 2 - 1;
    uVar11 = uVar11 | uVar11 >> 1;
    uVar11 = uVar11 | uVar11 >> 2;
    uVar11 = uVar11 | uVar11 >> 4;
    uVar11 = uVar11 | uVar11 >> 8;
    uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
    if (uVar11 < 0x40) {
      uVar11 = 0x40;
    }
    *(uint *)(plVar6 + 6) = uVar11;
    puVar27 = operator_new((ulong)uVar11 << 4);
    *(undefined4 *)(plVar6 + 5) = 0;
    plVar6[4] = (long)puVar27;
    *(undefined4 *)((long)plVar6 + 0x2c) = 0;
    uVar11 = *(uint *)(plVar6 + 6);
    if (puVar28 == (ulong *)0x0) {
      puVar2 = puVar27 + (ulong)uVar11 * 2;
      if (puVar27 != puVar2) {
        do {
          if (puVar27 != (undefined8 *)0x0) {
            *puVar27 = 0xfffffffffffffffc;
          }
          puVar27 = puVar27 + 2;
        } while (puVar2 != puVar27);
        goto LAB_00f033c0;
      }
    }
    else {
      puVar2 = puVar27 + (ulong)uVar11 * 2;
      for (; puVar23 = puVar28, puVar27 != puVar2; puVar27 = puVar27 + 2) {
        if (puVar27 != (undefined8 *)0x0) {
          *puVar27 = 0xfffffffffffffffc;
        }
      }
      for (; puVar23 != puVar28 + (ulong)uVar4 * 2; puVar23 = puVar23 + 2) {
        uVar20 = *puVar23;
        if ((uVar20 != 0xfffffffffffffffc) && (uVar20 != 0xfffffffffffffff8)) {
          lVar16 = plVar6[4];
          if ((int)plVar6[6] == 0) goto LAB_00f03268;
          uVar11 = (int)plVar6[6] - 1;
          uVar21 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar11);
          puVar22 = (ulong *)(lVar16 + uVar21 * 0x10);
          uVar24 = *(ulong *)(lVar16 + uVar21 * 0x10);
          if ((uVar20 != uVar24) && (uVar24 != 0xfffffffffffffffc)) {
            iVar12 = 1;
            puVar25 = (ulong *)0x0;
            do {
              if ((puVar25 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff8)) {
                puVar25 = puVar22;
              }
              uVar5 = (int)uVar21 + iVar12;
              iVar12 = iVar12 + 1;
              uVar21 = (ulong)(uVar5 & uVar11);
              puVar22 = (ulong *)(lVar16 + uVar21 * 0x10);
              uVar24 = *(ulong *)(lVar16 + uVar21 * 0x10);
              if (uVar20 == uVar24) goto LAB_00f03208;
            } while (uVar24 != 0xfffffffffffffffc);
            if (puVar25 != (ulong *)0x0) {
              puVar22 = puVar25;
            }
          }
LAB_00f03208:
          *puVar22 = uVar20;
          uVar20 = puVar23[1];
          puVar23[1] = 0;
          puVar22[1] = uVar20;
          *(int *)(plVar6 + 5) = (int)plVar6[5] + 1;
          pvVar26 = (void *)puVar23[1];
          if (pvVar26 != (void *)0x0) {
            FUN_0100bfc0(pvVar26);
            operator_delete(pvVar26);
          }
        }
      }
      operator_delete(puVar28);
LAB_00f033c0:
      uVar11 = *(uint *)(plVar6 + 6);
    }
    lVar16 = plVar6[4];
    if (uVar11 == 0) {
LAB_00f033fc:
      *(int *)(plVar6 + 5) = (int)plVar6[5] + 1;
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1000,0xf03414);
      (*pcVar9)();
    }
    uVar20 = (ulong)(uVar11 - 1 & (uVar13 >> 4 ^ uVar13 >> 9));
    puVar22 = (ulong *)(lVar16 + uVar20 * 0x10);
    plVar15 = *(long **)(lVar16 + uVar20 * 0x10);
    if ((param_1 == plVar15) || (plVar15 == (long *)0xfffffffffffffffc)) {
LAB_00f033f0:
      iVar12 = (int)plVar6[5] + 1;
    }
    else {
      iVar12 = 1;
      puVar28 = (ulong *)0x0;
      do {
        if ((puVar28 == (ulong *)0x0) && (plVar15 == (long *)&DAT_fffffffffffffff8)) {
          puVar28 = puVar22;
        }
        uVar4 = (int)uVar20 + iVar12;
        iVar12 = iVar12 + 1;
        uVar20 = (ulong)(uVar4 & uVar11 - 1);
        puVar22 = (ulong *)(lVar16 + uVar20 * 0x10);
        plVar15 = *(long **)(lVar16 + uVar20 * 0x10);
        if (param_1 == plVar15) goto LAB_00f033f0;
      } while (plVar15 != (long *)0xfffffffffffffffc);
LAB_00f03488:
      if (puVar28 == (ulong *)0x0) goto LAB_00f033f0;
      iVar12 = (int)plVar6[5] + 1;
      puVar22 = puVar28;
    }
LAB_00f02eec:
    *(int *)(plVar6 + 5) = iVar12;
    if (*puVar22 != 0xfffffffffffffffc) {
      *(int *)((long)plVar6 + 0x2c) = *(int *)((long)plVar6 + 0x2c) + -1;
    }
    *puVar22 = (ulong)param_1;
    puVar22[1] = 0;
  }
  else {
    uVar5 = uVar4 - 1;
    uVar11 = (uint)((ulong)param_1 >> 4) & 0xfffffff ^ uVar13 >> 9;
    uVar20 = (ulong)(uVar5 & uVar11);
    puVar23 = puVar28 + uVar20 * 2;
    plVar15 = (long *)puVar28[uVar20 * 2];
    puVar22 = puVar23;
    if (param_1 != plVar15) {
      if (plVar15 != (long *)0xfffffffffffffffc) {
        iVar12 = 1;
        puVar23 = (ulong *)0x0;
        do {
          if ((puVar23 == (ulong *)0x0) && (plVar15 == (long *)&DAT_fffffffffffffff8)) {
            puVar23 = puVar22;
          }
          uVar1 = (int)uVar20 + iVar12;
          iVar12 = iVar12 + 1;
          uVar20 = (ulong)(uVar1 & uVar5);
          puVar22 = puVar28 + uVar20 * 2;
          plVar15 = (long *)puVar28[uVar20 * 2];
          if (param_1 == plVar15) goto LAB_00f02dfc;
        } while (plVar15 != (long *)0xfffffffffffffffc);
        if (puVar23 == (ulong *)0x0) {
          puVar23 = puVar22;
        }
      }
      iVar12 = (int)plVar6[5] + 1;
      if (uVar4 * 3 <= (uint)(iVar12 * 4)) goto LAB_00f0315c;
      puVar22 = puVar23;
      if (uVar4 >> 3 < (uVar4 - *(int *)((long)plVar6 + 0x2c)) - iVar12) goto LAB_00f02eec;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      uVar13 = (uVar5 | uVar5 >> 0x10) + 1;
      if (uVar13 < 0x40) {
        uVar13 = 0x40;
      }
      *(uint *)(plVar6 + 6) = uVar13;
      puVar27 = operator_new((ulong)uVar13 << 4);
      *(undefined4 *)(plVar6 + 5) = 0;
      plVar6[4] = (long)puVar27;
      *(undefined4 *)((long)plVar6 + 0x2c) = 0;
      uVar13 = *(uint *)(plVar6 + 6);
      if (puVar28 == (ulong *)0x0) {
        puVar2 = puVar27 + (ulong)uVar13 * 2;
        if (puVar27 != puVar2) {
          do {
            if (puVar27 != (undefined8 *)0x0) {
              *puVar27 = 0xfffffffffffffffc;
            }
            puVar27 = puVar27 + 2;
          } while (puVar2 != puVar27);
          goto LAB_00f0341c;
        }
      }
      else {
        puVar2 = puVar27 + (ulong)uVar13 * 2;
        for (; puVar23 = puVar28, puVar27 != puVar2; puVar27 = puVar27 + 2) {
          if (puVar27 != (undefined8 *)0x0) {
            *puVar27 = 0xfffffffffffffffc;
          }
        }
        for (; puVar23 != puVar28 + (ulong)uVar4 * 2; puVar23 = puVar23 + 2) {
          uVar20 = *puVar23;
          if ((uVar20 != 0xfffffffffffffffc) && (uVar20 != 0xfffffffffffffff8)) {
            lVar16 = plVar6[4];
            if ((int)plVar6[6] == 0) {
LAB_00f03268:
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(1000,0xf03274);
              uRam0000000000000000 = uVar20;
              (*pcVar9)();
            }
            uVar13 = (int)plVar6[6] - 1;
            uVar21 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar13);
            puVar22 = (ulong *)(lVar16 + uVar21 * 0x10);
            uVar24 = *(ulong *)(lVar16 + uVar21 * 0x10);
            if ((uVar20 != uVar24) && (uVar24 != 0xfffffffffffffffc)) {
              iVar12 = 1;
              puVar25 = (ulong *)0x0;
              do {
                if ((puVar25 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff8)) {
                  puVar25 = puVar22;
                }
                uVar5 = (int)uVar21 + iVar12;
                iVar12 = iVar12 + 1;
                uVar21 = (ulong)(uVar5 & uVar13);
                puVar22 = (ulong *)(lVar16 + uVar21 * 0x10);
                uVar24 = *(ulong *)(lVar16 + uVar21 * 0x10);
                if (uVar20 == uVar24) goto LAB_00f03348;
              } while (uVar24 != 0xfffffffffffffffc);
              if (puVar25 != (ulong *)0x0) {
                puVar22 = puVar25;
              }
            }
LAB_00f03348:
            *puVar22 = uVar20;
            uVar20 = puVar23[1];
            puVar23[1] = 0;
            puVar22[1] = uVar20;
            *(int *)(plVar6 + 5) = (int)plVar6[5] + 1;
            pvVar26 = (void *)puVar23[1];
            if (pvVar26 != (void *)0x0) {
              FUN_0100bfc0(pvVar26);
              operator_delete(pvVar26);
            }
          }
        }
        operator_delete(puVar28);
LAB_00f0341c:
        uVar13 = *(uint *)(plVar6 + 6);
      }
      lVar16 = plVar6[4];
      if (uVar13 == 0) goto LAB_00f033fc;
      uVar20 = (ulong)(uVar13 - 1 & uVar11);
      puVar22 = (ulong *)(lVar16 + uVar20 * 0x10);
      plVar15 = *(long **)(lVar16 + uVar20 * 0x10);
      if ((param_1 != plVar15) && (plVar15 != (long *)0xfffffffffffffffc)) {
        iVar12 = 1;
        puVar28 = (ulong *)0x0;
        do {
          if ((puVar28 == (ulong *)0x0) && (plVar15 == (long *)&DAT_fffffffffffffff8)) {
            puVar28 = puVar22;
          }
          uVar4 = (int)uVar20 + iVar12;
          iVar12 = iVar12 + 1;
          uVar20 = (ulong)(uVar4 & uVar13 - 1);
          puVar22 = (ulong *)(lVar16 + uVar20 * 0x10);
          plVar15 = *(long **)(lVar16 + uVar20 * 0x10);
          if (param_1 == plVar15) goto LAB_00f033f0;
        } while (plVar15 != (long *)0xfffffffffffffffc);
        goto LAB_00f03488;
      }
      goto LAB_00f033f0;
    }
LAB_00f02dfc:
    puVar27 = (undefined8 *)puVar22[1];
    if (puVar27 != (undefined8 *)0x0) goto LAB_00f02e04;
  }
  local_c0 = (**(code **)(*param_1 + 0x10))(param_1);
  local_b0 = 0;
  local_a8 = 0;
  lVar16 = FUN_00f01550(param_1[2]);
  if (lVar16 == 0) {
LAB_00f033ac:
    auVar7 = local_c0;
  }
  else {
    local_b0 = *(undefined8 *)*(undefined1 (*) [16])(lVar16 + 0x18);
    local_a8 = *(long *)(lVar16 + 0x20);
    auVar7 = *(undefined1 (*) [16])(lVar16 + 0x18);
    if (local_a8 == 0) goto LAB_00f033ac;
  }
  __n = auVar7._8_8_;
  pvVar26 = auVar7._0_8_;
  local_a0 = local_c0;
  uVar20 = FUN_010054c4(plVar6,pvVar26,__n);
  lVar29 = *plVar6;
  lVar16 = *(long *)(lVar29 + (uVar20 & 0xffffffff) * 8);
  if ((lVar16 == 0) || (lVar16 == -8)) {
    if (lVar16 == -8) {
      *(int *)(plVar6 + 2) = (int)plVar6[2] + -1;
    }
    psVar18 = malloc(__n + 0x11);
    if (psVar18 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar18 = __n;
      *(undefined4 *)(psVar18 + 1) = 0;
    }
    __dest_00 = psVar18 + 2;
    if (__n != 0) {
      __dest_00 = memcpy(__dest_00,pvVar26,__n);
    }
    *(undefined1 *)((long)__dest_00 + __n) = 0;
    *(size_t **)(lVar29 + (uVar20 & 0xffffffff) * 8) = psVar18;
    *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
    uVar20 = FUN_01005994(plVar6,uVar20 & 0xffffffff);
    lVar16 = *(long *)(*plVar6 + (uVar20 & 0xffffffff) * 8);
    if ((lVar16 == 0) || (lVar16 == -8)) {
      plVar15 = (long *)(*plVar6 + (uVar20 & 0xffffffff) * 8 + 8);
      do {
        do {
          plVar17 = plVar15 + 1;
          lVar16 = *plVar15;
          plVar15 = plVar17;
        } while (lVar16 == 0);
      } while (lVar16 == -8);
    }
  }
  uVar4 = *(int *)(lVar16 + 8) + 1;
  *(uint *)(lVar16 + 8) = uVar4;
  if (uVar4 < 2) {
    if ((char *)local_a0._0_8_ == (char *)0x0) {
      local_c8 = &DAT_0140e830;
    }
    else {
      std::string::string((string *)&local_c8,(char *)local_a0._0_8_,local_a0._8_8_,
                          (allocator *)&local_60);
    }
  }
  else {
    local_60 = "{0} #{1}";
    local_58 = 8;
    local_50 = (void *)0x0;
    local_48 = (long *)0x0;
    local_40 = (long *)0x0;
    FUN_00feddb0(local_38,"{0} #{1}",8);
    plVar15 = local_50;
    if ((ulong)((long)local_40 - (long)local_50) < 0x10) {
      __n_00 = (long)local_48 - (long)local_50;
      __dest = operator_new(0x10);
      if ((long)__n_00 >> 3 != 0) {
        memmove(__dest,plVar15,__n_00);
      }
      if (local_50 != (void *)0x0) {
        operator_delete(local_50);
      }
      local_48 = (long *)((long)__dest + __n_00);
      local_40 = (long *)((long)__dest + 0x10);
      local_50 = __dest;
    }
    local_10 = &PTR_LAB_013adc90;
    local_8 = local_a0;
    local_20 = &PTR_LAB_013adcc0;
    local_90 = &local_10;
    local_88 = &local_20;
    local_18 = lVar16 + 8;
    plVar17 = operator_new(0x10);
    plVar15 = local_50;
    *plVar17 = (long)local_90;
    plVar17[1] = (long)local_88;
    local_48 = plVar17 + 2;
    bVar3 = local_50 != (void *)0x0;
    local_50 = plVar17;
    local_40 = local_48;
    if (bVar3) {
      operator_delete(plVar15);
    }
    local_90 = (undefined ***)&PTR_FUN_01396850;
    local_68 = &local_c8;
    local_70 = 1;
    local_78 = 0;
    local_c8 = &DAT_0140e830;
    local_80 = 0;
    local_88 = (undefined ***)0x0;
    FUN_0101fbe0(&local_90,&local_60);
    if ((undefined ***)local_78 != local_88) {
      FUN_0101f120(&local_90);
    }
    FUN_0101eb04(&local_90);
    if (local_38[0] != (void *)0x0) {
      operator_delete(local_38[0]);
    }
    if (local_50 != (long *)0x0) {
      operator_delete(local_50);
    }
  }
  puVar8 = local_c8;
  uVar30 = *(undefined8 *)(local_c8 + -0x18);
  puVar27 = operator_new(0x70);
  puVar27[3] = 0;
  puVar27[7] = 0;
  *puVar27 = 0;
  puVar27[1] = 0;
  puVar27[2] = 0;
  puVar27[4] = 0;
  puVar27[5] = 0;
  puVar27[6] = 0;
  puVar27[0xb] = 0;
  puVar27[8] = &DAT_0140e830;
  puVar27[9] = &DAT_0140e830;
  FUN_010085b8(puVar27,pvVar26,__n,puVar8,uVar30,plVar6 + 7);
  if ((allocator *)(local_c8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar19 = (int *)(local_c8 + -8);
    do {
      iVar12 = *piVar19;
      cVar10 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar19,0x10);
      if (bVar3) {
        *piVar19 = iVar12 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_c8 + -0x18));
    }
  }
  pvVar26 = (void *)puVar22[1];
  puVar22[1] = (ulong)puVar27;
  if (pvVar26 != (void *)0x0) {
    FUN_0100bfc0(pvVar26);
    operator_delete(pvVar26);
    puVar27 = (undefined8 *)puVar22[1];
  }
LAB_00f02e04:
  cVar10 = FUN_01007bf8();
  if (cVar10 == '\0') {
    *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + -1;
    return puVar27;
  }
  FUN_00ff533c(lVar14);
  return puVar27;
}

