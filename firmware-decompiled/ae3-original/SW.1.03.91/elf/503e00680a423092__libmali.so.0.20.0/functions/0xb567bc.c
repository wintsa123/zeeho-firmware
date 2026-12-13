// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00b567bc
// address: 0xb567bc
// body: available
// range: 0xb567bc-0xb57473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b567bc(long param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong *puVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  long *plVar24;
  ulong uVar25;
  ulong *puVar26;
  ulong *puVar27;
  ulong *puVar28;
  undefined1 auVar29 [16];
  long local_68;
  long local_60;
  ulong *local_30;
  undefined4 local_28;
  ulong *local_20;
  undefined8 local_18;
  ulong local_10;
  undefined8 local_8;
  
  if ((*(ushort *)(param_2 + 0x12) >> 3 & 1) == 0) {
    return 0;
  }
  FUN_00ec7548(param_2);
  iVar6 = FUN_00d89610();
  *(int *)(param_1 + 0x2c) = iVar6;
  if ((iVar6 < 7) || ((10 < iVar6 && (iVar6 != 0xc)))) {
    return 0;
  }
  lVar1 = param_1 + 0x38;
  lVar23 = param_2 + 0x48;
  uVar7 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
  *(undefined8 *)(param_1 + 0x30) = uVar7;
  FUN_00cd80b8(param_2,0,0,0);
  FUN_00d89aa8(&local_20,param_2);
  FUN_00b5014c(lVar1);
  operator_delete(*(void **)(param_1 + 0x38));
  *(ulong **)(param_1 + 0x38) = local_20;
  *(undefined4 *)(param_1 + 0x40) = (undefined4)local_18;
  *(undefined4 *)(param_1 + 0x44) = local_18._4_4_;
  *(undefined4 *)(param_1 + 0x48) = (undefined4)local_10;
  local_20 = (ulong *)0x0;
  local_18 = (void *)0x0;
  local_10 = local_10 & 0xffffffff00000000;
  FUN_00b5014c(&local_20);
  operator_delete(local_20);
  lVar22 = *(long *)(param_2 + 0x50);
  if (lVar22 != lVar23) {
    do {
      if (lVar22 == 0) {
        puVar27 = (ulong *)0x0;
      }
      else {
        puVar27 = (ulong *)(lVar22 + -0x18);
      }
      lVar15 = *(long *)(param_1 + 0x38);
      local_20 = puVar27;
      if (*(int *)(param_1 + 0x48) == 0) {
        lVar13 = 0;
LAB_00b56c54:
        puVar12 = (undefined8 *)FUN_00b512c8(lVar1,&local_20,&local_20,lVar13);
        puVar17 = puVar12 + 1;
        *puVar12 = local_20;
        puVar12[1] = 0;
        puVar28 = puVar17;
      }
      else {
        uVar20 = *(int *)(param_1 + 0x48) - 1;
        uVar8 = (ulong)(((uint)((ulong)puVar27 >> 4) & 0xfffffff ^ (uint)puVar27 >> 9) & uVar20);
        lVar10 = lVar15 + uVar8 * 0x10;
        puVar17 = *(ulong **)(lVar15 + uVar8 * 0x10);
        if (puVar27 != puVar17) {
          if (puVar17 != (ulong *)&DAT_fffffffffffffff8) {
            iVar6 = 1;
            lVar13 = 0;
            do {
              if ((lVar13 == 0) && (puVar17 == (ulong *)&DAT_fffffffffffffff0)) {
                lVar13 = lVar10;
              }
              uVar21 = (int)uVar8 + iVar6;
              iVar6 = iVar6 + 1;
              uVar8 = (ulong)(uVar21 & uVar20);
              lVar10 = lVar15 + uVar8 * 0x10;
              puVar17 = *(ulong **)(lVar15 + uVar8 * 0x10);
              if (puVar27 == puVar17) goto LAB_00b56924;
            } while (puVar17 != (ulong *)&DAT_fffffffffffffff8);
            if (lVar13 != 0) goto LAB_00b56c54;
          }
          lVar13 = lVar10;
          goto LAB_00b56c54;
        }
LAB_00b56924:
        puVar12 = (undefined8 *)(*(ulong *)(lVar10 + 8) & 0xfffffffffffffff8);
        if (((uint)*(ulong *)(lVar10 + 8) >> 2 & 1) == 0) {
          puVar17 = (ulong *)(lVar10 + 8);
          lVar15 = 0;
          if (puVar12 != (undefined8 *)0x0) {
            lVar15 = 8;
          }
          puVar28 = (ulong *)((long)puVar17 + lVar15);
        }
        else {
          puVar17 = (ulong *)*puVar12;
          puVar28 = puVar17 + *(uint *)(puVar12 + 1);
        }
      }
      while (puVar28 != puVar17) {
        puVar26 = (ulong *)*puVar17;
        uVar20 = *(uint *)(param_1 + 0x60);
        local_28 = 0;
        lVar15 = *(long *)(param_1 + 0x50);
        local_30 = puVar26;
        if (uVar20 == 0) {
LAB_00b56bf8:
          uVar20 = uVar20 * 2;
LAB_00b56bfc:
          FUN_00b5447c(param_1 + 0x50,uVar20);
          FUN_00b51044(param_1 + 0x50,&local_30,&local_20);
          iVar6 = *(int *)(param_1 + 0x58) + 1;
          puVar19 = local_20;
LAB_00b56b58:
          *(int *)(param_1 + 0x58) = iVar6;
          if (*puVar19 != 0xfffffffffffffff8) {
            *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
          }
          *puVar19 = (ulong)local_30;
          *(undefined4 *)(puVar19 + 1) = local_28;
          puVar9 = *(ulong **)(param_1 + 0x70);
          local_18 = (void *)0x0;
          local_10 = 0;
          local_8 = 0;
          if (puVar9 == *(ulong **)(param_1 + 0x78)) {
            local_20 = puVar26;
            FUN_00b50df0(param_1 + 0x68,&local_20);
            if (local_18 != (void *)0x0) {
              operator_delete(local_18);
            }
          }
          else {
            lVar15 = 0;
            if (puVar9 != (ulong *)0x0) {
              *puVar9 = (ulong)puVar26;
              puVar9[1] = 0;
              puVar9[2] = 0;
              puVar9[3] = 0;
              puVar9[1] = 0;
              puVar9[2] = 0;
              puVar9[3] = 0;
              lVar15 = *(long *)(param_1 + 0x70);
            }
            *(long *)(param_1 + 0x70) = lVar15 + 0x20;
          }
          uVar20 = (int)(*(long *)(param_1 + 0x70) - *(long *)(param_1 + 0x68) >> 5) - 1;
          *(uint *)(puVar19 + 1) = uVar20;
        }
        else {
          uVar8 = (ulong)(((uint)((ulong)puVar26 >> 4) & 0xfffffff ^ (uint)puVar26 >> 9) &
                         uVar20 - 1);
          puVar19 = (ulong *)(lVar15 + uVar8 * 0x10);
          puVar18 = *(ulong **)(lVar15 + uVar8 * 0x10);
          puVar9 = puVar19;
          if (puVar26 != puVar18) {
            if (puVar18 != (ulong *)0xfffffffffffffff8) {
              iVar6 = 1;
              puVar19 = (ulong *)0x0;
              do {
                if ((puVar19 == (ulong *)0x0) && (puVar18 == (ulong *)0xfffffffffffffff0)) {
                  puVar19 = puVar9;
                }
                uVar21 = (int)uVar8 + iVar6;
                iVar6 = iVar6 + 1;
                uVar8 = (ulong)(uVar21 & uVar20 - 1);
                puVar9 = (ulong *)(lVar15 + uVar8 * 0x10);
                puVar18 = *(ulong **)(lVar15 + uVar8 * 0x10);
                if (puVar26 == puVar18) goto LAB_00b56980;
              } while (puVar18 != (ulong *)0xfffffffffffffff8);
              if (puVar19 == (ulong *)0x0) {
                puVar19 = puVar9;
              }
            }
            iVar6 = *(int *)(param_1 + 0x58) + 1;
            if (uVar20 * 3 <= (uint)(iVar6 * 4)) goto LAB_00b56bf8;
            if ((uVar20 - *(int *)(param_1 + 0x5c)) - iVar6 <= uVar20 >> 3) goto LAB_00b56bfc;
            goto LAB_00b56b58;
          }
LAB_00b56980:
          uVar20 = (uint)puVar9[1];
        }
        lVar15 = *(long *)(param_1 + 0x68) + (ulong)uVar20 * 0x20;
        puVar12 = *(undefined8 **)(lVar15 + 0x10);
        if (puVar12 == *(undefined8 **)(lVar15 + 0x18)) {
          local_20 = puVar27;
          FUN_00b50a64(lVar15 + 8,&local_20);
        }
        else {
          lVar13 = 0;
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = puVar27;
            lVar13 = *(long *)(lVar15 + 0x10);
          }
          *(long *)(lVar15 + 0x10) = lVar13 + 8;
          local_20 = puVar27;
        }
        puVar17 = puVar17 + 1;
      }
      lVar22 = *(long *)(lVar22 + 8);
    } while (lVar23 != lVar22);
  }
  FUN_00b55548(param_1,param_2);
  if (DAT_013f1180 == '\0') {
    cVar5 = *(char *)(param_1 + 0x28);
    if (*(char *)(param_1 + 0x28) == '\0') {
      cVar5 = DAT_013f12f8;
    }
    FUN_00b54618(param_1,param_2,cVar5);
  }
  if (DAT_013f1238 == '\0') {
    puVar16 = *(undefined8 **)(param_1 + 0x70);
    for (puVar12 = *(undefined8 **)(param_1 + 0x68); puVar12 != puVar16; puVar12 = puVar12 + 4) {
      lVar22 = FUN_00e7d184(*puVar12);
      bVar2 = *(byte *)(lVar22 + 0x10);
      if (bVar2 - 0x4a < 2) {
        if (bVar2 == 0x4b) {
          local_68 = 0;
          local_60 = lVar22;
        }
        else {
          local_60 = 0;
          if (bVar2 == 0x4a) {
            local_68 = lVar22;
          }
          else {
            local_68 = 0;
          }
        }
      }
      else {
        local_60 = 0;
        lVar22 = 0;
        local_68 = 0;
      }
      plVar14 = (long *)puVar12[2];
      for (plVar24 = (long *)puVar12[1]; plVar24 != plVar14; plVar24 = plVar24 + 1) {
        lVar15 = *plVar24;
        lVar13 = *(long *)(lVar15 + 0x30);
        if (lVar13 != lVar15 + 0x28) {
          do {
            if (lVar13 == 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xb56fe0);
              (*pcVar4)();
            }
            bVar2 = *(byte *)(lVar13 + -8);
            if (0x17 < bVar2) {
              uVar8 = lVar13 - 0x18;
              if (bVar2 == 0x4f) {
                bVar3 = true;
                uVar25 = uVar8;
              }
              else {
                if (bVar2 != 0x1d) goto LAB_00b56ef8;
                bVar3 = false;
                uVar25 = uVar8 & 0xfffffffffffffffb;
              }
              uVar25 = uVar25 & 0xfffffffffffffff8;
              if (uVar25 != 0) {
                if (bVar3) {
                  if (*(char *)(uVar25 + 0x17) < '\0') {
                    lVar10 = FUN_00f0bbd4(uVar25);
                    if (*(char *)(uVar25 + 0x17) < '\0') {
                      auVar29 = FUN_00f0bbd4(uVar25);
                      iVar6 = (int)((ulong)((auVar29._0_8_ + auVar29._8_8_) - lVar10) >> 4);
                    }
                    else {
                      iVar6 = (int)((ulong)-lVar10 >> 4);
                    }
                    if (iVar6 != 0) {
                      lVar10 = 0;
                      do {
                        lVar11 = 0;
                        if (*(char *)(uVar25 + 0x17) < '\0') {
                          lVar11 = FUN_00f0bbd4(uVar25);
                        }
                        if (*(int *)(*(long *)(lVar11 + lVar10) + 8) == 1) {
                          lVar10 = *(long *)(uVar25 + (ulong)*(uint *)(lVar11 + lVar10 + 8) * 0x18 +
                                                      ((ulong)*(uint *)(uVar25 + 0x14) & 0xfffffff)
                                                      * -0x18);
                          goto LAB_00b57000;
                        }
                        lVar10 = lVar10 + 0x10;
                      } while (lVar10 != ((ulong)(iVar6 - 1) + 1) * 0x10);
                    }
                  }
                }
                else if (*(char *)(uVar25 + 0x17) < '\0') {
                  lVar10 = FUN_00f0bbd4(uVar25);
                  if (*(char *)(uVar25 + 0x17) < '\0') {
                    auVar29 = FUN_00f0bbd4(uVar25);
                    iVar6 = (int)((ulong)((auVar29._0_8_ + auVar29._8_8_) - lVar10) >> 4);
                  }
                  else {
                    iVar6 = (int)((ulong)-lVar10 >> 4);
                  }
                  if (iVar6 != 0) {
                    lVar10 = 0;
                    do {
                      lVar11 = 0;
                      if (*(char *)(uVar25 + 0x17) < '\0') {
                        lVar11 = FUN_00f0bbd4(uVar25);
                      }
                      if (*(int *)(*(long *)(lVar11 + lVar10) + 8) == 1) {
                        lVar10 = *(long *)(uVar25 + (ulong)*(uint *)(lVar11 + lVar10 + 8) * 0x18 +
                                                    ((ulong)*(uint *)(uVar25 + 0x14) & 0xfffffff) *
                                                    -0x18);
                        goto LAB_00b57000;
                      }
                      lVar10 = lVar10 + 0x10;
                    } while (lVar10 != ((ulong)(iVar6 - 1) + 1) * 0x10);
                  }
                }
                lVar10 = 0;
LAB_00b57000:
                if (lVar22 != lVar10) {
                  lVar10 = FUN_00f0cba0(*(undefined8 *)(uVar25 - 0x18));
                  if (*(char *)(lVar10 + 0x10) != '\0') {
joined_r0x00b570bc:
                    if (!bVar3) {
LAB_00b5701c:
                      FUN_00cd7dd0(lVar15,0);
                      lVar13 = FUN_00e7d0bc(lVar15);
                      lVar13 = *(long *)(lVar13 + 0x18);
                      if (lVar13 != 0) {
                        lVar13 = lVar13 + -0x18;
                      }
                      FUN_00cd5f30(lVar13,0,0,0);
                      lVar13 = FUN_00e7d0bc(lVar15);
                      cVar5 = *(char *)(lVar13 + 0x10);
                      goto joined_r0x00b57060;
                    }
                    FUN_00cd5f30(uVar8,0,0,0);
                    break;
                  }
                  if ((*(byte *)(lVar10 + 0x21) >> 5 & 1) == 0) {
                    if (!bVar3) goto LAB_00b5701c;
LAB_00b570ac:
                    if (*(char *)(*(long *)(uVar25 - 0x18) + 0x10) != '\x14')
                    goto joined_r0x00b570bc;
                  }
                  else if (bVar3) {
                    cVar5 = FUN_00e784cc(uVar25 + 0x38,0xffffffff,0x1e);
                    if ((cVar5 == '\0') && (cVar5 = FUN_00ed17cc(uVar25,0x1e), cVar5 == '\0'))
                    goto LAB_00b570ac;
                  }
                  else {
                    cVar5 = FUN_00e784cc(uVar25 + 0x38,0xffffffff,0x1e);
                    if ((cVar5 == '\0') && (cVar5 = FUN_00ed17cc(uVar25,0x1e), cVar5 == '\0'))
                    goto LAB_00b5701c;
                  }
                }
              }
            }
LAB_00b56ef8:
            lVar13 = *(long *)(lVar13 + 8);
          } while (lVar15 + 0x28 != lVar13);
        }
        lVar13 = FUN_00e7d0bc(lVar15);
        cVar5 = *(char *)(lVar13 + 0x10);
joined_r0x00b57060:
        if ((cVar5 == '\x19') && (lVar22 != 0)) {
LAB_00b56f1c:
          FUN_00cd5f30(lVar13,0,0,0);
        }
        else if (cVar5 == '!') {
          if (local_60 != *(long *)(lVar13 + -0x30)) goto LAB_00b56f1c;
        }
        else if (cVar5 == ' ') {
          if (*(long *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18) != local_68)
          goto LAB_00b56f1c;
        }
        else if (((cVar5 == '\x1d') && (local_68 != 0)) && (*(int *)(param_1 + 0x2c) == 9)) {
          FUN_00cd7dd0(lVar15,0);
        }
      }
    }
    lVar22 = *(long *)(param_2 + 0x50);
    while (lVar23 != lVar22) {
      lVar15 = lVar22 + -0x18;
      lVar22 = *(long *)(lVar22 + 8);
      FUN_00cdb1b0(lVar15,0);
      FUN_00cd5460(lVar15,1,0,0);
      FUN_00cb3aa0(lVar15,0,0,0,0);
    }
    FUN_00cd80b8(param_2,0,0,0);
  }
  iVar6 = *(int *)(param_1 + 0x40);
  if (iVar6 == 0) {
    if (*(int *)(param_1 + 0x44) != 0) {
      uVar20 = *(uint *)(param_1 + 0x48);
      uVar8 = (ulong)uVar20;
      if ((uVar20 == 0) || (uVar20 < 0x41)) goto LAB_00b56de8;
      FUN_00b5014c(lVar1);
      if (*(int *)(param_1 + 0x48) == 0) goto LAB_00b56e50;
      operator_delete(*(void **)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined8 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
  }
  else {
    uVar20 = *(uint *)(param_1 + 0x48);
    uVar8 = (ulong)uVar20;
    if (((uint)(iVar6 * 4) < uVar20) && (0x40 < uVar20)) {
      uVar8 = 0x40;
      FUN_00b5014c(lVar1);
      if (iVar6 + -1 != 0) {
        uVar20 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar6 + -1) & 0x1f);
        if ((int)uVar20 < 0x41) {
          uVar20 = 0x40;
        }
        uVar8 = (ulong)uVar20;
      }
      if (*(int *)(param_1 + 0x48) == (int)uVar8) {
        puVar12 = *(undefined8 **)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x40) = 0;
        puVar16 = puVar12 + uVar8 * 2;
        *(undefined4 *)(param_1 + 0x44) = 0;
        for (; puVar12 != puVar16; puVar12 = puVar12 + 2) {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
        }
      }
      else {
        operator_delete(*(void **)(param_1 + 0x38));
        uVar20 = (uint)((int)uVar8 << 2) / 3 + 1;
        uVar20 = uVar20 | uVar20 >> 1;
        uVar20 = uVar20 | uVar20 >> 2;
        uVar20 = uVar20 | uVar20 >> 4;
        uVar20 = uVar20 | uVar20 >> 8;
        lVar1 = (ulong)(uVar20 | uVar20 >> 0x10) + 1;
        *(int *)(param_1 + 0x48) = (int)lVar1;
        puVar12 = operator_new(lVar1 * 0x10);
        *(undefined4 *)(param_1 + 0x40) = 0;
        *(undefined8 **)(param_1 + 0x38) = puVar12;
        *(undefined4 *)(param_1 + 0x44) = 0;
        puVar16 = puVar12 + (ulong)*(uint *)(param_1 + 0x48) * 2;
        for (; puVar12 != puVar16; puVar12 = puVar12 + 2) {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
        }
      }
    }
    else {
LAB_00b56de8:
      plVar24 = *(long **)(param_1 + 0x38);
      plVar14 = plVar24 + uVar8 * 2;
      for (; plVar24 != plVar14; plVar24 = plVar24 + 2) {
        if (*plVar24 != -8) {
          if (((*plVar24 != -0x10) && (((uint)plVar24[1] >> 2 & 1) != 0)) &&
             (puVar12 = (undefined8 *)(plVar24[1] & 0xfffffffffffffff8),
             puVar12 != (undefined8 *)0x0)) {
            if ((undefined8 *)*puVar12 != puVar12 + 2) {
              free((undefined8 *)*puVar12);
            }
            operator_delete(puVar12);
          }
          *plVar24 = -8;
        }
      }
LAB_00b56e50:
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
  }
  iVar6 = *(int *)(param_1 + 0x58);
  if (iVar6 == 0) {
    if (*(int *)(param_1 + 0x5c) == 0) goto LAB_00b56aa4;
    uVar20 = *(uint *)(param_1 + 0x60);
    uVar8 = (ulong)uVar20;
    if ((uVar20 != 0) && (0x40 < uVar20)) {
      operator_delete(*(void **)(param_1 + 0x50));
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined8 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      goto LAB_00b56aa4;
    }
  }
  else {
    uVar20 = *(uint *)(param_1 + 0x60);
    uVar8 = (ulong)uVar20;
    if (((uint)(iVar6 * 4) < uVar20) && (0x40 < uVar20)) {
      if ((iVar6 + -1 == 0) ||
         (uVar21 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar6 + -1) & 0x1f), (int)uVar21 < 0x41)) {
        uVar21 = 0x40;
      }
      else if (uVar20 == uVar21) {
        puVar12 = *(undefined8 **)(param_1 + 0x50);
        *(undefined4 *)(param_1 + 0x58) = 0;
        puVar16 = puVar12 + uVar8 * 2;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        for (; puVar12 != puVar16; puVar12 = puVar12 + 2) {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00b56aa4;
      }
      operator_delete(*(void **)(param_1 + 0x50));
      uVar20 = (uVar21 << 2) / 3 + 1;
      uVar20 = uVar20 | uVar20 >> 1;
      uVar20 = uVar20 | uVar20 >> 2;
      uVar20 = uVar20 | uVar20 >> 4;
      uVar20 = uVar20 | uVar20 >> 8;
      lVar1 = (ulong)(uVar20 | uVar20 >> 0x10) + 1;
      *(int *)(param_1 + 0x60) = (int)lVar1;
      puVar12 = operator_new(lVar1 * 0x10);
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined8 **)(param_1 + 0x50) = puVar12;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      puVar16 = puVar12 + (ulong)*(uint *)(param_1 + 0x60) * 2;
      for (; puVar12 != puVar16; puVar12 = puVar12 + 2) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00b56aa4;
    }
  }
  puVar16 = *(undefined8 **)(param_1 + 0x50);
  puVar12 = puVar16 + uVar8 * 2;
  for (; puVar16 != puVar12; puVar16 = puVar16 + 2) {
    *puVar16 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
LAB_00b56aa4:
  lVar23 = *(long *)(param_1 + 0x70);
  lVar22 = *(long *)(param_1 + 0x68);
  for (lVar1 = lVar22; lVar1 != lVar23; lVar1 = lVar1 + 0x20) {
    if (*(void **)(lVar1 + 8) != (void *)0x0) {
      operator_delete(*(void **)(lVar1 + 8));
    }
  }
  *(long *)(param_1 + 0x70) = lVar22;
  return 1;
}

