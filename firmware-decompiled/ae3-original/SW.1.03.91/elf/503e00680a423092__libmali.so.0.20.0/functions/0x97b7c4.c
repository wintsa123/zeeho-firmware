// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0097b7c4
// address: 0x97b7c4
// body: available
// range: 0x97b7c4-0x97c11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0097b7c4(long param_1,ulong param_2,ulong param_3)

{
  undefined8 *puVar1;
  ushort uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong *puVar19;
  int iVar20;
  ulong *puVar21;
  ulong *puVar22;
  undefined1 auStack_10 [4];
  uint local_c;
  uint *local_8;
  
  uVar14 = *(uint *)(param_1 + 0x178);
  puVar22 = *(ulong **)(param_1 + 0x168);
  uVar6 = (uint)param_2;
  if (uVar14 == 0) {
LAB_0097ba18:
    uVar5 = uVar14 * 2 - 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(param_1 + 0x178) = uVar5;
    puVar9 = operator_new((ulong)uVar5 * 0x88);
    *(undefined8 **)(param_1 + 0x168) = puVar9;
    if (puVar22 == (ulong *)0x0) {
      uVar14 = *(uint *)(param_1 + 0x178);
      *(undefined4 *)(param_1 + 0x170) = 0;
      *(undefined4 *)(param_1 + 0x174) = 0;
      puVar1 = puVar9 + (ulong)uVar14 * 0x11;
      if (puVar9 != puVar1) {
        do {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
          puVar9 = puVar9 + 0x11;
        } while (puVar1 != puVar9);
        goto LAB_0097bbb0;
      }
      iVar12 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x170) = 0;
      *(undefined4 *)(param_1 + 0x174) = 0;
      puVar1 = puVar9 + (ulong)*(uint *)(param_1 + 0x178) * 0x11;
      for (; puVar9 != puVar1; puVar9 = puVar9 + 0x11) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
      }
      puVar8 = puVar22 + 9;
      for (puVar21 = puVar22; puVar21 != puVar22 + (ulong)uVar14 * 0x11; puVar21 = puVar21 + 0x11) {
        uVar7 = *puVar21;
        if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
          lVar15 = *(long *)(param_1 + 0x168);
          if (*(int *)(param_1 + 0x178) == 0) goto LAB_0097bc8c;
          uVar13 = *(int *)(param_1 + 0x178) - 1;
          uVar5 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar13;
          puVar16 = (ulong *)(lVar15 + (ulong)uVar5 * 0x88);
          uVar17 = *(ulong *)(lVar15 + (ulong)uVar5 * 0x88);
          if ((uVar7 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
            iVar12 = 1;
            puVar19 = (ulong *)0x0;
            do {
              if ((puVar19 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                puVar19 = puVar16;
              }
              uVar5 = uVar5 + iVar12;
              iVar12 = iVar12 + 1;
              uVar5 = uVar5 & uVar13;
              puVar16 = (ulong *)(lVar15 + (ulong)uVar5 * 0x88);
              uVar17 = *(ulong *)(lVar15 + (ulong)uVar5 * 0x88);
              if (uVar7 == uVar17) goto LAB_0097baf4;
            } while (uVar17 != 0xfffffffffffffff8);
            if (puVar19 != (ulong *)0x0) {
              puVar16 = puVar19;
            }
          }
LAB_0097baf4:
          *puVar16 = uVar7;
          puVar19 = puVar16 + 2;
          *(undefined4 *)(puVar16 + 2) = 0;
          puVar16[3] = 0;
          puVar16[6] = 0;
          puVar16[4] = (ulong)puVar19;
          puVar16[5] = (ulong)puVar19;
          uVar7 = puVar21[3];
          if (uVar7 != 0) {
            puVar16[3] = uVar7;
            puVar16[4] = puVar21[4];
            puVar16[5] = puVar21[5];
            *(ulong **)(uVar7 + 8) = puVar19;
            puVar21[3] = 0;
            puVar21[4] = (ulong)(puVar21 + 2);
            puVar21[5] = (ulong)(puVar21 + 2);
            puVar16[6] = puVar21[6];
            puVar21[6] = 0;
          }
          puVar19 = puVar16 + 7;
          puVar10 = puVar16 + 9;
          puVar16[7] = (ulong)puVar10;
          *(undefined4 *)(puVar16 + 8) = 0;
          *(undefined4 *)((long)puVar16 + 0x44) = 8;
          uVar5 = (uint)puVar21[8];
          if ((uVar5 == 0) || (puVar19 == puVar21 + 7)) {
            puVar18 = puVar8;
          }
          else {
            puVar18 = (ulong *)puVar21[7];
            if (puVar18 == puVar8) {
              uVar7 = (ulong)uVar5;
              puVar11 = puVar8;
              if (8 < uVar7) {
                FUN_00ffe354(puVar19,puVar10,uVar7,8);
                puVar11 = (ulong *)puVar21[7];
                puVar10 = (ulong *)puVar16[7];
                uVar7 = (ulong)(uint)puVar21[8];
              }
              if (uVar7 != 0) {
                memcpy(puVar10,puVar11,uVar7 << 3);
              }
              *(uint *)(puVar16 + 8) = uVar5;
              *(undefined4 *)(puVar21 + 8) = 0;
            }
            else {
              *puVar19 = (ulong)puVar18;
              *(int *)(puVar16 + 8) = (int)puVar21[8];
              *(undefined4 *)((long)puVar16 + 0x44) = *(undefined4 *)((long)puVar21 + 0x44);
              puVar21[7] = (ulong)puVar8;
              *(undefined4 *)((long)puVar21 + 0x44) = 0;
              *(undefined4 *)(puVar21 + 8) = 0;
              puVar18 = puVar8;
            }
          }
          *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + 1;
          if ((ulong *)puVar21[7] != puVar18) {
            free((ulong *)puVar21[7]);
          }
          FUN_0096c37c(puVar21 + 1,puVar21[3]);
        }
        puVar8 = puVar8 + 0x11;
      }
      operator_delete(puVar22);
LAB_0097bbb0:
      puVar9 = *(undefined8 **)(param_1 + 0x168);
      uVar14 = *(uint *)(param_1 + 0x178);
      iVar12 = *(int *)(param_1 + 0x170) + 1;
    }
    if (uVar14 == 0) {
LAB_0097bc7c:
      *(int *)(param_1 + 0x170) = iVar12;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x97bc8c);
      (*pcVar4)();
    }
    uVar6 = uVar14 - 1 & (uVar6 >> 4 ^ uVar6 >> 9);
    puVar22 = puVar9 + (ulong)uVar6 * 0x11;
    uVar7 = puVar9[(ulong)uVar6 * 0x11];
    puVar21 = puVar22;
    if ((uVar7 != param_2) && (uVar7 != 0xfffffffffffffff8)) {
      iVar20 = 1;
      puVar8 = (ulong *)0x0;
      do {
        if ((puVar8 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar8 = puVar22;
        }
        uVar6 = uVar6 + iVar20;
        iVar20 = iVar20 + 1;
        uVar6 = uVar6 & uVar14 - 1;
        puVar22 = puVar9 + (ulong)uVar6 * 0x11;
        uVar7 = puVar9[(ulong)uVar6 * 0x11];
        puVar21 = puVar22;
        if (uVar7 == param_2) goto LAB_0097b9b0;
      } while (uVar7 != 0xfffffffffffffff8);
      puVar21 = puVar8;
      if (puVar8 == (ulong *)0x0) {
        puVar21 = puVar22;
      }
    }
LAB_0097b9b0:
    *(int *)(param_1 + 0x170) = iVar12;
    if (*puVar21 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x174) + -1;
    }
    *puVar21 = param_2;
    puVar21[1] = 0;
    puVar21[2] = 0;
    puVar21[9] = 0;
    puVar21[10] = 0;
    puVar21[0xb] = 0;
    puVar21[0xc] = 0;
    puVar21[0xd] = 0;
    puVar21[0xe] = 0;
    puVar21[0xf] = 0;
    puVar21[0x10] = 0;
    puVar21[4] = (ulong)(puVar21 + 2);
    puVar21[5] = (ulong)(puVar21 + 2);
    puVar21[3] = 0;
    puVar21[6] = 0;
    puVar21[7] = (ulong)(puVar21 + 9);
    *(undefined4 *)(puVar21 + 8) = 0;
    *(undefined4 *)((long)puVar21 + 0x44) = 8;
  }
  else {
    uVar3 = uVar14 - 1;
    uVar5 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar6 >> 9;
    uVar13 = uVar3 & uVar5;
    puVar8 = puVar22 + (ulong)uVar13 * 0x11;
    uVar7 = puVar22[(ulong)uVar13 * 0x11];
    puVar21 = puVar8;
    if (uVar7 != param_2) {
      if (uVar7 != 0xfffffffffffffff8) {
        iVar12 = 1;
        puVar8 = (ulong *)0x0;
        do {
          if ((puVar8 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
            puVar8 = puVar21;
          }
          uVar13 = uVar13 + iVar12;
          iVar12 = iVar12 + 1;
          uVar13 = uVar13 & uVar3;
          puVar21 = puVar22 + (ulong)uVar13 * 0x11;
          uVar7 = puVar22[(ulong)uVar13 * 0x11];
          if (uVar7 == param_2) goto LAB_0097b81c;
        } while (uVar7 != 0xfffffffffffffff8);
        if (puVar8 == (ulong *)0x0) {
          puVar8 = puVar21;
        }
      }
      iVar12 = *(int *)(param_1 + 0x170) + 1;
      if (uVar14 * 3 <= (uint)(iVar12 * 4)) goto LAB_0097ba18;
      puVar21 = puVar8;
      if ((uVar14 - *(int *)(param_1 + 0x174)) - iVar12 <= uVar14 >> 3) {
        uVar3 = uVar3 | uVar3 >> 1;
        uVar3 = uVar3 | uVar3 >> 2;
        uVar3 = uVar3 | uVar3 >> 4;
        uVar3 = uVar3 | uVar3 >> 8;
        uVar6 = (uVar3 | uVar3 >> 0x10) + 1;
        if (uVar6 < 0x40) {
          uVar6 = 0x40;
        }
        *(uint *)(param_1 + 0x178) = uVar6;
        puVar9 = operator_new((ulong)uVar6 * 0x88);
        *(undefined8 **)(param_1 + 0x168) = puVar9;
        if (puVar22 == (ulong *)0x0) {
          uVar14 = *(uint *)(param_1 + 0x178);
          *(undefined4 *)(param_1 + 0x170) = 0;
          *(undefined4 *)(param_1 + 0x174) = 0;
          puVar1 = puVar9 + (ulong)uVar14 * 0x11;
          if (puVar9 != puVar1) {
            do {
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
              puVar9 = puVar9 + 0x11;
            } while (puVar1 != puVar9);
            goto LAB_0097be28;
          }
          iVar12 = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x170) = 0;
          *(undefined4 *)(param_1 + 0x174) = 0;
          puVar1 = puVar9 + (ulong)*(uint *)(param_1 + 0x178) * 0x11;
          for (; puVar9 != puVar1; puVar9 = puVar9 + 0x11) {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
          }
          puVar8 = puVar22 + 9;
          for (puVar21 = puVar22; puVar21 != puVar22 + (ulong)uVar14 * 0x11;
              puVar21 = puVar21 + 0x11) {
            uVar7 = *puVar21;
            if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
              lVar15 = *(long *)(param_1 + 0x168);
              if (*(int *)(param_1 + 0x178) == 0) {
LAB_0097bc8c:
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0x97bc98);
                uRam0000000000000000 = uVar7;
                (*pcVar4)();
              }
              uVar13 = *(int *)(param_1 + 0x178) - 1;
              uVar6 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar13;
              puVar16 = (ulong *)(lVar15 + (ulong)uVar6 * 0x88);
              uVar17 = *(ulong *)(lVar15 + (ulong)uVar6 * 0x88);
              puVar19 = puVar16;
              if ((uVar7 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                iVar12 = 1;
                puVar10 = (ulong *)0x0;
                do {
                  if ((puVar10 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                    puVar10 = puVar16;
                  }
                  uVar6 = uVar6 + iVar12;
                  iVar12 = iVar12 + 1;
                  uVar6 = uVar6 & uVar13;
                  puVar16 = (ulong *)(lVar15 + (ulong)uVar6 * 0x88);
                  uVar17 = *(ulong *)(lVar15 + (ulong)uVar6 * 0x88);
                  puVar19 = puVar16;
                  if (uVar7 == uVar17) goto LAB_0097bd6c;
                } while (uVar17 != 0xfffffffffffffff8);
                puVar19 = puVar10;
                if (puVar10 == (ulong *)0x0) {
                  puVar19 = puVar16;
                }
              }
LAB_0097bd6c:
              *puVar19 = uVar7;
              puVar16 = puVar19 + 2;
              *(undefined4 *)(puVar19 + 2) = 0;
              puVar19[3] = 0;
              puVar19[6] = 0;
              puVar19[4] = (ulong)puVar16;
              puVar19[5] = (ulong)puVar16;
              uVar7 = puVar21[3];
              if (uVar7 != 0) {
                puVar19[3] = uVar7;
                puVar19[4] = puVar21[4];
                puVar19[5] = puVar21[5];
                *(ulong **)(uVar7 + 8) = puVar16;
                puVar21[3] = 0;
                puVar21[4] = (ulong)(puVar21 + 2);
                puVar21[5] = (ulong)(puVar21 + 2);
                puVar19[6] = puVar21[6];
                puVar21[6] = 0;
              }
              puVar16 = puVar19 + 7;
              puVar10 = puVar19 + 9;
              puVar19[7] = (ulong)puVar10;
              *(undefined4 *)(puVar19 + 8) = 0;
              *(undefined4 *)((long)puVar19 + 0x44) = 8;
              uVar6 = (uint)puVar21[8];
              if ((uVar6 == 0) || (puVar16 == puVar21 + 7)) {
                puVar18 = puVar8;
              }
              else {
                puVar18 = (ulong *)puVar21[7];
                if (puVar18 == puVar8) {
                  uVar7 = (ulong)uVar6;
                  puVar11 = puVar8;
                  if (8 < uVar7) {
                    FUN_00ffe354(puVar16,puVar10,uVar7,8);
                    puVar11 = (ulong *)puVar21[7];
                    puVar10 = (ulong *)puVar19[7];
                    uVar7 = (ulong)(uint)puVar21[8];
                  }
                  if (uVar7 != 0) {
                    memcpy(puVar10,puVar11,uVar7 << 3);
                  }
                  *(uint *)(puVar19 + 8) = uVar6;
                  *(undefined4 *)(puVar21 + 8) = 0;
                }
                else {
                  *puVar16 = (ulong)puVar18;
                  *(int *)(puVar19 + 8) = (int)puVar21[8];
                  *(undefined4 *)((long)puVar19 + 0x44) = *(undefined4 *)((long)puVar21 + 0x44);
                  puVar21[7] = (ulong)puVar8;
                  *(undefined4 *)((long)puVar21 + 0x44) = 0;
                  *(undefined4 *)(puVar21 + 8) = 0;
                  puVar18 = puVar8;
                }
              }
              *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + 1;
              if ((ulong *)puVar21[7] != puVar18) {
                free((ulong *)puVar21[7]);
              }
              FUN_0096c37c(puVar21 + 1,puVar21[3]);
            }
            puVar8 = puVar8 + 0x11;
          }
          operator_delete(puVar22);
LAB_0097be28:
          puVar9 = *(undefined8 **)(param_1 + 0x168);
          uVar14 = *(uint *)(param_1 + 0x178);
          iVar12 = *(int *)(param_1 + 0x170) + 1;
        }
        if (uVar14 == 0) goto LAB_0097bc7c;
        uVar5 = uVar14 - 1 & uVar5;
        puVar21 = puVar9 + (ulong)uVar5 * 0x11;
        uVar7 = puVar9[(ulong)uVar5 * 0x11];
        if ((uVar7 != param_2) && (uVar7 != 0xfffffffffffffff8)) {
          iVar20 = 1;
          puVar22 = (ulong *)0x0;
          do {
            if ((puVar22 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
              puVar22 = puVar21;
            }
            uVar5 = uVar5 + iVar20;
            iVar20 = iVar20 + 1;
            uVar5 = uVar5 & uVar14 - 1;
            puVar21 = puVar9 + (ulong)uVar5 * 0x11;
            uVar7 = puVar9[(ulong)uVar5 * 0x11];
            if (uVar7 == param_2) goto LAB_0097b9b0;
          } while (uVar7 != 0xfffffffffffffff8);
          if (puVar22 != (ulong *)0x0) {
            puVar21 = puVar22;
          }
        }
      }
      goto LAB_0097b9b0;
    }
  }
LAB_0097b81c:
  uVar2 = *(ushort *)(*(long *)(param_3 + 8) + 0x20);
  local_c = (uint)uVar2;
  if (local_c == 0) {
    uVar14 = (uint)puVar21[8];
    if (*(uint *)((long)puVar21 + 0x44) <= uVar14) {
      FUN_00ffe354(puVar21 + 7,puVar21 + 9,0,8);
      uVar14 = (uint)puVar21[8];
    }
    *(ulong *)(puVar21[7] + (ulong)uVar14 * 8) = param_3;
    *(int *)(puVar21 + 8) = (int)puVar21[8] + 1;
    return 1;
  }
  puVar16 = (ulong *)puVar21[3];
  puVar22 = puVar21 + 2;
  puVar8 = puVar22;
  if (puVar16 != (ulong *)0x0) {
    puVar19 = puVar22;
    puVar10 = puVar16;
    do {
      while (uVar14 = (uint)uVar2, (uint)puVar10[4] < uVar14) {
        puVar10 = (ulong *)puVar10[3];
        if (puVar10 == (ulong *)0x0) goto LAB_0097b860;
      }
      puVar18 = puVar10 + 2;
      puVar19 = puVar10;
      puVar10 = (ulong *)*puVar18;
    } while ((ulong *)*puVar18 != (ulong *)0x0);
LAB_0097b860:
    if ((puVar22 != puVar19) && ((uint)puVar19[4] <= (uint)uVar2)) {
      FUN_00966b08(puVar19[5],param_3);
      return 0;
    }
    do {
      while (!((uint)puVar16[4] <= (uint)uVar2 && uVar14 != (uint)puVar16[4])) {
        puVar19 = puVar16 + 2;
        puVar8 = puVar16;
        puVar16 = (ulong *)*puVar19;
        if ((ulong *)*puVar19 == (ulong *)0x0) goto LAB_0097b92c;
      }
      puVar16 = (ulong *)puVar16[3];
    } while (puVar16 != (ulong *)0x0);
LAB_0097b92c:
    if ((puVar22 != puVar8) && ((uint)puVar8[4] <= uVar14)) goto LAB_0097b964;
  }
  local_8 = &local_c;
  puVar8 = (ulong *)FUN_0097b500(puVar21 + 1,puVar8,&DAT_01290c38,&local_8,auStack_10);
LAB_0097b964:
  puVar8[5] = param_3;
  return 1;
}

