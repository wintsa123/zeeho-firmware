// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00cafdd0
// address: 0xcafdd0
// body: available
// range: 0xcafdd0-0xcb0c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cafdd0(long param_1,ulong ******param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong ******ppppppuVar13;
  ulong *******pppppppuVar14;
  ulong ******ppppppuVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong *****pppppuVar19;
  ulong ******ppppppuVar20;
  ulong uVar21;
  ulong uVar22;
  int iVar23;
  ulong uVar24;
  int iVar25;
  ulong uVar26;
  ulong *puVar27;
  ulong *******pppppppuVar28;
  ulong *puVar29;
  ulong *puVar30;
  ulong uVar31;
  uint uVar32;
  uint uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong *****pppppuVar36;
  ulong *******pppppppuVar37;
  void *pvVar38;
  ulong ******ppppppuVar39;
  ulong *puVar40;
  uint uVar41;
  undefined8 local_238;
  ulong *******local_230;
  void *local_228;
  undefined8 *local_220;
  undefined8 *local_218;
  ulong *******local_210;
  uint local_208;
  uint local_204;
  ulong *******local_200 [64];
  
  uVar9 = FUN_00e7d0bc(param_2);
  uVar10 = FUN_00ecf01c(uVar9,0);
  pppppuVar36 = param_2[1];
  local_228 = (void *)0x0;
  local_220 = (undefined8 *)0x0;
  local_218 = (undefined8 *)0x0;
  if (pppppuVar36 == (ulong *****)0x0) {
    pppppuVar36 = (ulong *****)0x0;
  }
  else {
    do {
      lVar11 = FUN_00f0b6b8(pppppuVar36);
      if ((byte)(*(char *)(lVar11 + 0x10) - 0x19U) < 10) break;
      pppppuVar36 = (ulong *****)pppppuVar36[1];
    } while (pppppuVar36 != (ulong *****)0x0);
  }
  while (pppppuVar36 != (ulong *****)0x0) {
    lVar11 = FUN_00f0b6b8(pppppuVar36);
    local_238 = *(undefined8 *)(lVar11 + 0x28);
    if (local_220 == local_218) {
      FUN_0077236c(&local_228,&local_238);
    }
    else {
      if (local_220 != (undefined8 *)0x0) {
        *local_220 = local_238;
      }
      local_220 = local_220 + 1;
    }
    do {
      pppppuVar36 = (ulong *****)pppppuVar36[1];
      if (pppppuVar36 == (ulong *****)0x0) goto LAB_00cafea0;
      lVar11 = FUN_00f0b6b8(pppppuVar36);
    } while (9 < (byte)(*(char *)(lVar11 + 0x10) - 0x19U));
  }
LAB_00cafea0:
  lVar11 = *(long *)(uVar10 + 8);
  if (lVar11 == 0) {
    lVar11 = 0;
  }
  else {
    do {
      lVar12 = FUN_00f0b6b8(lVar11);
      if ((byte)(*(char *)(lVar12 + 0x10) - 0x19U) < 10) break;
      lVar11 = *(long *)(lVar11 + 8);
    } while (lVar11 != 0);
  }
  do {
    if (lVar11 == 0) break;
    lVar12 = FUN_00f0b6b8(lVar11);
    ppppppuVar39 = *(ulong *******)(lVar12 + 0x28);
    if ((ppppppuVar39 != param_2) &&
       (cVar7 = FUN_00eb6d5c(param_1,uVar10,ppppppuVar39), cVar7 == '\0')) {
      uVar8 = *(uint *)(param_1 + 0x28);
      lVar12 = *(long *)(param_1 + 0x18);
      if (uVar8 != 0) {
        uVar31 = (ulong)(((uint)((ulong)ppppppuVar39 >> 4) & 0xfffffff ^ (uint)ppppppuVar39 >> 9) &
                        uVar8 - 1);
        lVar4 = uVar31 * 0x10;
        if (ppppppuVar39 == *(ulong *******)(lVar12 + lVar4)) {
LAB_00cb0024:
          if ((lVar12 + lVar4 != lVar12 + (ulong)uVar8 * 0x10) &&
             (*(long *)(lVar12 + lVar4 + 8) != 0)) {
            bVar5 = false;
            goto LAB_00caff2c;
          }
        }
        else if (*(ulong *******)(lVar12 + lVar4) != (ulong ******)0xfffffffffffffff8) {
          iVar23 = 1;
          do {
            uVar3 = (int)uVar31 + iVar23;
            iVar23 = iVar23 + 1;
            uVar31 = (ulong)(uVar3 & uVar8 - 1);
            lVar4 = uVar31 * 0x10;
            if (ppppppuVar39 == *(ulong *******)(lVar12 + lVar4)) goto LAB_00cb0024;
          } while (*(ulong *******)(lVar12 + lVar4) != (ulong ******)0xfffffffffffffff8);
        }
      }
    }
    do {
      lVar11 = *(long *)(lVar11 + 8);
      if (lVar11 == 0) goto LAB_00caff28;
      lVar12 = FUN_00f0b6b8(lVar11);
    } while (9 < (byte)(*(char *)(lVar12 + 0x10) - 0x19U));
  } while( true );
LAB_00caff28:
  bVar5 = true;
LAB_00caff2c:
  uVar31 = (long)local_220 - (long)local_228 >> 3;
  if (uVar31 != 0) {
    uVar8 = *(uint *)(param_1 + 0x28);
    uVar21 = 0;
    puVar40 = *(ulong **)(param_1 + 0x18);
    uVar3 = uVar8 - 1;
    puVar29 = puVar40 + (ulong)uVar8 * 2;
    do {
      uVar26 = *(ulong *)((long)local_228 + uVar21 * 8);
      if (uVar8 != 0) {
        uVar33 = (uint)(uVar26 >> 9) & 0x7fffff;
        uVar32 = (uint)(uVar26 >> 4) & 0xfffffff;
        uVar22 = (ulong)((uVar33 ^ uVar32) & uVar3);
        if (uVar26 == puVar40[uVar22 * 2]) {
LAB_00caff60:
          if ((puVar29 != puVar40 + uVar22 * 2) && ((puVar40 + uVar22 * 2)[1] != 0)) {
            if (uVar26 != 0) {
              uVar21 = (ulong)((int)uVar21 + 1);
              if (uVar21 < uVar31) goto LAB_00cb0090;
              goto LAB_00cb0188;
            }
            break;
          }
        }
        else if (puVar40[uVar22 * 2] != 0xfffffffffffffff8) {
          iVar23 = 1;
          do {
            uVar41 = (int)uVar22 + iVar23;
            iVar23 = iVar23 + 1;
            uVar22 = (ulong)(uVar41 & uVar3);
            if (uVar26 == puVar40[uVar22 * 2]) goto LAB_00caff60;
          } while (puVar40[uVar22 * 2] != 0xfffffffffffffff8);
        }
      }
      uVar21 = (ulong)((int)uVar21 + 1);
    } while (uVar21 < uVar31);
  }
  if (local_228 == (void *)0x0) {
    return;
  }
  goto LAB_00cb0058;
LAB_00cb0090:
  do {
    uVar24 = *(ulong *)((long)local_228 + uVar21 * 8);
    uVar22 = (ulong)(((uint)(uVar24 >> 4) & 0xfffffff ^ (uint)uVar24 >> 9) & uVar3);
    puVar27 = puVar40 + uVar22 * 2;
    uVar34 = puVar40[uVar22 * 2];
    puVar18 = puVar27;
    if (uVar24 != uVar34) {
      iVar23 = 1;
      uVar17 = uVar22;
      uVar35 = uVar34;
      do {
        if (uVar35 == 0xfffffffffffffff8) goto LAB_00cb0170;
        uVar32 = (int)uVar17 + iVar23;
        iVar23 = iVar23 + 1;
        uVar17 = (ulong)(uVar32 & uVar3);
        puVar18 = puVar40 + uVar17 * 2;
        uVar35 = puVar40[uVar17 * 2];
      } while (uVar24 != uVar35);
    }
    if ((puVar29 != puVar18) && (puVar18[1] != 0)) {
      lVar11 = *(long *)(*(long *)(uVar26 + 0x38) + 0x50);
      if (lVar11 == 0) {
        uVar17 = 0;
      }
      else {
        uVar17 = lVar11 - 0x18;
      }
      if ((uVar24 == uVar17) || (uVar26 == uVar17)) {
        uVar26 = uVar17;
      }
      else {
        uVar17 = (ulong)(((uint)(uVar26 >> 4) & 0xfffffff ^ (uint)uVar26 >> 9) & uVar3);
        if (uVar26 == puVar40[uVar17 * 2]) {
LAB_00cb0108:
          if (puVar29 == puVar40 + uVar17 * 2) {
LAB_00cb04bc:
            puVar18 = (ulong *)0x0;
          }
          else {
            puVar18 = (ulong *)(puVar40 + uVar17 * 2)[1];
          }
        }
        else {
          if (puVar40[uVar17 * 2] == 0xfffffffffffffff8) goto LAB_00cb04bc;
          iVar23 = 1;
          do {
            uVar32 = (int)uVar17 + iVar23;
            iVar23 = iVar23 + 1;
            uVar17 = (ulong)(uVar32 & uVar3);
            if (uVar26 == puVar40[uVar17 * 2]) goto LAB_00cb0108;
          } while (puVar40[uVar17 * 2] != 0xfffffffffffffff8);
          puVar18 = (ulong *)0x0;
        }
        if (uVar24 == uVar34) {
LAB_00cb011c:
          if (((puVar29 != puVar27) && (puVar27 = (ulong *)puVar27[1], puVar27 != (ulong *)0x0)) &&
             (puVar18 != (ulong *)0x0)) {
            if (puVar27 != puVar18) {
              uVar32 = (uint)puVar27[2];
              do {
                uVar33 = (uint)puVar18[2];
                if (uVar33 < uVar32) {
                  puVar30 = puVar18;
                  puVar18 = puVar27;
                }
                else {
                  uVar33 = uVar32;
                  puVar30 = puVar27;
                }
                puVar27 = puVar30;
                puVar18 = (ulong *)puVar18[1];
              } while ((puVar18 != puVar27) && (uVar32 = uVar33, puVar18 != (ulong *)0x0));
              if (puVar18 == (ulong *)0x0) goto LAB_00cb02c4;
            }
            uVar26 = *puVar18;
            goto LAB_00cb0170;
          }
        }
        else if (uVar34 != 0xfffffffffffffff8) {
          iVar23 = 1;
          do {
            uVar32 = (int)uVar22 + iVar23;
            iVar23 = iVar23 + 1;
            uVar22 = (ulong)(uVar32 & uVar3);
            puVar27 = puVar40 + uVar22 * 2;
            if (uVar24 == puVar40[uVar22 * 2]) goto LAB_00cb011c;
          } while (puVar40[uVar22 * 2] != 0xfffffffffffffff8);
        }
LAB_00cb02c4:
        uVar26 = 0;
      }
    }
LAB_00cb0170:
    uVar21 = (ulong)((int)uVar21 + 1);
  } while (uVar21 < uVar31);
  uVar33 = (uint)(uVar26 >> 9) & 0x7fffff;
  uVar32 = (uint)(uVar26 >> 4) & 0xfffffff;
LAB_00cb0188:
  uVar31 = (ulong)((uVar33 ^ uVar32) & uVar3);
  if (puVar40[uVar31 * 2] == uVar26) {
LAB_00cb01a4:
    if (puVar29 != puVar40 + uVar31 * 2) {
      ppppppuVar39 = (ulong ******)(puVar40 + uVar31 * 2)[1];
      goto LAB_00cb01b0;
    }
    *(undefined1 *)(param_1 + 0x40) = 0;
    ppppppuVar39 = (ulong ******)0x0;
  }
  else {
    ppppppuVar39 = (ulong ******)0x0;
    if (puVar40[uVar31 * 2] != 0xfffffffffffffff8) {
      iVar23 = 1;
      do {
        uVar32 = (int)uVar31 + iVar23;
        iVar23 = iVar23 + 1;
        uVar31 = (ulong)(uVar32 & uVar3);
        if (uVar26 == puVar40[uVar31 * 2]) goto LAB_00cb01a4;
      } while (puVar40[uVar31 * 2] != 0xfffffffffffffff8);
      ppppppuVar39 = (ulong ******)0x0;
    }
LAB_00cb01b0:
    *(undefined1 *)(param_1 + 0x40) = 0;
  }
  uVar33 = (uint)((ulong)param_2 >> 9) & 0x7fffff;
  uVar41 = (uint)((ulong)param_2 >> 4) & 0xfffffff;
  uVar32 = uVar33 ^ uVar41;
  uVar31 = (ulong)(uVar3 & uVar32);
  puVar27 = puVar40 + uVar31 * 2;
  ppppppuVar13 = (ulong ******)puVar40[uVar31 * 2];
  if (param_2 != ppppppuVar13) {
    if (ppppppuVar13 != (ulong ******)0xfffffffffffffff8) {
      iVar23 = 1;
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (ppppppuVar13 == (ulong ******)0xfffffffffffffff0)) {
          puVar18 = puVar27;
        }
        uVar1 = (int)uVar31 + iVar23;
        iVar23 = iVar23 + 1;
        uVar31 = (ulong)(uVar1 & uVar3);
        puVar27 = puVar40 + uVar31 * 2;
        ppppppuVar13 = (ulong ******)puVar40[uVar31 * 2];
        if (param_2 == ppppppuVar13) goto LAB_00cb01d8;
      } while (ppppppuVar13 != (ulong ******)0xfffffffffffffff8);
      if (puVar18 != (ulong *)0x0) {
        puVar27 = puVar18;
      }
    }
    iVar23 = *(int *)(param_1 + 0x20) + 1;
    if ((uint)(iVar23 * 4) < uVar8 * 3) {
      if ((uVar8 - *(int *)(param_1 + 0x24)) - iVar23 <= uVar8 >> 3) {
        uVar3 = uVar3 | uVar3 >> 1;
        uVar3 = uVar3 | uVar3 >> 2;
        uVar3 = uVar3 | uVar3 >> 4;
        uVar3 = uVar3 | uVar3 >> 8;
        uVar8 = (uVar3 | uVar3 >> 0x10) + 1;
        if (uVar8 < 0x40) {
          uVar8 = 0x40;
        }
        *(uint *)(param_1 + 0x28) = uVar8;
        puVar16 = operator_new((ulong)uVar8 << 4);
        *(undefined8 **)(param_1 + 0x18) = puVar16;
        if (puVar40 == (ulong *)0x0) {
          uVar8 = *(uint *)(param_1 + 0x28);
          *(undefined4 *)(param_1 + 0x20) = 0;
          *(undefined4 *)(param_1 + 0x24) = 0;
          puVar2 = puVar16 + (ulong)uVar8 * 2;
          if (puVar16 != puVar2) {
            do {
              if (puVar16 != (undefined8 *)0x0) {
                *puVar16 = 0xfffffffffffffff8;
              }
              puVar16 = puVar16 + 2;
            } while (puVar2 != puVar16);
            goto LAB_00cb0a48;
          }
          iVar23 = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x20) = 0;
          *(undefined4 *)(param_1 + 0x24) = 0;
          puVar2 = puVar16 + (ulong)*(uint *)(param_1 + 0x28) * 2;
          for (; puVar27 = puVar40, puVar16 != puVar2; puVar16 = puVar16 + 2) {
            if (puVar16 != (undefined8 *)0x0) {
              *puVar16 = 0xfffffffffffffff8;
            }
          }
          for (; puVar29 != puVar27; puVar27 = puVar27 + 2) {
            uVar31 = *puVar27;
            if ((uVar31 != 0xfffffffffffffff8) && (uVar31 != 0xfffffffffffffff0)) {
              lVar11 = *(long *)(param_1 + 0x18);
              if (*(int *)(param_1 + 0x28) == 0) goto LAB_00cb06a8;
              uVar8 = *(int *)(param_1 + 0x28) - 1;
              uVar21 = (ulong)(((uint)(uVar31 >> 4) & 0xfffffff ^ (uint)uVar31 >> 9) & uVar8);
              puVar18 = (ulong *)(lVar11 + uVar21 * 0x10);
              uVar26 = *(ulong *)(lVar11 + uVar21 * 0x10);
              if ((uVar31 != uVar26) && (uVar26 != 0xfffffffffffffff8)) {
                iVar23 = 1;
                puVar30 = (ulong *)0x0;
                do {
                  if ((puVar30 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                    puVar30 = puVar18;
                  }
                  uVar3 = (int)uVar21 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar21 = (ulong)(uVar3 & uVar8);
                  puVar18 = (ulong *)(lVar11 + uVar21 * 0x10);
                  uVar26 = *(ulong *)(lVar11 + uVar21 * 0x10);
                  if (uVar31 == uVar26) goto LAB_00cb09d8;
                } while (uVar26 != 0xfffffffffffffff8);
                if (puVar30 != (ulong *)0x0) {
                  puVar18 = puVar30;
                }
              }
LAB_00cb09d8:
              *puVar18 = uVar31;
              uVar31 = puVar27[1];
              puVar27[1] = 0;
              puVar18[1] = uVar31;
              *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
              pvVar38 = (void *)puVar27[1];
              if (pvVar38 != (void *)0x0) {
                if (*(void **)((long)pvVar38 + 0x18) != (void *)0x0) {
                  operator_delete(*(void **)((long)pvVar38 + 0x18));
                }
                operator_delete(pvVar38);
              }
            }
          }
          operator_delete(puVar40);
LAB_00cb0a48:
          puVar16 = *(undefined8 **)(param_1 + 0x18);
          uVar8 = *(uint *)(param_1 + 0x28);
          iVar23 = *(int *)(param_1 + 0x20) + 1;
        }
        if (uVar8 == 0) {
LAB_00cb0904:
          *(int *)(param_1 + 0x20) = iVar23;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0xcb0914);
          (*pcVar6)();
        }
        uVar31 = (ulong)(uVar8 - 1 & uVar32);
        puVar29 = puVar16 + uVar31 * 2;
        ppppppuVar13 = (ulong ******)puVar16[uVar31 * 2];
        if ((param_2 == ppppppuVar13) || (ppppppuVar13 == (ulong ******)0xfffffffffffffff8)) {
LAB_00cb0a78:
          puVar27 = puVar29;
        }
        else {
          iVar25 = 1;
          puVar27 = (ulong *)0x0;
          do {
            if ((puVar27 == (ulong *)0x0) && (ppppppuVar13 == (ulong ******)0xfffffffffffffff0)) {
              puVar27 = puVar29;
            }
            uVar3 = (int)uVar31 + iVar25;
            iVar25 = iVar25 + 1;
            uVar31 = (ulong)(uVar3 & uVar8 - 1);
            puVar29 = puVar16 + uVar31 * 2;
            ppppppuVar13 = (ulong ******)puVar16[uVar31 * 2];
            if (param_2 == ppppppuVar13) goto LAB_00cb0a78;
          } while (ppppppuVar13 != (ulong ******)0xfffffffffffffff8);
          if (puVar27 == (ulong *)0x0) {
            puVar27 = puVar29;
          }
        }
      }
    }
    else {
      uVar8 = uVar8 * 2 - 1;
      uVar8 = uVar8 | uVar8 >> 1;
      uVar8 = uVar8 | uVar8 >> 2;
      uVar8 = uVar8 | uVar8 >> 4;
      uVar8 = uVar8 | uVar8 >> 8;
      uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
      if (uVar8 < 0x40) {
        uVar8 = 0x40;
      }
      *(uint *)(param_1 + 0x28) = uVar8;
      puVar16 = operator_new((ulong)uVar8 << 4);
      *(undefined8 **)(param_1 + 0x18) = puVar16;
      if (puVar40 == (ulong *)0x0) {
        uVar8 = *(uint *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x24) = 0;
        puVar2 = puVar16 + (ulong)uVar8 * 2;
        if (puVar16 == puVar2) {
          iVar23 = 1;
        }
        else {
          do {
            if (puVar16 != (undefined8 *)0x0) {
              *puVar16 = 0xfffffffffffffff8;
            }
            puVar16 = puVar16 + 2;
          } while (puVar2 != puVar16);
          puVar16 = *(undefined8 **)(param_1 + 0x18);
          uVar8 = *(uint *)(param_1 + 0x28);
          iVar23 = *(int *)(param_1 + 0x20) + 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x24) = 0;
        puVar2 = puVar16 + (ulong)*(uint *)(param_1 + 0x28) * 2;
        for (; puVar27 = puVar40, puVar16 != puVar2; puVar16 = puVar16 + 2) {
          if (puVar16 != (undefined8 *)0x0) {
            *puVar16 = 0xfffffffffffffff8;
          }
        }
        for (; puVar29 != puVar27; puVar27 = puVar27 + 2) {
          uVar31 = *puVar27;
          if ((uVar31 != 0xfffffffffffffff8) && (uVar31 != 0xfffffffffffffff0)) {
            lVar11 = *(long *)(param_1 + 0x18);
            if (*(int *)(param_1 + 0x28) == 0) {
LAB_00cb06a8:
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xcb06b4);
              uRam0000000000000000 = uVar31;
              (*pcVar6)();
            }
            uVar8 = *(int *)(param_1 + 0x28) - 1;
            uVar21 = (ulong)(((uint)(uVar31 >> 4) & 0xfffffff ^ (uint)uVar31 >> 9) & uVar8);
            puVar18 = (ulong *)(lVar11 + uVar21 * 0x10);
            uVar26 = *(ulong *)(lVar11 + uVar21 * 0x10);
            if ((uVar31 != uVar26) && (uVar26 != 0xfffffffffffffff8)) {
              iVar23 = 1;
              puVar30 = (ulong *)0x0;
              do {
                if ((puVar30 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                  puVar30 = puVar18;
                }
                uVar3 = (int)uVar21 + iVar23;
                iVar23 = iVar23 + 1;
                uVar21 = (ulong)(uVar3 & uVar8);
                puVar18 = (ulong *)(lVar11 + uVar21 * 0x10);
                uVar26 = *(ulong *)(lVar11 + uVar21 * 0x10);
                if (uVar31 == uVar26) goto LAB_00cb0634;
              } while (uVar26 != 0xfffffffffffffff8);
              if (puVar30 != (ulong *)0x0) {
                puVar18 = puVar30;
              }
            }
LAB_00cb0634:
            *puVar18 = uVar31;
            uVar31 = puVar27[1];
            puVar27[1] = 0;
            puVar18[1] = uVar31;
            *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
            pvVar38 = (void *)puVar27[1];
            if (pvVar38 != (void *)0x0) {
              if (*(void **)((long)pvVar38 + 0x18) != (void *)0x0) {
                operator_delete(*(void **)((long)pvVar38 + 0x18));
              }
              operator_delete(pvVar38);
            }
          }
        }
        operator_delete(puVar40);
        puVar16 = *(undefined8 **)(param_1 + 0x18);
        uVar8 = *(uint *)(param_1 + 0x28);
        iVar23 = *(int *)(param_1 + 0x20) + 1;
      }
      if (uVar8 == 0) goto LAB_00cb0904;
      uVar31 = (ulong)(uVar8 - 1 & (uVar33 ^ uVar41));
      puVar29 = puVar16 + uVar31 * 2;
      ppppppuVar13 = (ulong ******)puVar16[uVar31 * 2];
      if ((param_2 == ppppppuVar13) || (ppppppuVar13 == (ulong ******)0xfffffffffffffff8)) {
LAB_00cb08c4:
        puVar27 = puVar29;
      }
      else {
        iVar25 = 1;
        puVar27 = (ulong *)0x0;
        do {
          if ((puVar27 == (ulong *)0x0) && (ppppppuVar13 == (ulong ******)0xfffffffffffffff0)) {
            puVar27 = puVar29;
          }
          uVar3 = (int)uVar31 + iVar25;
          iVar25 = iVar25 + 1;
          uVar31 = (ulong)(uVar3 & uVar8 - 1);
          puVar29 = puVar16 + uVar31 * 2;
          ppppppuVar13 = (ulong ******)puVar16[uVar31 * 2];
          if (param_2 == ppppppuVar13) goto LAB_00cb08c4;
        } while (ppppppuVar13 != (ulong ******)0xfffffffffffffff8);
        if (puVar27 == (ulong *)0x0) {
          puVar27 = puVar29;
        }
      }
    }
    *(int *)(param_1 + 0x20) = iVar23;
    if (*puVar27 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    }
    *puVar27 = (ulong)param_2;
    puVar27[1] = 0;
  }
LAB_00cb01d8:
  pppppppuVar14 = operator_new(0x38);
  *pppppppuVar14 = param_2;
  pppppppuVar14[1] = ppppppuVar39;
  if (ppppppuVar39 == (ulong ******)0x0) {
    iVar23 = 0;
  }
  else {
    iVar23 = *(int *)(ppppppuVar39 + 2) + 1;
  }
  *(int *)(pppppppuVar14 + 2) = iVar23;
  pppppppuVar14[3] = (ulong ******)0x0;
  pppppppuVar14[4] = (ulong ******)0x0;
  pppppppuVar14[5] = (ulong ******)0x0;
  *(undefined4 *)(pppppppuVar14 + 6) = 0xffffffff;
  *(undefined4 *)((long)pppppppuVar14 + 0x34) = 0xffffffff;
  pppppuVar36 = ppppppuVar39[4];
  local_210 = pppppppuVar14;
  if (pppppuVar36 == ppppppuVar39[5]) {
    FUN_00b0e194(ppppppuVar39 + 3,&local_210);
  }
  else {
    pppppuVar19 = (ulong *****)0x0;
    if (pppppuVar36 != (ulong *****)0x0) {
      *pppppuVar36 = (ulong ****)pppppppuVar14;
      pppppuVar19 = ppppppuVar39[4];
    }
    ppppppuVar39[4] = pppppuVar19 + 1;
  }
  pvVar38 = (void *)puVar27[1];
  puVar27[1] = (ulong)pppppppuVar14;
  if (pvVar38 != (void *)0x0) {
    if (*(void **)((long)pvVar38 + 0x18) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar38 + 0x18));
    }
    operator_delete(pvVar38);
    pppppppuVar14 = (ulong *******)puVar27[1];
  }
  if (bVar5) {
    uVar8 = *(uint *)(param_1 + 0x28);
    lVar11 = *(long *)(param_1 + 0x18);
    if (uVar8 == 0) {
LAB_00cb0468:
      *(undefined1 *)(param_1 + 0x40) = 0;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xcb0478);
      (*pcVar6)();
    }
    uVar31 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar8 - 1);
    lVar12 = uVar31 * 0x10;
    if (uVar10 != *(ulong *)(lVar11 + lVar12)) {
      if (*(ulong *)(lVar11 + lVar12) != 0xfffffffffffffff8) {
        iVar23 = 1;
        do {
          uVar3 = (int)uVar31 + iVar23;
          iVar23 = iVar23 + 1;
          uVar31 = (ulong)(uVar3 & uVar8 - 1);
          lVar12 = uVar31 * 0x10;
          if (uVar10 == *(ulong *)(lVar11 + lVar12)) goto LAB_00cb0348;
        } while (*(ulong *)(lVar11 + lVar12) != 0xfffffffffffffff8);
      }
      goto LAB_00cb0468;
    }
LAB_00cb0348:
    if (lVar11 + lVar12 == lVar11 + (ulong)uVar8 * 0x10) goto LAB_00cb0468;
    pppppppuVar37 = *(ulong ********)(lVar11 + lVar12 + 8);
    *(undefined1 *)(param_1 + 0x40) = 0;
    pppppppuVar28 = (ulong *******)pppppppuVar37[1];
    if (pppppppuVar28 == pppppppuVar14) goto LAB_00cb0268;
    ppppppuVar39 = pppppppuVar28[3];
    ppppppuVar13 = pppppppuVar28[4];
    lVar11 = (long)ppppppuVar13 - (long)ppppppuVar39;
    if (0 < lVar11 >> 5) {
      if ((ulong *******)*ppppppuVar39 != pppppppuVar37) {
        if ((ulong *******)ppppppuVar39[1] == pppppppuVar37) {
          ppppppuVar39 = ppppppuVar39 + 1;
        }
        else if ((ulong *******)ppppppuVar39[2] == pppppppuVar37) {
          ppppppuVar39 = ppppppuVar39 + 2;
        }
        else {
          ppppppuVar20 = ppppppuVar39 + (lVar11 >> 5) * 4;
          ppppppuVar15 = ppppppuVar39;
          if ((ulong *******)ppppppuVar39[3] != pppppppuVar37) {
            while (ppppppuVar39 = ppppppuVar15 + 4, ppppppuVar39 != ppppppuVar20) {
              if (pppppppuVar37 == (ulong *******)ppppppuVar15[4]) goto LAB_00cb06bc;
              if (pppppppuVar37 == (ulong *******)ppppppuVar15[5]) {
                ppppppuVar39 = ppppppuVar15 + 5;
                goto LAB_00cb06bc;
              }
              if (pppppppuVar37 == (ulong *******)ppppppuVar15[6]) {
                ppppppuVar39 = ppppppuVar15 + 6;
                goto LAB_00cb06bc;
              }
              if (pppppppuVar37 == (ulong *******)ppppppuVar15[7]) {
                ppppppuVar39 = ppppppuVar15 + 7;
                goto LAB_00cb06bc;
              }
              ppppppuVar15 = ppppppuVar39;
            }
            lVar11 = (long)ppppppuVar13 - (long)ppppppuVar20;
            ppppppuVar20 = ppppppuVar39;
            goto LAB_00cb0408;
          }
          ppppppuVar39 = ppppppuVar39 + 3;
        }
      }
      goto LAB_00cb06bc;
    }
    ppppppuVar20 = ppppppuVar39;
LAB_00cb0408:
    lVar11 = lVar11 >> 3;
    ppppppuVar39 = ppppppuVar20;
    if (lVar11 == 2) {
LAB_00cb0848:
      if (pppppppuVar37 != (ulong *******)*ppppppuVar39) {
        ppppppuVar20 = ppppppuVar39 + 1;
LAB_00cb0424:
        ppppppuVar39 = ppppppuVar20;
        if (pppppppuVar37 != (ulong *******)*ppppppuVar20) {
          ppppppuVar39 = ppppppuVar13;
        }
      }
    }
    else if (lVar11 == 3) {
      if (pppppppuVar37 != (ulong *******)*ppppppuVar20) {
        ppppppuVar39 = ppppppuVar20 + 1;
        goto LAB_00cb0848;
      }
    }
    else {
      ppppppuVar39 = ppppppuVar13;
      if (lVar11 == 1) goto LAB_00cb0424;
    }
LAB_00cb06bc:
    ppppppuVar20 = ppppppuVar39 + 1;
    if ((ppppppuVar13 != ppppppuVar20) && ((long)ppppppuVar13 - (long)ppppppuVar20 >> 3 != 0)) {
      memmove(ppppppuVar39,ppppppuVar20,(long)ppppppuVar13 - (long)ppppppuVar20);
      ppppppuVar13 = pppppppuVar28[4];
    }
    pppppppuVar28[4] = ppppppuVar13 + -1;
    pppppppuVar37[1] = (ulong ******)pppppppuVar14;
    ppppppuVar39 = pppppppuVar14[4];
    local_210 = pppppppuVar37;
    if (ppppppuVar39 == pppppppuVar14[5]) {
      FUN_00b0e194(pppppppuVar14 + 3,&local_210);
    }
    else {
      ppppppuVar13 = (ulong ******)0x0;
      if (ppppppuVar39 != (ulong ******)0x0) {
        *ppppppuVar39 = (ulong *****)pppppppuVar37;
        ppppppuVar13 = pppppppuVar14[4];
      }
      pppppppuVar14[4] = ppppppuVar13 + 1;
    }
    if (*(int *)(pppppppuVar37 + 2) != *(int *)(pppppppuVar37[1] + 2) + 1) {
      uVar10 = 1;
      local_204 = 0x40;
      local_200[0] = pppppppuVar37;
      local_208 = 1;
      pppppppuVar14 = (ulong *******)local_200;
      local_230 = pppppppuVar37;
      local_210 = (ulong *******)local_200;
      do {
        uVar31 = uVar10 & 0xffffffff;
        uVar10 = uVar31 - 1;
        ppppppuVar39 = pppppppuVar14[uVar31 - 1];
        local_208 = (uint)uVar10;
        pppppuVar36 = ppppppuVar39[3];
        pppppuVar19 = ppppppuVar39[4];
        *(int *)(ppppppuVar39 + 2) = *(int *)(ppppppuVar39[1] + 2) + 1;
        if (pppppuVar36 != pppppuVar19) {
          do {
            local_230 = (ulong *******)*pppppuVar36;
            if (*(int *)(local_230 + 2) != *(int *)(local_230[1] + 2) + 1) {
              if (local_204 <= (uint)uVar10) {
                FUN_00ffe354(&local_210,local_200,0,8);
                uVar10 = (ulong)local_208;
              }
              local_210[uVar10 & 0xffffffff] = (ulong ******)local_230;
              uVar10 = (ulong)local_208 + 1;
              local_208 = (uint)uVar10;
            }
            pppppuVar36 = pppppuVar36 + 1;
          } while (pppppuVar19 != pppppuVar36);
          pppppppuVar14 = local_210;
        }
      } while ((int)uVar10 != 0);
      if ((ulong ********)pppppppuVar14 != local_200) {
        free(pppppppuVar14);
      }
    }
  }
LAB_00cb0268:
  if (local_228 == (void *)0x0) {
    return;
  }
LAB_00cb0058:
  operator_delete(local_228);
  return;
}

