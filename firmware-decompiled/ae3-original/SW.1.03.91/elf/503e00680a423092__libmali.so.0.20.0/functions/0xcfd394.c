// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00cfd394
// address: 0xcfd394
// body: available
// range: 0xcfd394-0xcfe967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00cfd394(long param_1,ulong param_2,long *param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulong *puVar10;
  undefined8 *puVar11;
  void *pvVar12;
  undefined8 uVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  int iVar22;
  int iVar23;
  ulong *puVar24;
  ulong uVar25;
  int iVar26;
  ulong *puVar27;
  long *plVar28;
  int iVar29;
  uint uVar30;
  size_t sVar31;
  undefined1 *local_2d0;
  uint local_2c8;
  uint local_2c4;
  undefined1 auStack_2c0 [80];
  undefined1 *local_270;
  uint local_268;
  uint local_264;
  undefined1 local_260 [80];
  undefined1 *local_210;
  uint local_208;
  uint local_204;
  undefined1 auStack_200 [512];
  
  local_2d0 = auStack_2c0;
  local_210 = auStack_200;
  plVar1 = (long *)(param_1 + 0x30);
  local_204 = 0x40;
  local_2c8 = 0;
  local_2c4 = 10;
  local_208 = 0;
  puVar10 = (ulong *)FUN_00cfa6fc(plVar1);
  *puVar10 = param_2;
  puVar10[1] = 0;
  puVar10[2] = 0;
  *(undefined4 *)(puVar10 + 3) = 0;
  puVar10[4] = 0;
  *(undefined4 *)(puVar10 + 5) = 0;
  puVar10[6] = 0;
  puVar10[7] = 0;
  uVar30 = *(uint *)(param_1 + 0x28);
  lVar17 = *(long *)(param_1 + 0x18);
  uVar8 = (uint)param_2;
  if (uVar30 == 0) {
LAB_00cfe820:
    FUN_00cfb1e4(param_1 + 0x18,uVar30 * 2);
    lVar17 = *(long *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x28) == 0) {
LAB_00cfe8b0:
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xcfe8c8);
      (*pcVar5)();
    }
    uVar30 = *(int *)(param_1 + 0x28) - 1;
    uVar18 = (ulong)(uVar30 & (uVar8 >> 4 ^ uVar8 >> 9));
    puVar14 = (ulong *)(lVar17 + uVar18 * 0x10);
    uVar19 = *(ulong *)(lVar17 + uVar18 * 0x10);
    if ((uVar19 != param_2) && (uVar19 != 0xfffffffffffffff8)) {
      iVar29 = 1;
      puVar24 = (ulong *)0x0;
      do {
        if ((puVar24 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
          puVar24 = puVar14;
        }
        uVar8 = (int)uVar18 + iVar29;
        iVar29 = iVar29 + 1;
        uVar18 = (ulong)(uVar8 & uVar30);
        puVar14 = (ulong *)(lVar17 + uVar18 * 0x10);
        uVar19 = *(ulong *)(lVar17 + uVar18 * 0x10);
        if (uVar19 == param_2) goto LAB_00cfe7f4;
      } while (uVar19 != 0xfffffffffffffff8);
      if (puVar24 != (ulong *)0x0) {
        iVar29 = *(int *)(param_1 + 0x20) + 1;
        goto LAB_00cfe7a0;
      }
    }
LAB_00cfe7f4:
    puVar24 = puVar14;
    iVar29 = *(int *)(param_1 + 0x20) + 1;
  }
  else {
    uVar9 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar19 = (ulong)(uVar30 - 1 & uVar9);
    puVar24 = (ulong *)(lVar17 + uVar19 * 0x10);
    uVar18 = *(ulong *)(lVar17 + uVar19 * 0x10);
    puVar14 = puVar24;
    if (uVar18 == param_2) goto LAB_00cfd464;
    if (uVar18 != 0xfffffffffffffff8) {
      iVar29 = 1;
      puVar24 = (ulong *)0x0;
      do {
        if ((puVar24 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
          puVar24 = puVar14;
        }
        uVar6 = (int)uVar19 + iVar29;
        iVar29 = iVar29 + 1;
        uVar19 = (ulong)(uVar6 & uVar30 - 1);
        puVar14 = (ulong *)(lVar17 + uVar19 * 0x10);
        uVar18 = *(ulong *)(lVar17 + uVar19 * 0x10);
        if (uVar18 == param_2) goto LAB_00cfd464;
      } while (uVar18 != 0xfffffffffffffff8);
      if (puVar24 == (ulong *)0x0) {
        puVar24 = puVar14;
      }
    }
    iVar29 = *(int *)(param_1 + 0x20) + 1;
    if (uVar30 * 3 <= (uint)(iVar29 * 4)) goto LAB_00cfe820;
    if ((uVar30 - *(int *)(param_1 + 0x24)) - iVar29 <= uVar30 >> 3) {
      FUN_00cfb1e4(param_1 + 0x18);
      lVar17 = *(long *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x28) == 0) goto LAB_00cfe8b0;
      uVar30 = *(int *)(param_1 + 0x28) - 1;
      uVar19 = (ulong)(uVar30 & uVar9);
      puVar14 = (ulong *)(lVar17 + uVar19 * 0x10);
      uVar18 = *(ulong *)(lVar17 + uVar19 * 0x10);
      if ((uVar18 != param_2) && (uVar18 != 0xfffffffffffffff8)) {
        iVar29 = 1;
        puVar24 = (ulong *)0x0;
        do {
          if ((puVar24 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
            puVar24 = puVar14;
          }
          uVar8 = (int)uVar19 + iVar29;
          iVar29 = iVar29 + 1;
          uVar19 = (ulong)(uVar8 & uVar30);
          puVar14 = (ulong *)(lVar17 + uVar19 * 0x10);
          uVar18 = *(ulong *)(lVar17 + uVar19 * 0x10);
          if (uVar18 == param_2) goto LAB_00cfe7f4;
        } while (uVar18 != 0xfffffffffffffff8);
        if (puVar24 != (ulong *)0x0) {
          iVar29 = *(int *)(param_1 + 0x20) + 1;
          goto LAB_00cfe7a0;
        }
      }
      goto LAB_00cfe7f4;
    }
  }
LAB_00cfe7a0:
  *(int *)(param_1 + 0x20) = iVar29;
  if (*puVar24 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  }
  *puVar24 = param_2;
  puVar24[1] = 0;
  puVar14 = puVar24;
LAB_00cfd464:
  puVar14[1] = (ulong)puVar10;
  if (local_204 <= local_208) {
    FUN_00ffe354(&local_210,auStack_200,0,8);
  }
  *(ulong **)(local_210 + (ulong)local_208 * 8) = puVar10;
  local_208 = local_208 + 1;
  local_268 = 0;
  local_264 = 10;
  local_270 = local_260;
  while (local_208 != 0) {
    uVar18 = (ulong)local_208;
    local_208 = local_208 - 1;
    plVar28 = *(long **)(local_210 + uVar18 * 8 + -8);
    local_268 = 0;
    lVar17 = *(long *)(*plVar28 + 0x30);
    if (lVar17 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xcfddf8);
      (*pcVar5)();
    }
    if ((*(char *)(lVar17 + -8) == 'N') && (lVar17 + -0x18 != 0)) {
      uVar30 = *(uint *)(lVar17 + -4);
      if ((*(byte *)(lVar17 + -1) >> 6 & 1) == 0) {
        lVar20 = lVar17 + -0x18 + ((ulong)uVar30 & 0xfffffff) * -0x18;
      }
      else {
        lVar20 = *(long *)(lVar17 + -0x20);
      }
      uVar8 = *(uint *)(lVar17 + 0x20);
      sVar31 = ((ulong)uVar30 & 0xfffffff) << 3;
      uVar19 = (long)sVar31 >> 3;
      if (local_264 < uVar19) {
        FUN_00ffe354(&local_270,local_260,uVar19);
        uVar18 = (ulong)local_268;
        lVar17 = uVar18 << 3;
      }
      else {
        uVar18 = 0;
        lVar17 = 0;
      }
      if ((uVar30 & 0xfffffff) != 0) {
        memcpy(local_270 + lVar17,(void *)(lVar20 + (ulong)uVar8 * 0x18 + 8),sVar31);
        uVar18 = (ulong)local_268;
      }
      uVar18 = uVar18 + uVar19;
      local_268 = (uint)uVar18;
    }
    else {
      lVar17 = *(long *)(*plVar28 + 8);
      if (lVar17 != 0) {
        do {
          lVar20 = FUN_00f0b6b8(lVar17);
          if ((byte)(*(char *)(lVar20 + 0x10) - 0x19U) < 10) {
            uVar18 = 0;
            goto LAB_00cfdd64;
          }
          lVar17 = *(long *)(lVar17 + 8);
        } while (lVar17 != 0);
      }
      lVar17 = 0;
      uVar18 = 0;
LAB_00cfdd64:
      if (lVar17 != 0) {
        lVar20 = FUN_00f0b6b8(lVar17);
        uVar13 = *(undefined8 *)(lVar20 + 0x28);
        if (local_264 <= (uint)uVar18) {
          FUN_00ffe354(&local_270,local_260,0,8);
          uVar18 = (ulong)local_268;
        }
        *(undefined8 *)(local_270 + (uVar18 & 0xffffffff) * 8) = uVar13;
        uVar18 = (ulong)local_268 + 1;
        local_268 = (uint)uVar18;
        do {
          lVar17 = *(long *)(lVar17 + 8);
          if (lVar17 == 0) break;
          lVar20 = FUN_00f0b6b8(lVar17);
        } while (9 < (byte)(*(char *)(lVar20 + 0x10) - 0x19U));
        goto LAB_00cfdd64;
      }
    }
    *(int *)(plVar28 + 5) = (int)uVar18;
    if ((int)uVar18 == 0) {
      plVar28[6] = 0;
    }
    else {
      lVar16 = *plVar1;
      lVar17 = (uVar18 & 0xffffffff) * 8;
      lVar20 = (lVar16 + 7U & 0xfffffffffffffff8) - lVar16;
      *(long *)(param_1 + 0x80) = lVar17 + *(long *)(param_1 + 0x80);
      if ((ulong)(*(long *)(param_1 + 0x38) - lVar16) < (ulong)(lVar17 + lVar20)) {
        uVar18 = lVar17 + 7;
        if (uVar18 < 0x1001) {
          uVar30 = *(uint *)(param_1 + 0x48);
          sVar31 = 0x40000000000;
          if (uVar30 >> 7 < 0x1e) {
            sVar31 = 0x1000L << ((ulong)(uVar30 >> 7) & 0x3f);
          }
          pvVar12 = malloc(sVar31);
          if (pvVar12 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar30 = *(uint *)(param_1 + 0x48);
          }
          if (*(uint *)(param_1 + 0x4c) <= uVar30) {
            FUN_00ffe354(param_1 + 0x40,param_1 + 0x50,0,8);
            uVar30 = *(uint *)(param_1 + 0x48);
          }
          uVar18 = (long)pvVar12 + 7U & 0xfffffffffffffff8;
          *(void **)(*(long *)(param_1 + 0x40) + (ulong)uVar30 * 8) = pvVar12;
          *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
          *(size_t *)(param_1 + 0x38) = (long)pvVar12 + sVar31;
          *plVar1 = uVar18 + lVar17;
        }
        else {
          pvVar12 = malloc(uVar18);
          if (pvVar12 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          uVar30 = *(uint *)(param_1 + 0x78);
          if (*(uint *)(param_1 + 0x7c) <= uVar30) {
            FUN_005bea4c(param_1 + 0x70,0);
            uVar30 = *(uint *)(param_1 + 0x78);
          }
          lVar17 = *(long *)(param_1 + 0x70) + (ulong)uVar30 * 0x10;
          if (lVar17 != 0) {
            *(void **)(*(long *)(param_1 + 0x70) + (ulong)uVar30 * 0x10) = pvVar12;
            *(ulong *)(lVar17 + 8) = uVar18;
            uVar30 = *(uint *)(param_1 + 0x78);
          }
          uVar18 = (long)pvVar12 + 7U & 0xfffffffffffffff8;
          *(uint *)(param_1 + 0x78) = uVar30 + 1;
        }
      }
      else {
        uVar18 = lVar16 + lVar20;
        *plVar1 = uVar18 + lVar17;
      }
      plVar28[6] = uVar18;
      uVar30 = 0;
      if ((int)plVar28[5] != 0) {
        do {
          uVar8 = *(uint *)(param_1 + 0x28);
          puVar10 = *(ulong **)(param_1 + 0x18);
          uVar18 = *(ulong *)(local_270 + (ulong)uVar30 * 8);
          uVar9 = (uint)uVar18;
          if (uVar8 == 0) {
LAB_00cfd854:
            uVar6 = uVar8 * 2 - 1;
            uVar6 = uVar6 | uVar6 >> 1;
            uVar6 = uVar6 | uVar6 >> 2;
            uVar6 = uVar6 | uVar6 >> 4;
            uVar6 = uVar6 | uVar6 >> 8;
            uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
            if (uVar6 < 0x40) {
              uVar6 = 0x40;
            }
            *(uint *)(param_1 + 0x28) = uVar6;
            puVar11 = operator_new((ulong)uVar6 << 4);
            *(undefined8 **)(param_1 + 0x18) = puVar11;
            if (puVar10 == (ulong *)0x0) {
              uVar8 = *(uint *)(param_1 + 0x28);
              *(undefined4 *)(param_1 + 0x20) = 0;
              *(undefined4 *)(param_1 + 0x24) = 0;
              puVar15 = puVar11 + (ulong)uVar8 * 2;
              if (puVar11 != puVar15) {
                do {
                  if (puVar11 != (undefined8 *)0x0) {
                    *puVar11 = 0xfffffffffffffff8;
                  }
                  puVar11 = puVar11 + 2;
                } while (puVar15 != puVar11);
                goto LAB_00cfdbf0;
              }
              iVar29 = 1;
            }
            else {
              *(undefined4 *)(param_1 + 0x20) = 0;
              *(undefined4 *)(param_1 + 0x24) = 0;
              puVar15 = puVar11 + (ulong)*(uint *)(param_1 + 0x28) * 2;
              while( true ) {
                puVar24 = puVar10;
                uVar13 = uRam0000000000000000;
                if (puVar11 == puVar15) break;
                if (puVar11 != (undefined8 *)0x0) {
                  *puVar11 = 0xfffffffffffffff8;
                }
                puVar11 = puVar11 + 2;
              }
              for (; puVar24 != puVar10 + (ulong)uVar8 * 2; puVar24 = puVar24 + 2) {
                uRam0000000000000000 = *puVar24;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar17 = *(long *)(param_1 + 0x18);
                  if (*(int *)(param_1 + 0x28) == 0) {
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(1000,0xcfd94c);
                    (*pcVar5)();
                  }
                  uVar6 = *(int *)(param_1 + 0x28) - 1;
                  uVar19 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar6);
                  puVar14 = (ulong *)(lVar17 + uVar19 * 0x10);
                  uVar21 = *(ulong *)(lVar17 + uVar19 * 0x10);
                  if ((uRam0000000000000000 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                    iVar29 = 1;
                    puVar27 = (ulong *)0x0;
                    do {
                      if ((puVar27 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                        puVar27 = puVar14;
                      }
                      uVar2 = (int)uVar19 + iVar29;
                      iVar29 = iVar29 + 1;
                      uVar19 = (ulong)(uVar2 & uVar6);
                      puVar14 = (ulong *)(lVar17 + uVar19 * 0x10);
                      uVar21 = *(ulong *)(lVar17 + uVar19 * 0x10);
                      if (uRam0000000000000000 == uVar21) goto LAB_00cfd8fc;
                    } while (uVar21 != 0xfffffffffffffff8);
                    if (puVar27 != (ulong *)0x0) {
                      puVar14 = puVar27;
                    }
                  }
LAB_00cfd8fc:
                  *puVar14 = uRam0000000000000000;
                  uRam0000000000000000 = uVar13;
                  puVar14[1] = puVar24[1];
                  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                  uVar13 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar13;
                uVar13 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar13;
              operator_delete(puVar10);
LAB_00cfdbf0:
              puVar11 = *(undefined8 **)(param_1 + 0x18);
              uVar8 = *(uint *)(param_1 + 0x28);
              iVar29 = *(int *)(param_1 + 0x20) + 1;
            }
            if (uVar8 == 0) {
LAB_00cfdc70:
              *(int *)(param_1 + 0x20) = iVar29;
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0xcfdc80);
              (*pcVar5)();
            }
            uVar6 = uVar9 >> 4 ^ uVar9 >> 9;
            uVar21 = (ulong)(uVar8 - 1 & uVar6);
            puVar24 = puVar11 + uVar21 * 2;
            uVar19 = puVar11[uVar21 * 2];
            if ((uVar18 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
              iVar26 = 1;
              puVar10 = (ulong *)0x0;
              do {
                if ((puVar10 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                  puVar10 = puVar24;
                }
                uVar9 = (int)uVar21 + iVar26;
                iVar26 = iVar26 + 1;
                uVar21 = (ulong)(uVar9 & uVar8 - 1);
                puVar24 = puVar11 + uVar21 * 2;
                uVar19 = puVar11[uVar21 * 2];
                if (uVar18 == uVar19) goto LAB_00cfd984;
                puVar14 = puVar24;
              } while (uVar19 != 0xfffffffffffffff8);
LAB_00cfdd10:
              puVar24 = puVar10;
              if (puVar10 == (ulong *)0x0) {
                puVar24 = puVar14;
              }
            }
LAB_00cfd984:
            *(int *)(param_1 + 0x20) = iVar29;
            if (*puVar24 != 0xfffffffffffffff8) {
              *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
            }
            *puVar24 = uVar18;
            puVar24[1] = 0;
            puVar14 = puVar24;
LAB_00cfd9ac:
            uVar19 = 0;
            iVar29 = (int)(*(long **)(param_1 + 8))[2];
            lVar17 = **(long **)(param_1 + 8);
            if (iVar29 != 0) {
              uVar8 = iVar29 - 1;
              uVar21 = (ulong)(uVar6 & uVar8);
              lVar20 = uVar21 * 0x10;
              if (uVar18 == *(ulong *)(lVar17 + lVar20)) {
LAB_00cfd9dc:
                uVar19 = *(ulong *)(lVar17 + lVar20 + 8);
              }
              else if (*(ulong *)(lVar17 + lVar20) != 0xfffffffffffffff8) {
                iVar29 = 1;
                do {
                  uVar9 = (int)uVar21 + iVar29;
                  iVar29 = iVar29 + 1;
                  uVar21 = (ulong)(uVar9 & uVar8);
                  lVar20 = uVar21 * 0x10;
                  if (uVar18 == *(ulong *)(lVar17 + lVar20)) goto LAB_00cfd9dc;
                } while (*(ulong *)(lVar17 + lVar20) != 0xfffffffffffffff8);
                uVar19 = 0;
              }
            }
            lVar20 = *plVar1;
            lVar17 = (lVar20 + 0xfU & 0xfffffffffffffff0) - lVar20;
            *(long *)(param_1 + 0x80) = *(long *)(param_1 + 0x80) + 0x40;
            if ((ulong)(*(long *)(param_1 + 0x38) - lVar20) < lVar17 + 0x40U) {
              uVar8 = *(uint *)(param_1 + 0x48);
              sVar31 = 0x40000000000;
              if (uVar8 >> 7 < 0x1e) {
                sVar31 = 0x1000L << ((ulong)(uVar8 >> 7) & 0x3f);
              }
              pvVar12 = malloc(sVar31);
              if (pvVar12 == (void *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
                uVar8 = *(uint *)(param_1 + 0x48);
                if (*(uint *)(param_1 + 0x4c) <= uVar8) goto LAB_00cfe548;
              }
              else if (*(uint *)(param_1 + 0x4c) <= uVar8) {
LAB_00cfe548:
                FUN_00ffe354(param_1 + 0x40,param_1 + 0x50,0,8);
                uVar8 = *(uint *)(param_1 + 0x48);
              }
              puVar10 = (ulong *)((long)pvVar12 + 0xfU & 0xfffffffffffffff0);
              *(void **)(*(long *)(param_1 + 0x40) + (ulong)uVar8 * 8) = pvVar12;
              *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
              *(size_t *)(param_1 + 0x38) = (long)pvVar12 + sVar31;
              *plVar1 = (long)(puVar10 + 8);
            }
            else {
              puVar10 = (ulong *)(lVar20 + lVar17);
              *plVar1 = (long)(puVar10 + 8);
            }
            puVar10[1] = uVar19;
            *puVar10 = uVar18;
            puVar24 = puVar10;
            if (uVar19 == 0) {
              puVar24 = (ulong *)0x0;
            }
            *(undefined4 *)(puVar10 + 3) = 0;
            puVar10[4] = 0;
            *(undefined4 *)(puVar10 + 5) = 0;
            puVar10[6] = 0;
            puVar10[7] = 0;
            puVar10[2] = (ulong)puVar24;
            puVar14[1] = (ulong)puVar10;
            *(ulong **)(plVar28[6] + (ulong)uVar30 * 8) = puVar10;
            if (puVar10[1] == 0) {
              if (local_204 <= local_208) {
                FUN_00ffe354(&local_210,auStack_200,0,8);
              }
              *(ulong **)(local_210 + (ulong)local_208 * 8) = puVar10;
              local_208 = local_208 + 1;
            }
            else {
              if (local_2c4 <= local_2c8) {
                FUN_00ffe354(&local_2d0,auStack_2c0,0,8);
              }
              *(ulong **)(local_2d0 + (ulong)local_2c8 * 8) = puVar10;
              local_2c8 = local_2c8 + 1;
            }
          }
          else {
            uVar2 = uVar8 - 1;
            uVar6 = (uint)(uVar18 >> 4) & 0xfffffff ^ uVar9 >> 9;
            uVar21 = (ulong)(uVar6 & uVar2);
            puVar24 = puVar10 + uVar21 * 2;
            uVar19 = puVar10[uVar21 * 2];
            puVar14 = puVar24;
            if (uVar18 != uVar19) {
              if (uVar19 != 0xfffffffffffffff8) {
                iVar29 = 1;
                puVar24 = (ulong *)0x0;
                do {
                  if ((puVar24 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                    puVar24 = puVar14;
                  }
                  uVar3 = (int)uVar21 + iVar29;
                  iVar29 = iVar29 + 1;
                  uVar21 = (ulong)(uVar3 & uVar2);
                  puVar14 = puVar10 + uVar21 * 2;
                  uVar19 = puVar10[uVar21 * 2];
                  if (uVar18 == uVar19) goto LAB_00cfd81c;
                } while (uVar19 != 0xfffffffffffffff8);
                if (puVar24 == (ulong *)0x0) {
                  puVar24 = puVar14;
                }
              }
              iVar29 = *(int *)(param_1 + 0x20) + 1;
              if (uVar8 * 3 <= (uint)(iVar29 * 4)) goto LAB_00cfd854;
              if ((uVar8 - *(int *)(param_1 + 0x24)) - iVar29 <= uVar8 >> 3) {
                uVar2 = uVar2 | uVar2 >> 1;
                uVar2 = uVar2 | uVar2 >> 2;
                uVar2 = uVar2 | uVar2 >> 4;
                uVar2 = uVar2 | uVar2 >> 8;
                uVar9 = (uVar2 | uVar2 >> 0x10) + 1;
                if (uVar9 < 0x40) {
                  uVar9 = 0x40;
                }
                *(uint *)(param_1 + 0x28) = uVar9;
                puVar11 = operator_new((ulong)uVar9 << 4);
                *(undefined8 **)(param_1 + 0x18) = puVar11;
                if (puVar10 == (ulong *)0x0) {
                  uVar8 = *(uint *)(param_1 + 0x28);
                  *(undefined4 *)(param_1 + 0x20) = 0;
                  *(undefined4 *)(param_1 + 0x24) = 0;
                  puVar15 = puVar11 + (ulong)uVar8 * 2;
                  if (puVar11 != puVar15) {
                    do {
                      if (puVar11 != (undefined8 *)0x0) {
                        *puVar11 = 0xfffffffffffffff8;
                      }
                      puVar11 = puVar11 + 2;
                    } while (puVar15 != puVar11);
                    goto LAB_00cfdc9c;
                  }
                  iVar29 = 1;
                }
                else {
                  *(undefined4 *)(param_1 + 0x20) = 0;
                  *(undefined4 *)(param_1 + 0x24) = 0;
                  puVar15 = puVar11 + (ulong)*(uint *)(param_1 + 0x28) * 2;
                  while( true ) {
                    puVar24 = puVar10;
                    uVar13 = uRam0000000000000000;
                    if (puVar11 == puVar15) break;
                    if (puVar11 != (undefined8 *)0x0) {
                      *puVar11 = 0xfffffffffffffff8;
                    }
                    puVar11 = puVar11 + 2;
                  }
                  for (; puVar24 != puVar10 + (ulong)uVar8 * 2; puVar24 = puVar24 + 2) {
                    uRam0000000000000000 = *puVar24;
                    if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                       (uRam0000000000000000 != 0xfffffffffffffff0)) {
                      lVar17 = *(long *)(param_1 + 0x18);
                      if (*(int *)(param_1 + 0x28) == 0) {
                    /* WARNING: Does not return */
                        pcVar5 = (code *)SoftwareBreakpoint(1000,0xcfdbe8);
                        (*pcVar5)();
                      }
                      uVar9 = *(int *)(param_1 + 0x28) - 1;
                      uVar19 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                       (uint)uRam0000000000000000 >> 9) & uVar9);
                      puVar14 = (ulong *)(lVar17 + uVar19 * 0x10);
                      uVar21 = *(ulong *)(lVar17 + uVar19 * 0x10);
                      if ((uRam0000000000000000 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                        iVar29 = 1;
                        puVar27 = (ulong *)0x0;
                        do {
                          if ((puVar27 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                            puVar27 = puVar14;
                          }
                          uVar2 = (int)uVar19 + iVar29;
                          iVar29 = iVar29 + 1;
                          uVar19 = (ulong)(uVar2 & uVar9);
                          puVar14 = (ulong *)(lVar17 + uVar19 * 0x10);
                          uVar21 = *(ulong *)(lVar17 + uVar19 * 0x10);
                          if (uRam0000000000000000 == uVar21) goto LAB_00cfdb98;
                        } while (uVar21 != 0xfffffffffffffff8);
                        if (puVar27 != (ulong *)0x0) {
                          puVar14 = puVar27;
                        }
                      }
LAB_00cfdb98:
                      *puVar14 = uRam0000000000000000;
                      uRam0000000000000000 = uVar13;
                      puVar14[1] = puVar24[1];
                      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                      uVar13 = uRam0000000000000000;
                    }
                    uRam0000000000000000 = uVar13;
                    uVar13 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar13;
                  operator_delete(puVar10);
LAB_00cfdc9c:
                  puVar11 = *(undefined8 **)(param_1 + 0x18);
                  uVar8 = *(uint *)(param_1 + 0x28);
                  iVar29 = *(int *)(param_1 + 0x20) + 1;
                }
                if (uVar8 == 0) goto LAB_00cfdc70;
                uVar21 = (ulong)(uVar8 - 1 & uVar6);
                puVar24 = puVar11 + uVar21 * 2;
                uVar19 = puVar11[uVar21 * 2];
                if ((uVar18 == uVar19) || (uVar19 == 0xfffffffffffffff8)) goto LAB_00cfd984;
                iVar26 = 1;
                puVar10 = (ulong *)0x0;
                do {
                  if ((puVar10 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                    puVar10 = puVar24;
                  }
                  uVar9 = (int)uVar21 + iVar26;
                  iVar26 = iVar26 + 1;
                  uVar21 = (ulong)(uVar9 & uVar8 - 1);
                  puVar24 = puVar11 + uVar21 * 2;
                  uVar19 = puVar11[uVar21 * 2];
                  if (uVar18 == uVar19) goto LAB_00cfd984;
                  puVar14 = puVar24;
                } while (uVar19 != 0xfffffffffffffff8);
                goto LAB_00cfdd10;
              }
              goto LAB_00cfd984;
            }
LAB_00cfd81c:
            if (puVar14[1] == 0) goto LAB_00cfd9ac;
            *(ulong *)(plVar28[6] + (ulong)uVar30 * 8) = puVar14[1];
          }
          uVar30 = uVar30 + 1;
        } while (*(uint *)(plVar28 + 5) != uVar30);
      }
    }
  }
  puVar11 = (undefined8 *)FUN_00cfa6fc(plVar1);
  *puVar11 = 0;
  puVar11[1] = 0;
  puVar11[2] = 0;
  *(undefined4 *)(puVar11 + 3) = 0;
  puVar11[4] = 0;
  *(undefined4 *)(puVar11 + 5) = 0;
  puVar11[6] = 0;
  puVar11[7] = 0;
  uVar18 = (ulong)local_208;
  if (local_2c8 != 0) {
    do {
      while( true ) {
        uVar19 = (ulong)local_2c8;
        local_2c8 = local_2c8 - 1;
        lVar17 = *(long *)(local_2d0 + uVar19 * 8 + -8);
        *(undefined8 **)(lVar17 + 0x20) = puVar11;
        *(undefined4 *)(lVar17 + 0x18) = 0xffffffff;
        if ((uint)uVar18 < local_204) break;
        FUN_00ffe354(&local_210,auStack_200,0,8);
        *(long *)(local_210 + (ulong)local_208 * 8) = lVar17;
        uVar18 = (ulong)local_208 + 1;
        local_208 = (uint)uVar18;
        if (local_2c8 == 0) goto LAB_00cfd65c;
      }
      *(long *)(local_210 + (uVar18 & 0xffffffff) * 8) = lVar17;
      uVar18 = (ulong)local_208 + 1;
      local_208 = (uint)uVar18;
    } while (local_2c8 != 0);
  }
LAB_00cfd65c:
  iVar29 = 1;
  do {
    do {
      uVar30 = (uint)uVar18;
      while( true ) {
        if (uVar30 == 0) {
          *(int *)(puVar11 + 3) = iVar29;
          if (local_270 != local_260) {
            free(local_270);
          }
          if (local_210 != auStack_200) {
            free(local_210);
          }
          if (local_2d0 != auStack_2c0) {
            free(local_2d0);
          }
          return puVar11;
        }
        uVar19 = uVar18 & 0xffffffff;
        puVar15 = *(undefined8 **)(local_210 + uVar19 * 8 + -8);
        if (*(int *)(puVar15 + 3) != -2) break;
        *(int *)(puVar15 + 3) = iVar29;
        iVar29 = iVar29 + 1;
        if (puVar15[1] == 0) {
          uVar30 = *(uint *)(param_3 + 1);
          if (*(uint *)((long)param_3 + 0xc) <= uVar30) {
            FUN_00ffe354(param_3,param_3 + 2,0,8);
            uVar30 = *(uint *)(param_3 + 1);
          }
          *(undefined8 **)(*param_3 + (ulong)uVar30 * 8) = puVar15;
          uVar19 = (ulong)local_208;
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        }
        uVar18 = uVar19 - 1;
        local_208 = (uint)uVar18;
        uVar30 = local_208;
      }
      *(undefined4 *)(puVar15 + 3) = 0xfffffffe;
      lVar17 = FUN_00e7d0bc(*puVar15);
    } while (lVar17 == 0);
    iVar7 = FUN_00ecef9c();
    iVar26 = 0;
    if (iVar7 != 0) {
      do {
        while( true ) {
          uVar18 = FUN_00ecf01c(lVar17,iVar26);
          uVar30 = *(uint *)(param_1 + 0x28);
          puVar10 = *(ulong **)(param_1 + 0x18);
          if (uVar30 != 0) break;
LAB_00cfdf38:
          uVar8 = uVar30 * 2 - 1;
          uVar8 = uVar8 | uVar8 >> 1;
          uVar8 = uVar8 | uVar8 >> 2;
          uVar8 = uVar8 | uVar8 >> 4;
          uVar8 = uVar8 | uVar8 >> 8;
          uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
          if (uVar8 < 0x40) {
            uVar8 = 0x40;
          }
          *(uint *)(param_1 + 0x28) = uVar8;
          puVar15 = operator_new((ulong)uVar8 << 4);
          *(undefined8 **)(param_1 + 0x18) = puVar15;
          if (puVar10 == (ulong *)0x0) {
            uVar30 = *(uint *)(param_1 + 0x28);
            *(undefined4 *)(param_1 + 0x20) = 0;
            *(undefined4 *)(param_1 + 0x24) = 0;
            puVar4 = puVar15 + (ulong)uVar30 * 2;
            if (puVar15 != puVar4) {
              do {
                if (puVar15 != (undefined8 *)0x0) {
                  *puVar15 = 0xfffffffffffffff8;
                }
                puVar15 = puVar15 + 2;
              } while (puVar4 != puVar15);
              goto LAB_00cfe1e4;
            }
            iVar23 = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x20) = 0;
            *(undefined4 *)(param_1 + 0x24) = 0;
            puVar4 = puVar15 + (ulong)*(uint *)(param_1 + 0x28) * 2;
            for (; puVar24 = puVar10, puVar15 != puVar4; puVar15 = puVar15 + 2) {
              if (puVar15 != (undefined8 *)0x0) {
                *puVar15 = 0xfffffffffffffff8;
              }
            }
            for (; puVar24 != puVar10 + (ulong)uVar30 * 2; puVar24 = puVar24 + 2) {
              uVar19 = *puVar24;
              if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                lVar20 = *(long *)(param_1 + 0x18);
                if (*(int *)(param_1 + 0x28) == 0) {
LAB_00cfe030:
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1000,0xcfe03c);
                  uRam0000000000000000 = uVar19;
                  (*pcVar5)();
                }
                uVar8 = *(int *)(param_1 + 0x28) - 1;
                uVar21 = (ulong)(((uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9) & uVar8);
                puVar14 = (ulong *)(lVar20 + uVar21 * 0x10);
                uVar25 = *(ulong *)(lVar20 + uVar21 * 0x10);
                if ((uVar19 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
                  iVar23 = 1;
                  puVar27 = (ulong *)0x0;
                  do {
                    if ((puVar27 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                      puVar27 = puVar14;
                    }
                    uVar9 = (int)uVar21 + iVar23;
                    iVar23 = iVar23 + 1;
                    uVar21 = (ulong)(uVar9 & uVar8);
                    puVar14 = (ulong *)(lVar20 + uVar21 * 0x10);
                    uVar25 = *(ulong *)(lVar20 + uVar21 * 0x10);
                    if (uVar19 == uVar25) goto LAB_00cfdfec;
                  } while (uVar25 != 0xfffffffffffffff8);
                  if (puVar27 != (ulong *)0x0) {
                    puVar14 = puVar27;
                  }
                }
LAB_00cfdfec:
                *puVar14 = uVar19;
                puVar14[1] = puVar24[1];
                *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
              }
            }
            operator_delete(puVar10);
LAB_00cfe1e4:
            puVar15 = *(undefined8 **)(param_1 + 0x18);
            uVar30 = *(uint *)(param_1 + 0x28);
            iVar23 = *(int *)(param_1 + 0x20) + 1;
          }
          if (uVar30 == 0) {
LAB_00cfe264:
            *(int *)(param_1 + 0x20) = iVar23;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xcfe274);
            (*pcVar5)();
          }
          uVar19 = (ulong)(uVar30 - 1 & ((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9));
          puVar24 = puVar15 + uVar19 * 2;
          uVar21 = puVar15[uVar19 * 2];
          if ((uVar18 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
            iVar22 = 1;
            puVar10 = (ulong *)0x0;
            do {
              if ((puVar10 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                puVar10 = puVar24;
              }
              uVar8 = (int)uVar19 + iVar22;
              iVar22 = iVar22 + 1;
              uVar19 = (ulong)(uVar8 & uVar30 - 1);
              puVar24 = puVar15 + uVar19 * 2;
              uVar21 = puVar15[uVar19 * 2];
              if (uVar18 == uVar21) goto LAB_00cfe0b4;
            } while (uVar21 != 0xfffffffffffffff8);
LAB_00cfe314:
            if (puVar10 != (ulong *)0x0) {
              puVar24 = puVar10;
            }
          }
LAB_00cfe0b4:
          *(int *)(param_1 + 0x20) = iVar23;
          if (*puVar24 != 0xfffffffffffffff8) {
            *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
          }
          *puVar24 = uVar18;
          puVar24[1] = 0;
LAB_00cfdf10:
          iVar26 = iVar26 + 1;
          if (iVar26 == iVar7) goto LAB_00cfe074;
        }
        uVar9 = uVar30 - 1;
        uVar8 = (uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9;
        uVar21 = (ulong)(uVar8 & uVar9);
        puVar24 = puVar10 + uVar21 * 2;
        uVar19 = puVar10[uVar21 * 2];
        puVar14 = puVar24;
        if (uVar18 != uVar19) {
          if (uVar19 != 0xfffffffffffffff8) {
            iVar23 = 1;
            puVar24 = (ulong *)0x0;
            do {
              if ((puVar24 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                puVar24 = puVar14;
              }
              uVar6 = (int)uVar21 + iVar23;
              iVar23 = iVar23 + 1;
              uVar21 = (ulong)(uVar6 & uVar9);
              puVar14 = puVar10 + uVar21 * 2;
              uVar19 = puVar10[uVar21 * 2];
              if (uVar18 == uVar19) goto LAB_00cfdefc;
            } while (uVar19 != 0xfffffffffffffff8);
            if (puVar24 == (ulong *)0x0) {
              puVar24 = puVar14;
            }
          }
          iVar23 = *(int *)(param_1 + 0x20) + 1;
          if (uVar30 * 3 <= (uint)(iVar23 * 4)) goto LAB_00cfdf38;
          if ((uVar30 - *(int *)(param_1 + 0x24)) - iVar23 <= uVar30 >> 3) {
            uVar9 = uVar9 | uVar9 >> 1;
            uVar9 = uVar9 | uVar9 >> 2;
            uVar9 = uVar9 | uVar9 >> 4;
            uVar9 = uVar9 | uVar9 >> 8;
            uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
            if (uVar9 < 0x40) {
              uVar9 = 0x40;
            }
            *(uint *)(param_1 + 0x28) = uVar9;
            puVar15 = operator_new((ulong)uVar9 << 4);
            *(undefined8 **)(param_1 + 0x18) = puVar15;
            if (puVar10 == (ulong *)0x0) {
              uVar30 = *(uint *)(param_1 + 0x28);
              *(undefined4 *)(param_1 + 0x20) = 0;
              *(undefined4 *)(param_1 + 0x24) = 0;
              puVar4 = puVar15 + (ulong)uVar30 * 2;
              if (puVar15 == puVar4) {
                iVar23 = 1;
              }
              else {
                do {
                  if (puVar15 != (undefined8 *)0x0) {
                    *puVar15 = 0xfffffffffffffff8;
                  }
                  puVar15 = puVar15 + 2;
                } while (puVar4 != puVar15);
                puVar15 = *(undefined8 **)(param_1 + 0x18);
                uVar30 = *(uint *)(param_1 + 0x28);
                iVar23 = *(int *)(param_1 + 0x20) + 1;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x20) = 0;
              *(undefined4 *)(param_1 + 0x24) = 0;
              puVar4 = puVar15 + (ulong)*(uint *)(param_1 + 0x28) * 2;
              for (; puVar24 = puVar10, puVar15 != puVar4; puVar15 = puVar15 + 2) {
                if (puVar15 != (undefined8 *)0x0) {
                  *puVar15 = 0xfffffffffffffff8;
                }
              }
              for (; puVar24 != puVar10 + (ulong)uVar30 * 2; puVar24 = puVar24 + 2) {
                uVar19 = *puVar24;
                if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                  lVar20 = *(long *)(param_1 + 0x18);
                  if (*(int *)(param_1 + 0x28) == 0) goto LAB_00cfe030;
                  uVar9 = *(int *)(param_1 + 0x28) - 1;
                  uVar21 = (ulong)(((uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9) & uVar9);
                  puVar14 = (ulong *)(lVar20 + uVar21 * 0x10);
                  uVar25 = *(ulong *)(lVar20 + uVar21 * 0x10);
                  if ((uVar19 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
                    iVar23 = 1;
                    puVar27 = (ulong *)0x0;
                    do {
                      if ((puVar27 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                        puVar27 = puVar14;
                      }
                      uVar6 = (int)uVar21 + iVar23;
                      iVar23 = iVar23 + 1;
                      uVar21 = (ulong)(uVar6 & uVar9);
                      puVar14 = (ulong *)(lVar20 + uVar21 * 0x10);
                      uVar25 = *(ulong *)(lVar20 + uVar21 * 0x10);
                      if (uVar19 == uVar25) goto LAB_00cfe194;
                    } while (uVar25 != 0xfffffffffffffff8);
                    if (puVar27 != (ulong *)0x0) {
                      puVar14 = puVar27;
                    }
                  }
LAB_00cfe194:
                  *puVar14 = uVar19;
                  puVar14[1] = puVar24[1];
                  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                }
              }
              operator_delete(puVar10);
              puVar15 = *(undefined8 **)(param_1 + 0x18);
              uVar30 = *(uint *)(param_1 + 0x28);
              iVar23 = *(int *)(param_1 + 0x20) + 1;
            }
            if (uVar30 == 0) goto LAB_00cfe264;
            uVar19 = (ulong)(uVar30 - 1 & uVar8);
            puVar24 = puVar15 + uVar19 * 2;
            uVar21 = puVar15[uVar19 * 2];
            if ((uVar18 == uVar21) || (uVar21 == 0xfffffffffffffff8)) goto LAB_00cfe0b4;
            iVar22 = 1;
            puVar10 = (ulong *)0x0;
            do {
              if ((puVar10 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                puVar10 = puVar24;
              }
              uVar8 = (int)uVar19 + iVar22;
              iVar22 = iVar22 + 1;
              uVar19 = (ulong)(uVar8 & uVar30 - 1);
              puVar24 = puVar15 + uVar19 * 2;
              uVar21 = puVar15[uVar19 * 2];
              if (uVar18 == uVar21) goto LAB_00cfe0b4;
            } while (uVar21 != 0xfffffffffffffff8);
            goto LAB_00cfe314;
          }
          goto LAB_00cfe0b4;
        }
LAB_00cfdefc:
        uVar18 = puVar14[1];
        if ((uVar18 == 0) || (*(int *)(uVar18 + 0x18) != 0)) goto LAB_00cfdf10;
        *(undefined4 *)(uVar18 + 0x18) = 0xffffffff;
        if (local_204 <= local_208) {
          FUN_00ffe354(&local_210,auStack_200,0,8);
        }
        iVar26 = iVar26 + 1;
        *(ulong *)(local_210 + (ulong)local_208 * 8) = uVar18;
        local_208 = local_208 + 1;
      } while (iVar26 != iVar7);
    }
LAB_00cfe074:
    uVar18 = (ulong)local_208;
  } while( true );
}

