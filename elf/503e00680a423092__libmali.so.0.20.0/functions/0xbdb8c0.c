// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00bdb8c0
// address: 0xbdb8c0
// body: available
// range: 0xbdb8c0-0xbdc617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00bdb8c0(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  uint uVar15;
  long lVar16;
  byte bVar17;
  long lVar18;
  uint uVar19;
  long *plVar20;
  long *plVar21;
  undefined8 *puVar22;
  long *plVar23;
  undefined1 auVar24 [16];
  char local_31;
  long *local_30;
  uint local_28;
  undefined4 local_24;
  long local_20 [4];
  
  lVar6 = FUN_00db1a10();
  if ((lVar6 == 0) || (cVar4 = FUN_00db188c(param_1), cVar4 == '\0')) {
    return '\0';
  }
  cVar4 = '\0';
  if (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 8)) {
    return '\0';
  }
  lVar7 = FUN_00db3298(param_1);
  if (lVar7 == 0) {
    local_30 = local_20;
    local_28 = 0;
    local_24 = 4;
    FUN_00db2ec0(param_1,&local_30);
    goto LAB_00bdbcd4;
  }
  lVar8 = FUN_00db1a10(param_1);
  lVar9 = *(long *)(*(long *)(lVar8 + 0x38) + 0x50);
  if ((lVar9 == 0) || (lVar8 != lVar9 + -0x18)) {
    lVar9 = *(long *)(lVar8 + 8);
    if (lVar9 == 0) {
      lVar9 = 0;
    }
    else {
      do {
        lVar10 = FUN_00f0b6b8(lVar9);
        if ((byte)(*(char *)(lVar10 + 0x10) - 0x19U) < 10) break;
        lVar9 = *(long *)(lVar9 + 8);
      } while (lVar9 != 0);
    }
    do {
      if (lVar9 == 0) goto LAB_00bdbf4c;
      lVar10 = FUN_00f0b6b8(lVar9);
      lVar10 = FUN_00e7d0bc(*(undefined8 *)(lVar10 + 0x28));
      if (((*(char *)(lVar10 + 0x10) != '\x1a') || ((*(uint *)(lVar10 + 0x14) & 0xfffffff) != 3)) ||
         (lVar16 = *(long *)(lVar10 + -0x48), *(char *)(lVar16 + 0x10) != '\r')) break;
      if (*(uint *)(lVar16 + 0x20) < 0x41) {
        lVar16 = *(long *)(lVar16 + 0x18);
      }
      else {
        lVar16 = **(long **)(lVar16 + 0x18);
      }
      lVar18 = *(long *)(lVar10 + -0x18);
      if (lVar16 == 0) {
        lVar18 = *(long *)(lVar10 + -0x30);
      }
      if (lVar8 == lVar18) break;
      lVar9 = *(long *)(lVar9 + 8);
      while( true ) {
        if (lVar9 == 0) goto LAB_00bdbf4c;
        lVar10 = FUN_00f0b6b8(lVar9);
        if ((byte)(*(char *)(lVar10 + 0x10) - 0x19U) < 10) break;
        lVar9 = *(long *)(lVar9 + 8);
      }
    } while( true );
  }
  local_30 = local_20;
  local_28 = 0;
  local_24 = 4;
  FUN_00db2ec0(param_1,&local_30);
  local_31 = '\0';
  auVar24 = FUN_00e7d928(lVar7);
  lVar7 = auVar24._0_8_;
  if (lVar7 != auVar24._8_8_) {
    do {
      uVar13 = (ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff;
      uVar5 = (uint)uVar13;
      if (uVar5 == 0) {
        lVar8 = 0x17ffffffe8;
      }
      else {
        lVar8 = (ulong)*(uint *)(lVar7 + 0x38) * 0x18;
        if ((*(byte *)(lVar7 + 0x17) & 0x40) == 0) {
          uVar15 = 0;
          lVar8 = lVar7 + lVar8 + uVar13 * -0x18;
          do {
            if (*local_30 == *(long *)(lVar8 + 8)) {
              lVar8 = (ulong)uVar15 * 0x18;
              goto LAB_00bdba6c;
            }
            uVar15 = uVar15 + 1;
            lVar8 = lVar8 + 8;
          } while (uVar5 != uVar15);
        }
        else {
          uVar15 = 0;
          lVar8 = *(long *)(lVar7 + -8) + lVar8;
          do {
            if (*local_30 == *(long *)(lVar8 + 8)) {
              lVar8 = (ulong)uVar15 * 0x18;
              goto LAB_00bdba6c;
            }
            uVar15 = uVar15 + 1;
            lVar8 = lVar8 + 8;
          } while (uVar5 != uVar15);
        }
        lVar8 = 0x17ffffffe8;
      }
LAB_00bdba6c:
      bVar17 = *(byte *)(lVar7 + 0x17) & 0x40;
      if (bVar17 == 0) {
        lVar9 = lVar7 + uVar13 * -0x18;
      }
      else {
        lVar9 = *(long *)(lVar7 + -8);
      }
      plVar21 = local_30 + 1;
      lVar9 = *(long *)(lVar9 + lVar8);
      lVar8 = (long)(((ulong)local_28 - 1) * 8) >> 5;
      plVar23 = plVar21 + ((ulong)local_28 - 1);
      if (0 < lVar8) {
        lVar10 = lVar7 + uVar13 * -0x18;
LAB_00bdbaa8:
        if (uVar5 == 0) {
          lVar16 = 0x17ffffffe8;
          goto LAB_00bdbae8;
        }
        lVar16 = (ulong)*(uint *)(lVar7 + 0x38) * 0x18;
        if (bVar17 == 0) {
          lVar16 = lVar10 + lVar16;
          uVar15 = 0;
          do {
            if (*plVar21 == *(long *)(lVar16 + 8)) goto LAB_00bdbae4;
            uVar15 = uVar15 + 1;
            lVar16 = lVar16 + 8;
          } while (uVar5 != uVar15);
          lVar16 = 0x17ffffffe8;
          lVar18 = lVar10;
        }
        else {
          lVar18 = *(long *)(lVar7 + -8);
          uVar15 = 0;
          lVar16 = lVar18 + lVar16;
          do {
            if (*plVar21 == *(long *)(lVar16 + 8)) goto LAB_00bdbae4;
            uVar15 = uVar15 + 1;
            lVar16 = lVar16 + 8;
          } while (uVar5 != uVar15);
          lVar16 = 0x17ffffffe8;
        }
        goto LAB_00bdbaf4;
      }
LAB_00bdbc14:
      lVar8 = (long)plVar23 - (long)plVar21 >> 3;
      if (lVar8 == 2) {
LAB_00bdc338:
        if (uVar5 == 0) {
          lVar8 = 0x17ffffffe8;
LAB_00bdc2ac:
          if (bVar17 == 0) goto LAB_00bdc3ec;
          lVar10 = *(long *)(lVar7 + -8);
        }
        else {
          lVar8 = (ulong)*(uint *)(lVar7 + 0x38) * 0x18;
          if (bVar17 == 0) {
            uVar15 = 0;
            lVar8 = lVar7 + lVar8 + uVar13 * -0x18;
            do {
              if (*plVar21 == *(long *)(lVar8 + 8)) {
                lVar8 = (ulong)uVar15 * 0x18;
                goto LAB_00bdc2ac;
              }
              uVar15 = uVar15 + 1;
              lVar8 = lVar8 + 8;
            } while (uVar5 != uVar15);
            lVar8 = 0x17ffffffe8;
LAB_00bdc3ec:
            lVar10 = lVar7 + uVar13 * -0x18;
          }
          else {
            lVar10 = *(long *)(lVar7 + -8);
            uVar15 = 0;
            lVar8 = lVar10 + lVar8;
            do {
              if (*plVar21 == *(long *)(lVar8 + 8)) {
                lVar8 = (ulong)uVar15 * 0x18;
                goto LAB_00bdc2ac;
              }
              uVar15 = uVar15 + 1;
              lVar8 = lVar8 + 8;
            } while (uVar5 != uVar15);
            lVar8 = 0x17ffffffe8;
          }
        }
        if (lVar9 == *(long *)(lVar10 + lVar8)) {
          plVar21 = plVar21 + 1;
LAB_00bdc2c8:
          if (uVar5 == 0) {
            lVar8 = 0x17ffffffe8;
LAB_00bdc114:
            if (bVar17 == 0) goto LAB_00bdc400;
            lVar10 = *(long *)(lVar7 + -8);
          }
          else {
            lVar8 = (ulong)*(uint *)(lVar7 + 0x38) * 0x18;
            if (bVar17 == 0) {
              uVar15 = 0;
              lVar8 = lVar7 + lVar8 + uVar13 * -0x18;
              do {
                if (*plVar21 == *(long *)(lVar8 + 8)) {
                  lVar8 = (ulong)uVar15 * 0x18;
                  goto LAB_00bdc114;
                }
                uVar15 = uVar15 + 1;
                lVar8 = lVar8 + 8;
              } while (uVar5 != uVar15);
              lVar8 = 0x17ffffffe8;
LAB_00bdc400:
              lVar10 = lVar7 + uVar13 * -0x18;
            }
            else {
              lVar10 = *(long *)(lVar7 + -8);
              uVar15 = 0;
              lVar8 = lVar10 + lVar8;
              do {
                if (*plVar21 == *(long *)(lVar8 + 8)) {
                  lVar8 = (ulong)uVar15 * 0x18;
                  goto LAB_00bdc114;
                }
                uVar15 = uVar15 + 1;
                lVar8 = lVar8 + 8;
              } while (uVar5 != uVar15);
              lVar8 = 0x17ffffffe8;
            }
          }
          if (lVar9 == *(long *)(lVar10 + lVar8)) goto LAB_00bdbc34;
        }
LAB_00bdc130:
        if (plVar23 == plVar21) goto LAB_00bdbc34;
        uVar5 = 1;
LAB_00bdc13c:
        uVar15 = uVar5;
        cVar4 = local_31;
        if (local_31 == '\0') goto LAB_00bdbcd4;
        goto LAB_00bdc148;
      }
      if (lVar8 == 3) {
        if (uVar5 == 0) {
          lVar8 = 0x17ffffffe8;
LAB_00bdc31c:
          if (bVar17 == 0) goto LAB_00bdc414;
          lVar10 = *(long *)(lVar7 + -8);
        }
        else {
          lVar8 = (ulong)*(uint *)(lVar7 + 0x38) * 0x18;
          if (bVar17 == 0) {
            uVar15 = 0;
            lVar8 = lVar7 + lVar8 + uVar13 * -0x18;
            do {
              if (*plVar21 == *(long *)(lVar8 + 8)) {
                lVar8 = (ulong)uVar15 * 0x18;
                goto LAB_00bdc31c;
              }
              uVar15 = uVar15 + 1;
              lVar8 = lVar8 + 8;
            } while (uVar5 != uVar15);
            lVar8 = 0x17ffffffe8;
LAB_00bdc414:
            lVar10 = lVar7 + uVar13 * -0x18;
          }
          else {
            lVar10 = *(long *)(lVar7 + -8);
            uVar15 = 0;
            lVar8 = lVar10 + lVar8;
            do {
              if (*plVar21 == *(long *)(lVar8 + 8)) {
                lVar8 = (ulong)uVar15 * 0x18;
                goto LAB_00bdc31c;
              }
              uVar15 = uVar15 + 1;
              lVar8 = lVar8 + 8;
            } while (uVar5 != uVar15);
            lVar8 = 0x17ffffffe8;
          }
        }
        if (lVar9 == *(long *)(lVar10 + lVar8)) {
          plVar21 = plVar21 + 1;
          goto LAB_00bdc338;
        }
        goto LAB_00bdc130;
      }
      if (lVar8 == 1) goto LAB_00bdc2c8;
LAB_00bdbc34:
      if (0x17 < *(byte *)(lVar9 + 0x10)) {
        uVar11 = FUN_00e7d0bc(lVar6);
        cVar4 = FUN_00db2a7c(param_1,lVar9,&local_31,uVar11);
        if (cVar4 == '\0') {
          uVar5 = 0;
          goto LAB_00bdc13c;
        }
      }
      lVar8 = *(long *)(lVar7 + 0x20);
      if (lVar8 == 0) goto LAB_00bdc088;
      lVar7 = 0;
      if (*(char *)(lVar8 + -8) == 'N') {
        lVar7 = lVar8 + -0x18;
      }
    } while (auVar24._8_8_ != lVar7);
  }
  if (local_31 == '\0') {
LAB_00bdbc8c:
    plVar23 = *(long **)(param_1 + 0x28);
    for (plVar21 = *(long **)(param_1 + 0x20); plVar21 != plVar23; plVar21 = plVar21 + 1) {
      lVar6 = *plVar21 + 0x28;
      for (lVar7 = *(long *)(*plVar21 + 0x30); lVar7 != lVar6; lVar7 = *(long *)(lVar7 + 8)) {
        if (lVar7 == 0) {
          lVar8 = 0;
        }
        else {
          lVar8 = lVar7 + -0x18;
        }
        cVar4 = FUN_00eceafc(lVar8);
        if ((cVar4 != '\0') || (cVar4 = FUN_00ecedf0(lVar8), cVar4 != '\0')) {
          if (lVar7 != lVar6) goto LAB_00bdbcd0;
          break;
        }
      }
    }
    FUN_00dfa4dc(param_3,param_1);
    cVar4 = FUN_00de2888();
    if (cVar4 == '\0') {
      FUN_00ce5144(param_1,param_2,param_3,param_4);
      do {
        cVar4 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x13bbd58,0x10);
        if (bVar2) {
          cVar4 = ExclusiveMonitorsStatus();
          DAT_013bbd58 = DAT_013bbd58 + 1;
        }
      } while (cVar4 != '\0');
      cVar4 = '\x02';
      if (DAT_013bbd5c == '\0') {
        FUN_01002ae4();
      }
      goto LAB_00bdbcd4;
    }
  }
  else {
    uVar5 = 1;
    uVar15 = 0;
LAB_00bdc148:
    iVar1 = *(int *)(param_3 + 0x228);
    if ((iVar1 != 0) || (*(int *)(param_3 + 0x22c) != 0)) {
      uVar12 = *(uint *)(param_3 + 0x230);
      if (((uint)(iVar1 * 4) < uVar12) && (0x40 < uVar12)) {
        plVar21 = *(long **)(param_3 + 0x220);
        plVar23 = plVar21 + (ulong)uVar12 * 5;
        if (plVar21 == plVar23) {
          if (iVar1 == 0) {
LAB_00bdc5fc:
            operator_delete(*(void **)(param_3 + 0x220));
            *(undefined4 *)(param_3 + 0x230) = 0;
            *(undefined8 *)(param_3 + 0x220) = 0;
            *(undefined4 *)(param_3 + 0x228) = 0;
            *(undefined4 *)(param_3 + 0x22c) = 0;
            goto LAB_00bdc230;
          }
          if (iVar1 != 1) goto LAB_00bdc1d0;
          uVar19 = 0x40;
        }
        else {
          do {
            if (((*plVar21 != -8) && (*plVar21 != -0x10)) && ((long *)plVar21[1] != plVar21 + 3)) {
              free((long *)plVar21[1]);
            }
            plVar21 = plVar21 + 5;
          } while (plVar23 != plVar21);
          uVar12 = *(uint *)(param_3 + 0x230);
          if (iVar1 == 0) {
            if (uVar12 != 0) goto LAB_00bdc5fc;
            goto LAB_00bdc510;
          }
          uVar19 = 0x40;
          if (iVar1 != 1) {
LAB_00bdc1d0:
            uVar19 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f);
            if ((int)uVar19 < 0x41) {
              uVar19 = 0x40;
            }
          }
          if (uVar19 == uVar12) {
            puVar14 = *(undefined8 **)(param_3 + 0x220);
            *(undefined4 *)(param_3 + 0x228) = 0;
            *(undefined4 *)(param_3 + 0x22c) = 0;
            puVar22 = puVar14 + (ulong)uVar19 * 5;
            for (; puVar14 != puVar22; puVar14 = puVar14 + 5) {
              if (puVar14 != (undefined8 *)0x0) {
                *puVar14 = 0xfffffffffffffff8;
              }
            }
            goto LAB_00bdc230;
          }
        }
        operator_delete(*(void **)(param_3 + 0x220));
        uVar12 = (uVar19 << 2) / 3 + 1;
        uVar12 = uVar12 | uVar12 >> 1;
        uVar12 = uVar12 | uVar12 >> 2;
        uVar12 = uVar12 | uVar12 >> 4;
        uVar12 = uVar12 | uVar12 >> 8;
        lVar6 = (ulong)(uVar12 | uVar12 >> 0x10) + 1;
        *(int *)(param_3 + 0x230) = (int)lVar6;
        puVar14 = operator_new(lVar6 * 0x28);
        *(undefined4 *)(param_3 + 0x228) = 0;
        *(undefined8 **)(param_3 + 0x220) = puVar14;
        *(undefined4 *)(param_3 + 0x22c) = 0;
        puVar22 = puVar14 + (ulong)*(uint *)(param_3 + 0x230) * 5;
        for (; puVar14 != puVar22; puVar14 = puVar14 + 5) {
          if (puVar14 != (undefined8 *)0x0) {
            *puVar14 = 0xfffffffffffffff8;
          }
        }
      }
      else {
        plVar21 = *(long **)(param_3 + 0x220);
        plVar23 = plVar21 + (ulong)uVar12 * 5;
        for (; plVar21 != plVar23; plVar21 = plVar21 + 5) {
          if (*plVar21 != -8) {
            if ((*plVar21 != -0x10) && ((long *)plVar21[1] != plVar21 + 3)) {
              free((long *)plVar21[1]);
            }
            *plVar21 = -8;
          }
        }
LAB_00bdc510:
        *(undefined4 *)(param_3 + 0x228) = 0;
        *(undefined4 *)(param_3 + 0x22c) = 0;
      }
    }
LAB_00bdc230:
    if (uVar15 < uVar5) goto LAB_00bdbc8c;
  }
LAB_00bdbcd0:
  cVar4 = local_31;
LAB_00bdbcd4:
  if (local_30 != local_20) {
    free(local_30);
  }
  return cVar4;
LAB_00bdbae4:
  lVar16 = (ulong)uVar15 * 0x18;
LAB_00bdbae8:
  lVar18 = lVar10;
  if (bVar17 != 0) {
    lVar18 = *(long *)(lVar7 + -8);
  }
LAB_00bdbaf4:
  if (lVar9 != *(long *)(lVar18 + lVar16)) goto LAB_00bdc130;
  if (uVar5 == 0) {
    lVar16 = 0x17ffffffe8;
    goto LAB_00bdbb40;
  }
  lVar16 = (ulong)*(uint *)(lVar7 + 0x38) * 0x18;
  if (bVar17 == 0) {
    lVar16 = lVar10 + lVar16;
    uVar15 = 0;
    do {
      if (plVar21[1] == *(long *)(lVar16 + 8)) goto LAB_00bdbb3c;
      uVar15 = uVar15 + 1;
      lVar16 = lVar16 + 8;
    } while (uVar5 != uVar15);
    lVar16 = 0x17ffffffe8;
    lVar18 = lVar10;
  }
  else {
    lVar18 = *(long *)(lVar7 + -8);
    uVar15 = 0;
    lVar16 = lVar18 + lVar16;
    do {
      if (plVar21[1] == *(long *)(lVar16 + 8)) goto LAB_00bdbb3c;
      uVar15 = uVar15 + 1;
      lVar16 = lVar16 + 8;
    } while (uVar5 != uVar15);
    lVar16 = 0x17ffffffe8;
  }
LAB_00bdbb4c:
  if (lVar9 != *(long *)(lVar18 + lVar16)) {
    plVar21 = plVar21 + 1;
    goto LAB_00bdc130;
  }
  if (uVar5 == 0) {
    lVar16 = 0x17ffffffe8;
LAB_00bdbb98:
    lVar18 = lVar10;
    if (bVar17 != 0) {
      lVar18 = *(long *)(lVar7 + -8);
    }
  }
  else {
    lVar16 = (ulong)*(uint *)(lVar7 + 0x38) * 0x18;
    if (bVar17 == 0) {
      lVar16 = lVar10 + lVar16;
      uVar15 = 0;
      do {
        if (plVar21[2] == *(long *)(lVar16 + 8)) goto LAB_00bdbb94;
        uVar15 = uVar15 + 1;
        lVar16 = lVar16 + 8;
      } while (uVar5 != uVar15);
      lVar16 = 0x17ffffffe8;
      lVar18 = lVar10;
    }
    else {
      lVar18 = *(long *)(lVar7 + -8);
      uVar15 = 0;
      lVar16 = lVar18 + lVar16;
      do {
        if (plVar21[2] == *(long *)(lVar16 + 8)) goto LAB_00bdbb94;
        uVar15 = uVar15 + 1;
        lVar16 = lVar16 + 8;
      } while (uVar5 != uVar15);
      lVar16 = 0x17ffffffe8;
    }
  }
  if (lVar9 != *(long *)(lVar18 + lVar16)) {
    plVar21 = plVar21 + 2;
    goto LAB_00bdc130;
  }
  if (uVar5 == 0) {
    lVar16 = 0x17ffffffe8;
LAB_00bdbbf0:
    lVar18 = lVar10;
    if (bVar17 != 0) {
      lVar18 = *(long *)(lVar7 + -8);
    }
  }
  else {
    lVar16 = (ulong)*(uint *)(lVar7 + 0x38) * 0x18;
    if (bVar17 == 0) {
      lVar16 = lVar10 + lVar16;
      uVar15 = 0;
      do {
        if (plVar21[3] == *(long *)(lVar16 + 8)) goto LAB_00bdbbec;
        uVar15 = uVar15 + 1;
        lVar16 = lVar16 + 8;
      } while (uVar5 != uVar15);
      lVar16 = 0x17ffffffe8;
      lVar18 = lVar10;
    }
    else {
      lVar18 = *(long *)(lVar7 + -8);
      uVar15 = 0;
      lVar16 = lVar18 + lVar16;
      do {
        if (plVar21[3] == *(long *)(lVar16 + 8)) goto LAB_00bdbbec;
        uVar15 = uVar15 + 1;
        lVar16 = lVar16 + 8;
      } while (uVar5 != uVar15);
      lVar16 = 0x17ffffffe8;
    }
  }
  if (lVar9 != *(long *)(lVar18 + lVar16)) {
    plVar21 = plVar21 + 3;
    goto LAB_00bdc130;
  }
  plVar21 = plVar21 + 4;
  if (plVar21 == local_30 + lVar8 * 4 + 1) goto LAB_00bdbc14;
  goto LAB_00bdbaa8;
LAB_00bdbb3c:
  lVar16 = (ulong)uVar15 * 0x18;
LAB_00bdbb40:
  lVar18 = lVar10;
  if (bVar17 != 0) {
    lVar18 = *(long *)(lVar7 + -8);
  }
  goto LAB_00bdbb4c;
LAB_00bdbb94:
  lVar16 = (ulong)uVar15 * 0x18;
  goto LAB_00bdbb98;
LAB_00bdbbec:
  lVar16 = (ulong)uVar15 * 0x18;
  goto LAB_00bdbbf0;
LAB_00bdbf4c:
  auVar24 = FUN_00e7d928(lVar7);
  puVar14 = auVar24._0_8_;
  while( true ) {
    if (auVar24._8_8_ == puVar14) {
      FUN_00ce5144(param_1,param_2,param_3,param_4);
      do {
        cVar4 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x13bbd58,0x10);
        if (bVar2) {
          cVar4 = ExclusiveMonitorsStatus();
          DAT_013bbd58 = DAT_013bbd58 + 1;
        }
      } while (cVar4 != '\0');
      if (DAT_013bbd5c == '\0') {
        FUN_01002ae4();
        return '\x02';
      }
      return '\x02';
    }
    if ((*(byte *)((long)puVar14 + 0x17) >> 6 & 1) == 0) {
      plVar21 = puVar14 + ((ulong)*(uint *)((long)puVar14 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar21 = (long *)puVar14[-1];
    }
    plVar23 = plVar21 + ((ulong)*(uint *)((long)puVar14 + 0x14) & 0xfffffff) * 3;
    lVar6 = FUN_00e939c8(*puVar14);
    if (plVar21 != plVar23) {
      if (lVar6 == 0) {
        do {
          if (*plVar21 != 0) {
            uVar13 = plVar21[2];
            *(long *)(uVar13 & 0xfffffffffffffffc) = plVar21[1];
            lVar6 = plVar21[1];
            if (lVar6 != 0) {
              *(ulong *)(lVar6 + 0x10) = uVar13 & 0xfffffffffffffffc | *(ulong *)(lVar6 + 0x10) & 3;
            }
          }
          plVar20 = plVar21 + 3;
          *plVar21 = 0;
          plVar21 = plVar20;
        } while (plVar20 != plVar23);
      }
      else {
        do {
          if (*plVar21 != 0) {
            uVar13 = plVar21[2];
            *(long *)(uVar13 & 0xfffffffffffffffc) = plVar21[1];
            lVar7 = plVar21[1];
            if (lVar7 != 0) {
              *(ulong *)(lVar7 + 0x10) = uVar13 & 0xfffffffffffffffc | *(ulong *)(lVar7 + 0x10) & 3;
            }
          }
          *plVar21 = lVar6;
          lVar7 = *(long *)(lVar6 + 8);
          plVar21[1] = lVar7;
          if (lVar7 != 0) {
            *(ulong *)(lVar7 + 0x10) = *(ulong *)(lVar7 + 0x10) & 3 | (ulong)(plVar21 + 1);
          }
          plVar21[2] = lVar6 + 8U | plVar21[2] & 3U;
          *(long **)(lVar6 + 8) = plVar21;
          plVar21 = plVar21 + 3;
        } while (plVar21 != plVar23);
      }
    }
    lVar6 = puVar14[4];
    if (lVar6 == 0) break;
    puVar14 = (undefined8 *)0x0;
    if (*(char *)(lVar6 + -8) == 'N') {
      puVar14 = (undefined8 *)(lVar6 + -0x18);
    }
  }
LAB_00bdc088:
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0xbdc090);
  (*pcVar3)();
}

