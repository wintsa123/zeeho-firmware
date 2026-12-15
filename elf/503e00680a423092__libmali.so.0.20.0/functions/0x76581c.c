// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_0076581c
// address: 0x76581c
// body: available
// range: 0x76581c-0x76738f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0076581c(long param_1,long *param_2,ulong param_3,ulong param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  byte bVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  ulong *puVar10;
  ulong *puVar11;
  long *plVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong *puVar16;
  uint uVar17;
  int iVar18;
  ulong *puVar19;
  ulong uVar20;
  ulong *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong *puVar24;
  uint uVar25;
  long lVar26;
  undefined8 uVar27;
  long *plVar28;
  ulong *puVar29;
  long local_100;
  ulong local_e0;
  undefined1 local_d8 [8];
  ulong local_d0 [6];
  ulong *local_a0;
  ulong *local_98;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  ulong local_80 [16];
  
  local_a0 = local_80;
  local_90 = 0x10;
  local_80[0] = param_2[5];
  lVar26 = *(long *)(param_3 + 8);
  local_88 = 0;
  local_8c = 1;
  local_98 = local_a0;
  if (lVar26 == 0) {
    lVar26 = 0;
  }
  else {
    do {
      lVar9 = FUN_00f0b6b8(lVar26);
      if ((byte)(*(char *)(lVar9 + 0x10) - 0x19U) < 10) break;
      lVar26 = *(long *)(lVar26 + 8);
    } while (lVar26 != 0);
  }
  while (lVar26 != 0) {
    lVar9 = FUN_00f0b6b8(lVar26);
    FUN_00765654(*(undefined8 *)(lVar9 + 0x28),&local_a0);
    do {
      lVar26 = *(long *)(lVar26 + 8);
      if (lVar26 == 0) goto LAB_007658e0;
      lVar9 = FUN_00f0b6b8(lVar26);
    } while (9 < (byte)(*(char *)(lVar9 + 0x10) - 0x19U));
  }
LAB_007658e0:
  if (local_a0 == local_98) {
    puVar29 = local_a0 + local_8c;
    puVar11 = local_a0;
    if (local_a0 == puVar29) {
      puVar29 = local_a0;
    }
    else {
      uVar14 = *local_a0;
      while (param_3 != uVar14) {
        puVar11 = puVar11 + 1;
        if (puVar29 == puVar11) {
          puVar11 = puVar29;
          goto LAB_007659b4;
        }
        uVar14 = *puVar11;
      }
    }
LAB_007659b4:
    puVar24 = local_a0;
    if (puVar11 != puVar29) {
      uVar14 = *puVar11;
      puVar24 = local_a0;
      goto joined_r0x007659c8;
    }
LAB_00765930:
    uVar27 = 0;
    if (puVar29 != puVar11) goto LAB_0076593c;
  }
  else {
    puVar10 = (ulong *)FUN_00ffdd34(&local_a0,param_3);
    puVar24 = local_98;
    if (param_3 != *puVar10) {
      if (local_a0 != local_98) {
        puVar11 = local_98 + local_90;
        puVar29 = puVar11;
        goto LAB_00765930;
      }
      puVar11 = local_a0 + local_8c;
      puVar29 = local_a0 + local_8c;
      goto LAB_007659b4;
    }
    if (local_a0 == local_98) {
      puVar11 = puVar10;
      puVar29 = local_a0 + local_8c;
      goto LAB_007659b4;
    }
    puVar11 = local_98 + local_90;
    puVar29 = puVar11;
    if (puVar10 == puVar11) goto LAB_00765930;
    if (param_3 + 2 < 2) {
      do {
        puVar11 = puVar10 + 1;
        if (puVar29 == puVar11) break;
        uVar14 = *puVar11;
joined_r0x007659c8:
        puVar10 = puVar11;
      } while (uVar14 + 2 < 2);
      if (local_a0 == puVar24) {
        puVar29 = local_a0 + local_8c;
        puVar24 = local_a0;
        goto LAB_00765930;
      }
      puVar29 = puVar24 + local_90;
      puVar10 = puVar11;
    }
    else {
      puVar29 = local_98 + local_90;
    }
    uVar27 = 0;
    if (puVar29 != puVar10) goto LAB_0076593c;
  }
  if (param_4 != 0) {
    if (local_a0 == puVar24) {
      puVar11 = local_a0 + local_8c;
      if (local_a0 == puVar11) {
        puVar11 = local_a0;
      }
      else {
        uVar14 = *local_a0;
        puVar29 = local_a0;
        while (param_4 != uVar14) {
          puVar29 = puVar29 + 1;
          if (puVar11 == puVar29) {
            goto LAB_00765cec;
          }
          uVar14 = *puVar29;
        }
        puVar11 = puVar29;
      }
LAB_00765cec:
      if (local_a0 == local_98) {
        puVar29 = local_a0 + local_8c;
        if (puVar11 != puVar29) {
          puVar10 = local_a0;
          if (*puVar11 + 2 < 2) goto LAB_00765d48;
LAB_00766024:
          puVar29 = local_a0 + local_8c;
        }
      }
      else {
        puVar29 = local_98 + local_90;
        if (puVar11 != puVar29) {
          puVar10 = local_98;
          if (*puVar11 + 2 < 2) {
LAB_00765d48:
            do {
              puVar11 = puVar11 + 1;
              if (puVar11 == puVar29) break;
            } while (*puVar11 + 2 < 2);
            if (local_a0 == puVar10) goto LAB_00766024;
            puVar29 = puVar10 + local_90;
          }
          else {
            puVar29 = local_98 + local_90;
          }
        }
      }
    }
    else {
      puVar11 = (ulong *)FUN_00ffdd34(&local_a0,param_4);
      if (param_4 == *puVar11) goto LAB_00765cec;
      if (local_a0 == local_98) {
        puVar11 = local_a0 + local_8c;
        puVar29 = puVar11;
      }
      else {
        puVar11 = local_98 + local_90;
        puVar29 = puVar11;
      }
    }
    uVar27 = 0;
    if (puVar29 != puVar11) goto LAB_0076593c;
  }
  if (local_98 == local_a0) {
    uVar14 = (ulong)local_8c;
    puVar11 = local_a0 + uVar14;
    puVar29 = puVar11;
    if (local_a0 != puVar11) {
      puVar29 = local_98;
      if (*local_a0 + 2 < 2) goto LAB_00765b64;
      puVar29 = local_a0;
      goto LAB_00765a8c;
    }
LAB_00766178:
    puVar10 = puVar29;
    puVar11 = puVar29;
  }
  else {
    uVar14 = (ulong)local_90;
    puVar11 = local_98 + uVar14;
    puVar29 = puVar11;
    if (local_98 == puVar11) goto LAB_00766178;
    puVar29 = local_98;
    if (*local_98 + 2 < 2) {
LAB_00765b64:
      do {
        puVar29 = puVar29 + 1;
        if (puVar29 == puVar11) break;
      } while (*puVar29 + 2 < 2);
      if (local_98 == local_a0) {
        uVar14 = (ulong)local_8c;
      }
      else {
        uVar14 = (ulong)local_90;
      }
    }
    else {
    }
LAB_00765a8c:
    puVar10 = local_98 + uVar14;
  }
LAB_00765a98:
  if (puVar29 != puVar10) {
    bVar4 = *(byte *)(param_1 + 0x28);
    puVar1 = (uint *)(param_1 + 0x28);
    uVar14 = *puVar29;
    uVar25 = (uint)uVar14;
    if ((bVar4 & 1) == 0) {
      uVar17 = *(uint *)(param_1 + 0x38);
      uVar23 = (ulong)uVar17;
      uVar15 = 0;
      lVar26 = *(long *)(param_1 + 0x30);
      if (uVar17 != 0) {
        uVar17 = uVar17 - 1;
        uVar15 = (ulong)(uVar17 & (uVar25 >> 4 ^ uVar25 >> 9));
        lVar9 = lVar26 + uVar15 * 0x10;
        uVar23 = *(ulong *)(lVar26 + uVar15 * 0x10);
        goto joined_r0x00765cb4;
      }
LAB_00765ba8:
      lVar9 = lVar26 + uVar15 * 0x10;
LAB_00765aec:
      lVar26 = lVar26 + uVar23 * 0x10;
    }
    else {
      uVar17 = 3;
      lVar26 = param_1 + 0x30;
      uVar15 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ uVar25 >> 9) & 3);
      lVar9 = lVar26 + uVar15 * 0x10;
      uVar23 = *(ulong *)(lVar26 + uVar15 * 0x10);
joined_r0x00765cb4:
      if (uVar14 != uVar23) {
        if (uVar23 != 0xfffffffffffffff8) {
          iVar7 = 1;
          do {
            uVar8 = (int)uVar15 + iVar7;
            iVar7 = iVar7 + 1;
            uVar15 = (ulong)(uVar8 & uVar17);
            lVar9 = lVar26 + uVar15 * 0x10;
            uVar23 = *(ulong *)(lVar26 + uVar15 * 0x10);
            if (uVar14 == uVar23) goto LAB_00765adc;
          } while (uVar23 != 0xfffffffffffffff8);
        }
        lVar9 = param_1 + 0x70;
        if ((bVar4 & 1) == 0) {
          uVar23 = (ulong)*(uint *)(param_1 + 0x38);
          lVar26 = *(long *)(param_1 + 0x30);
          uVar15 = uVar23;
          goto LAB_00765ba8;
        }
      }
LAB_00765adc:
      lVar26 = param_1 + 0x70;
      if ((bVar4 & 1) == 0) {
        lVar26 = *(long *)(param_1 + 0x30);
        uVar23 = (ulong)*(uint *)(param_1 + 0x38);
        goto LAB_00765aec;
      }
    }
    if (lVar9 == lVar26) {
      lVar26 = *(long *)(uVar14 + 0x30);
      if (lVar26 != uVar14 + 0x28) {
        do {
          if (lVar26 == 0) {
            cVar6 = FUN_00eceafc(0);
          }
          else {
            cVar6 = FUN_00eceafc(lVar26 + -0x18);
          }
          if (cVar6 != '\0') {
            if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
              uVar15 = 0;
              lVar26 = *(long *)(param_1 + 0x30);
              if (*(int *)(param_1 + 0x38) == 0) goto LAB_00765ef0;
              uVar17 = *(int *)(param_1 + 0x38) - 1;
            }
            else {
              lVar26 = param_1 + 0x30;
              uVar17 = 3;
            }
            uVar15 = (ulong)(uVar17 & (uVar25 >> 9 ^ uVar25 >> 4));
            puVar11 = (ulong *)(lVar26 + uVar15 * 0x10);
            uVar23 = *(ulong *)(lVar26 + uVar15 * 0x10);
            if (uVar14 == uVar23) goto LAB_00765c6c;
            if (uVar23 == 0xfffffffffffffff8) goto LAB_00766114;
            iVar7 = 1;
            puVar29 = (ulong *)0x0;
            goto LAB_007672e4;
          }
          lVar26 = *(long *)(lVar26 + 8);
        } while (uVar14 + 0x28 != lVar26);
        bVar4 = *(byte *)(param_1 + 0x28);
      }
      if ((bVar4 & 1) == 0) {
        uVar15 = 0;
        lVar26 = *(long *)(param_1 + 0x30);
        if (*(int *)(param_1 + 0x38) != 0) {
          uVar17 = *(int *)(param_1 + 0x38) - 1;
          goto LAB_00765bf8;
        }
LAB_00765de0:
        puVar24 = *(ulong **)(param_1 + 0x30);
        *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 1;
        uVar23 = uVar15;
        puVar21 = puVar24;
LAB_00765df8:
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 1;
        if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
          lVar26 = uVar23 << 4;
        }
        else {
          puVar24 = (ulong *)(param_1 + 0x30);
          lVar26 = 0x40;
        }
        puVar19 = (ulong *)((long)puVar24 + lVar26);
        for (; puVar16 = puVar21, puVar19 != puVar24; puVar24 = puVar24 + 2) {
          if (puVar24 != (ulong *)0x0) {
            *puVar24 = 0xfffffffffffffff8;
          }
        }
        for (; puVar16 != puVar21 + uVar15 * 2; puVar16 = puVar16 + 2) {
          uVar23 = *puVar16;
          if ((uVar23 != 0xfffffffffffffff8) && (uVar23 != 0xfffffffffffffff0)) {
            if ((*(byte *)puVar1 & 1) == 0) {
              lVar26 = *(long *)(param_1 + 0x30);
              if (*(int *)(param_1 + 0x38) == 0) goto LAB_00765ed4;
              uVar17 = *(int *)(param_1 + 0x38) - 1;
            }
            else {
              lVar26 = param_1 + 0x30;
              uVar17 = 3;
            }
            uVar22 = (ulong)(uVar17 & ((uint)(uVar23 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9));
            puVar24 = (ulong *)(lVar26 + uVar22 * 0x10);
            uVar20 = *(ulong *)(lVar26 + uVar22 * 0x10);
            if ((uVar23 == uVar20) || (uVar20 == 0xfffffffffffffff8)) {
LAB_00765e7c:
              puVar19 = puVar24;
            }
            else {
              iVar7 = 1;
              puVar19 = (ulong *)0x0;
              do {
                if ((puVar19 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                  puVar19 = puVar24;
                }
                uVar8 = (int)uVar22 + iVar7;
                iVar7 = iVar7 + 1;
                uVar22 = (ulong)(uVar8 & uVar17);
                puVar24 = (ulong *)(lVar26 + uVar22 * 0x10);
                uVar20 = *(ulong *)(lVar26 + uVar22 * 0x10);
                if (uVar23 == uVar20) goto LAB_00765e7c;
              } while (uVar20 != 0xfffffffffffffff8);
              if (puVar19 == (ulong *)0x0) goto LAB_00765e7c;
            }
            *puVar19 = uVar23;
            *(char *)(puVar19 + 1) = (char)puVar16[1];
            *puVar1 = *puVar1 & 1 | ((*puVar1 >> 1) + 1) * 2;
          }
        }
        operator_delete(puVar21);
        uVar17 = *(byte *)(param_1 + 0x28) & 1;
LAB_007661fc:
        if (uVar17 == 0) {
          lVar26 = *(long *)(param_1 + 0x30);
          if (*(int *)(param_1 + 0x38) == 0) goto LAB_007662a8;
          uVar17 = *(int *)(param_1 + 0x38) - 1;
        }
        else {
          lVar26 = param_1 + 0x30;
          uVar17 = 3;
        }
        uVar15 = (ulong)(uVar17 & (uVar25 >> 4 ^ uVar25 >> 9));
        puVar21 = (ulong *)(lVar26 + uVar15 * 0x10);
        uVar23 = *(ulong *)(lVar26 + uVar15 * 0x10);
        if ((uVar14 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
          iVar7 = 1;
          puVar24 = (ulong *)0x0;
          do {
            if ((puVar24 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
              puVar24 = puVar21;
            }
            uVar25 = (int)uVar15 + iVar7;
            iVar7 = iVar7 + 1;
            uVar15 = (ulong)(uVar25 & uVar17);
            puVar21 = (ulong *)(lVar26 + uVar15 * 0x10);
            uVar23 = *(ulong *)(lVar26 + uVar15 * 0x10);
            if (uVar14 == uVar23) goto LAB_00766228;
          } while (uVar23 != 0xfffffffffffffff8);
          if (puVar24 != (ulong *)0x0) {
            iVar7 = (*(uint *)(param_1 + 0x28) >> 1) + 1;
            goto LAB_00766080;
          }
        }
LAB_00766228:
        puVar24 = puVar21;
        iVar7 = (*(uint *)(param_1 + 0x28) >> 1) + 1;
      }
      else {
        lVar26 = param_1 + 0x30;
        uVar17 = 3;
LAB_00765bf8:
        uVar15 = (ulong)(uVar17 & (uVar25 >> 9 ^ uVar25 >> 4));
        puVar24 = (ulong *)(lVar26 + uVar15 * 0x10);
        uVar23 = *(ulong *)(lVar26 + uVar15 * 0x10);
        puVar21 = puVar24;
        if (uVar14 == uVar23) {
LAB_00765c1c:
          *(undefined1 *)(puVar21 + 1) = 0;
          goto LAB_00765b08;
        }
        if (uVar23 != 0xfffffffffffffff8) {
          iVar7 = 1;
          puVar24 = (ulong *)0x0;
          do {
            if ((puVar24 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
              puVar24 = puVar21;
            }
            uVar8 = (int)uVar15 + iVar7;
            iVar7 = iVar7 + 1;
            uVar15 = (ulong)(uVar8 & uVar17);
            puVar21 = (ulong *)(lVar26 + uVar15 * 0x10);
            uVar23 = *(ulong *)(lVar26 + uVar15 * 0x10);
            if (uVar14 == uVar23) goto LAB_00765c1c;
          } while (uVar23 != 0xfffffffffffffff8);
          if (puVar24 == (ulong *)0x0) {
            puVar24 = puVar21;
          }
        }
        uVar17 = *(uint *)(param_1 + 0x28) >> 1;
        iVar7 = uVar17 + 1;
        if ((bVar4 & 1) == 0) {
          uVar17 = *(uint *)(param_1 + 0x38);
          uVar15 = (ulong)uVar17;
          if (uVar17 * 3 <= (uint)(iVar7 * 4)) {
            if (uVar17 * 2 < 4) goto LAB_00765de0;
            uVar8 = uVar17 * 2 - 1;
            uVar8 = uVar8 | uVar8 >> 1;
            puVar21 = *(ulong **)(param_1 + 0x30);
            uVar8 = uVar8 | uVar8 >> 2;
            uVar8 = uVar8 | uVar8 >> 4;
            uVar8 = uVar8 | uVar8 >> 8;
            uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
            if (uVar8 < 0x40) {
              uVar8 = 0x40;
            }
            puVar24 = operator_new((ulong)uVar8 << 4);
            *(uint *)(param_1 + 0x38) = uVar8;
            *(ulong **)(param_1 + 0x30) = puVar24;
            uVar15 = (ulong)uVar17;
            uVar23 = (ulong)uVar8;
            goto LAB_00765df8;
          }
          if ((uVar17 - *(int *)(param_1 + 0x2c)) - iVar7 <= uVar17 >> 3) {
            if (uVar17 < 4) {
              puVar24 = *(ulong **)(param_1 + 0x30);
              *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 1;
              puVar21 = puVar24;
            }
            else {
              puVar21 = *(ulong **)(param_1 + 0x30);
              uVar8 = uVar17 - 1 | uVar17 - 1 >> 1;
              uVar8 = uVar8 | uVar8 >> 2;
              uVar8 = uVar8 | uVar8 >> 4;
              uVar8 = uVar8 | uVar8 >> 8;
              uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
              if (uVar8 < 0x40) {
                uVar8 = 0x40;
              }
              puVar24 = operator_new((ulong)uVar8 << 4);
              *(ulong **)(param_1 + 0x30) = puVar24;
              uVar15 = (ulong)uVar8;
              *(uint *)(param_1 + 0x38) = uVar8;
            }
            *(undefined4 *)(param_1 + 0x2c) = 0;
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 1;
            if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
              lVar26 = uVar15 << 4;
            }
            else {
              puVar24 = (ulong *)(param_1 + 0x30);
              lVar26 = 0x40;
            }
            puVar19 = (ulong *)((long)puVar24 + lVar26);
            for (; puVar16 = puVar21, puVar19 != puVar24; puVar24 = puVar24 + 2) {
              if (puVar24 != (ulong *)0x0) {
                *puVar24 = 0xfffffffffffffff8;
              }
            }
            for (; puVar16 != puVar21 + (ulong)uVar17 * 2; puVar16 = puVar16 + 2) {
              uVar15 = *puVar16;
              if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
                if ((*(byte *)puVar1 & 1) == 0) {
                  lVar26 = *(long *)(param_1 + 0x30);
                  if (*(int *)(param_1 + 0x38) == 0) goto LAB_00765fe0;
                  uVar8 = *(int *)(param_1 + 0x38) - 1;
                }
                else {
                  lVar26 = param_1 + 0x30;
                  uVar8 = 3;
                }
                uVar23 = (ulong)(uVar8 & ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9));
                puVar24 = (ulong *)(lVar26 + uVar23 * 0x10);
                uVar22 = *(ulong *)(lVar26 + uVar23 * 0x10);
                if ((uVar15 == uVar22) || (uVar22 == 0xfffffffffffffff8)) {
LAB_00766d54:
                  puVar19 = puVar24;
                }
                else {
                  iVar7 = 1;
                  puVar19 = (ulong *)0x0;
                  do {
                    if ((puVar19 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                      puVar19 = puVar24;
                    }
                    uVar2 = (int)uVar23 + iVar7;
                    iVar7 = iVar7 + 1;
                    uVar23 = (ulong)(uVar2 & uVar8);
                    puVar24 = (ulong *)(lVar26 + uVar23 * 0x10);
                    uVar22 = *(ulong *)(lVar26 + uVar23 * 0x10);
                    if (uVar15 == uVar22) goto LAB_00766d54;
                  } while (uVar22 != 0xfffffffffffffff8);
                  if (puVar19 == (ulong *)0x0) goto LAB_00766d54;
                }
                *puVar19 = uVar15;
                *(char *)(puVar19 + 1) = (char)puVar16[1];
                *puVar1 = *puVar1 & 1 | ((*puVar1 >> 1) + 1) * 2;
              }
            }
            operator_delete(puVar21);
            uVar17 = *(byte *)(param_1 + 0x28) & 1;
            iVar7 = (*(uint *)(param_1 + 0x28) >> 1) + 1;
            goto LAB_00766b38;
          }
        }
        else {
          if (0xb < (uint)(iVar7 * 4)) {
            uVar15 = *(ulong *)(param_1 + 0x30);
            if ((uVar15 == 0xfffffffffffffff8) || (uVar15 == 0xfffffffffffffff0)) {
              puVar24 = &local_e0;
            }
            else {
              local_d8[0] = *(undefined1 *)(param_1 + 0x38);
              puVar24 = local_d0;
              local_e0 = uVar15;
            }
            uVar15 = *(ulong *)(param_1 + 0x40);
            if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
              if (puVar24 != (ulong *)0x0) {
                *puVar24 = uVar15;
              }
              if (puVar24 != (ulong *)&DAT_fffffffffffffff8) {
                *(undefined1 *)(puVar24 + 1) = *(undefined1 *)(param_1 + 0x48);
              }
              puVar24 = puVar24 + 2;
            }
            uVar15 = *(ulong *)(param_1 + 0x50);
            if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
              if (puVar24 != (ulong *)0x0) {
                *puVar24 = uVar15;
              }
              if (puVar24 != (ulong *)&DAT_fffffffffffffff8) {
                *(undefined1 *)(puVar24 + 1) = *(undefined1 *)(param_1 + 0x58);
              }
              puVar24 = puVar24 + 2;
            }
            uVar15 = *(ulong *)(param_1 + 0x60);
            if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
              if (puVar24 != (ulong *)0x0) {
                *puVar24 = uVar15;
              }
              if (puVar24 != (ulong *)&DAT_fffffffffffffff8) {
                *(undefined1 *)(puVar24 + 1) = *(undefined1 *)(param_1 + 0x68);
              }
              puVar24 = puVar24 + 2;
            }
            *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xfe;
            local_100 = 0x400;
            puVar13 = operator_new(0x400);
            *(undefined4 *)(param_1 + 0x38) = 0x40;
            *(undefined8 **)(param_1 + 0x30) = puVar13;
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 1;
            *(undefined4 *)(param_1 + 0x2c) = 0;
            bVar4 = *(byte *)(param_1 + 0x28);
            if ((bVar4 & 1) != 0) {
              local_100 = 0x40;
              puVar13 = (undefined8 *)(param_1 + 0x30);
            }
            puVar3 = (undefined8 *)((long)puVar13 + local_100);
            if (puVar3 != puVar13) {
              do {
                if (puVar13 != (undefined8 *)0x0) {
                  *puVar13 = 0xfffffffffffffff8;
                }
                puVar13 = puVar13 + 2;
              } while (puVar3 != puVar13);
              bVar4 = *(byte *)(param_1 + 0x28);
            }
            uVar17 = bVar4 & 1;
            if (puVar24 != &local_e0) {
              puVar21 = &local_e0;
              do {
                uVar23 = *puVar21;
                if ((uVar23 != 0xfffffffffffffff8) && (uVar23 != 0xfffffffffffffff0)) {
                  if (uVar17 == 0) {
                    puVar13 = *(undefined8 **)(param_1 + 0x30);
                    if (*(int *)(param_1 + 0x38) == 0) {
LAB_00765ed4:
                    /* WARNING: Does not return */
                      pcVar5 = (code *)SoftwareBreakpoint(1000,0x765ee0);
                      uRam0000000000000000 = uVar23;
                      (*pcVar5)();
                    }
                    uVar17 = *(int *)(param_1 + 0x38) - 1;
                  }
                  else {
                    uVar17 = 3;
                    puVar13 = (undefined8 *)(param_1 + 0x30);
                  }
                  uVar15 = (ulong)(uVar17 & ((uint)(uVar23 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9));
                  puVar19 = puVar13 + uVar15 * 2;
                  uVar22 = puVar13[uVar15 * 2];
                  if ((uVar23 == uVar22) || (uVar22 == 0xfffffffffffffff8)) {
LAB_007664cc:
                    puVar16 = puVar19;
                  }
                  else {
                    iVar7 = 1;
                    puVar16 = (ulong *)0x0;
                    do {
                      if ((puVar16 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                        puVar16 = puVar19;
                      }
                      uVar8 = (int)uVar15 + iVar7;
                      iVar7 = iVar7 + 1;
                      uVar15 = (ulong)(uVar8 & uVar17);
                      puVar19 = puVar13 + uVar15 * 2;
                      uVar22 = puVar13[uVar15 * 2];
                      if (uVar23 == uVar22) goto LAB_007664cc;
                    } while (uVar22 != 0xfffffffffffffff8);
                    if (puVar16 == (ulong *)0x0) goto LAB_007664cc;
                  }
                  uVar15 = puVar21[1];
                  *puVar16 = uVar23;
                  *(char *)(puVar16 + 1) = (char)uVar15;
                  uVar17 = *puVar1 & 1;
                  *puVar1 = uVar17 | ((*puVar1 >> 1) + 1) * 2;
                }
                puVar21 = puVar21 + 2;
              } while (puVar21 != puVar24);
            }
            goto LAB_007661fc;
          }
          if (*(int *)(param_1 + 0x2c) == 3 - uVar17) {
            uVar15 = *(ulong *)(param_1 + 0x30);
            if ((uVar15 == 0xfffffffffffffff8) || (uVar15 == 0xfffffffffffffff0)) {
              puVar24 = &local_e0;
            }
            else {
              local_d8[0] = *(undefined1 *)(param_1 + 0x38);
              puVar24 = local_d0;
              local_e0 = uVar15;
            }
            uVar15 = *(ulong *)(param_1 + 0x40);
            if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
              if (puVar24 != (ulong *)0x0) {
                *puVar24 = uVar15;
              }
              if (puVar24 != (ulong *)&DAT_fffffffffffffff8) {
                *(undefined1 *)(puVar24 + 1) = *(undefined1 *)(param_1 + 0x48);
              }
              puVar24 = puVar24 + 2;
            }
            uVar15 = *(ulong *)(param_1 + 0x50);
            if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
              if (puVar24 != (ulong *)0x0) {
                *puVar24 = uVar15;
              }
              if (puVar24 != (ulong *)&DAT_fffffffffffffff8) {
                *(undefined1 *)(puVar24 + 1) = *(undefined1 *)(param_1 + 0x58);
              }
              puVar24 = puVar24 + 2;
            }
            uVar15 = *(ulong *)(param_1 + 0x60);
            if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
              if (puVar24 != (ulong *)0x0) {
                *puVar24 = uVar15;
              }
              if (puVar24 != (ulong *)&DAT_fffffffffffffff8) {
                *(undefined1 *)(puVar24 + 1) = *(undefined1 *)(param_1 + 0x68);
              }
              puVar24 = puVar24 + 2;
            }
            *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xfe;
            puVar13 = operator_new(0x400);
            *(undefined4 *)(param_1 + 0x2c) = 0;
            *(undefined8 **)(param_1 + 0x30) = puVar13;
            lVar26 = 0x400;
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 1;
            *(undefined4 *)(param_1 + 0x38) = 0x40;
            uVar17 = *(byte *)(param_1 + 0x28) & 1;
            bVar4 = (byte)uVar17;
            if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
              lVar26 = 0x40;
              puVar13 = (undefined8 *)(param_1 + 0x30);
            }
            puVar3 = (undefined8 *)((long)puVar13 + lVar26);
            if (puVar3 != puVar13) {
              do {
                if (puVar13 != (undefined8 *)0x0) {
                  *puVar13 = 0xfffffffffffffff8;
                }
                puVar13 = puVar13 + 2;
              } while (puVar3 != puVar13);
              uVar17 = *(byte *)(param_1 + 0x28) & 1;
              bVar4 = (byte)uVar17;
            }
            puVar21 = &local_e0;
            if (puVar24 == &local_e0) {
              iVar7 = (*(uint *)(param_1 + 0x28) >> 1) + 1;
              uVar17 = (uint)bVar4;
            }
            else {
              do {
                uVar15 = *puVar21;
                if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
                  if (uVar17 == 0) {
                    puVar13 = *(undefined8 **)(param_1 + 0x30);
                    if (*(int *)(param_1 + 0x38) == 0) {
                    /* WARNING: Does not return */
                      pcVar5 = (code *)SoftwareBreakpoint(1000,0x766c24);
                      uRam0000000000000000 = uVar15;
                      (*pcVar5)();
                    }
                    uVar17 = *(int *)(param_1 + 0x38) - 1;
                  }
                  else {
                    uVar17 = 3;
                    puVar13 = (undefined8 *)(param_1 + 0x30);
                  }
                  uVar23 = (ulong)(uVar17 & ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9));
                  puVar19 = puVar13 + uVar23 * 2;
                  uVar22 = puVar13[uVar23 * 2];
                  if ((uVar15 == uVar22) || (uVar22 == 0xfffffffffffffff8)) {
LAB_007666b0:
                    puVar16 = puVar19;
                  }
                  else {
                    iVar7 = 1;
                    puVar16 = (ulong *)0x0;
                    do {
                      if ((puVar16 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                        puVar16 = puVar19;
                      }
                      uVar8 = (int)uVar23 + iVar7;
                      iVar7 = iVar7 + 1;
                      uVar23 = (ulong)(uVar8 & uVar17);
                      puVar19 = puVar13 + uVar23 * 2;
                      uVar22 = puVar13[uVar23 * 2];
                      if (uVar15 == uVar22) goto LAB_007666b0;
                    } while (uVar22 != 0xfffffffffffffff8);
                    if (puVar16 == (ulong *)0x0) goto LAB_007666b0;
                  }
                  *(char *)(puVar16 + 1) = (char)puVar21[1];
                  *puVar16 = uVar15;
                  uVar17 = *puVar1 & 1;
                  *puVar1 = uVar17 | ((*puVar1 >> 1) + 1) * 2;
                }
                puVar21 = puVar21 + 2;
              } while (puVar21 != puVar24);
              iVar7 = (*(uint *)(param_1 + 0x28) >> 1) + 1;
            }
LAB_00766b38:
            if (uVar17 == 0) {
              lVar26 = *(long *)(param_1 + 0x30);
              if (*(int *)(param_1 + 0x38) == 0) goto LAB_007662b4;
              uVar17 = *(int *)(param_1 + 0x38) - 1;
            }
            else {
              lVar26 = param_1 + 0x30;
              uVar17 = 3;
            }
            uVar15 = (ulong)(uVar17 & (uVar25 >> 9 ^ uVar25 >> 4));
            puVar21 = (ulong *)(lVar26 + uVar15 * 0x10);
            uVar23 = *(ulong *)(lVar26 + uVar15 * 0x10);
            if ((uVar14 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
              iVar18 = 1;
              puVar24 = (ulong *)0x0;
              do {
                if ((puVar24 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                  puVar24 = puVar21;
                }
                uVar25 = (int)uVar15 + iVar18;
                iVar18 = iVar18 + 1;
                uVar15 = (ulong)(uVar25 & uVar17);
                puVar21 = (ulong *)(lVar26 + uVar15 * 0x10);
                uVar23 = *(ulong *)(lVar26 + uVar15 * 0x10);
                if (uVar14 == uVar23) goto LAB_00766b60;
              } while (uVar23 != 0xfffffffffffffff8);
              if (puVar24 != (ulong *)0x0) goto LAB_00766080;
            }
LAB_00766b60:
            puVar24 = puVar21;
          }
        }
      }
LAB_00766080:
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 1 | iVar7 << 1;
      if (*puVar24 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
      }
      *(undefined1 *)(puVar24 + 1) = 0;
      *puVar24 = uVar14;
      *(undefined1 *)(puVar24 + 1) = 0;
    }
    else if (*(char *)(lVar9 + 8) != '\0') goto LAB_00765c74;
LAB_00765b08:
    do {
      puVar29 = puVar29 + 1;
      if (puVar11 == puVar29) break;
    } while (*puVar29 + 2 < 2);
    goto LAB_00765a98;
  }
  plVar28 = *(long **)(param_2[5] + 0x28);
  if (plVar28 == (long *)0x0) goto LAB_00766018;
  while (plVar12 = plVar28 + -3, param_2 != plVar12) {
    while( true ) {
      cVar6 = FUN_00eceafc(plVar12);
      if (cVar6 != '\0') {
        uVar27 = 0;
        goto LAB_0076593c;
      }
      plVar28 = (long *)*plVar28;
      if (plVar28 != (long *)0x0) break;
LAB_00766018:
      plVar12 = (long *)0x0;
    }
  }
  uVar27 = 1;
  goto LAB_0076593c;
  while (uVar23 != 0xfffffffffffffff8) {
LAB_007672e4:
    if ((puVar29 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
      puVar29 = puVar11;
    }
    uVar8 = (int)uVar15 + iVar7;
    iVar7 = iVar7 + 1;
    uVar15 = (ulong)(uVar8 & uVar17);
    puVar11 = (ulong *)(lVar26 + uVar15 * 0x10);
    uVar23 = *(ulong *)(lVar26 + uVar15 * 0x10);
    if (uVar14 == uVar23) goto LAB_00765c6c;
  }
  if (puVar29 != (ulong *)0x0) {
    puVar11 = puVar29;
  }
LAB_00766114:
  uVar17 = *(uint *)(param_1 + 0x28) >> 1;
  iVar7 = uVar17 + 1;
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
    uVar17 = *(uint *)(param_1 + 0x38);
    uVar23 = (ulong)uVar17;
    if ((uint)(iVar7 * 4) < uVar17 * 3) {
      if ((uVar17 - *(int *)(param_1 + 0x2c)) - iVar7 <= uVar17 >> 3) {
        if (uVar17 < 4) {
          puVar11 = *(ulong **)(param_1 + 0x30);
          *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 1;
          puVar29 = puVar11;
        }
        else {
          puVar29 = *(ulong **)(param_1 + 0x30);
          uVar8 = uVar17 - 1 | uVar17 - 1 >> 1;
          uVar8 = uVar8 | uVar8 >> 2;
          uVar8 = uVar8 | uVar8 >> 4;
          uVar8 = uVar8 | uVar8 >> 8;
          uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
          if (uVar8 < 0x40) {
            uVar8 = 0x40;
          }
          uVar23 = (ulong)uVar8;
          puVar11 = operator_new(uVar23 << 4);
          *(uint *)(param_1 + 0x38) = uVar8;
          *(ulong **)(param_1 + 0x30) = puVar11;
        }
        *(undefined4 *)(param_1 + 0x2c) = 0;
        uVar8 = *(uint *)(param_1 + 0x28) & 1;
        *(uint *)(param_1 + 0x28) = uVar8;
        if (uVar8 == 0) {
          lVar26 = uVar23 << 4;
        }
        else {
          puVar11 = (ulong *)(param_1 + 0x30);
          lVar26 = 0x40;
        }
        puVar10 = (ulong *)((long)puVar11 + lVar26);
        for (; puVar24 = puVar29, puVar11 != puVar10; puVar11 = puVar11 + 2) {
          if (puVar11 != (ulong *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
        }
        for (; puVar24 != puVar29 + (ulong)uVar17 * 2; puVar24 = puVar24 + 2) {
          uVar15 = *puVar24;
          if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
            if ((*(byte *)puVar1 & 1) == 0) {
              lVar26 = *(long *)(param_1 + 0x30);
              if (*(int *)(param_1 + 0x38) == 0) goto LAB_00765fe0;
              uVar8 = *(int *)(param_1 + 0x38) - 1;
            }
            else {
              lVar26 = param_1 + 0x30;
              uVar8 = 3;
            }
            uVar23 = (ulong)(uVar8 & ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9));
            puVar11 = (ulong *)(lVar26 + uVar23 * 0x10);
            uVar22 = *(ulong *)(lVar26 + uVar23 * 0x10);
            if ((uVar15 == uVar22) || (uVar22 == 0xfffffffffffffff8)) {
LAB_00766f44:
              puVar10 = puVar11;
            }
            else {
              iVar7 = 1;
              puVar10 = (ulong *)0x0;
              do {
                if ((puVar10 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                  puVar10 = puVar11;
                }
                uVar2 = (int)uVar23 + iVar7;
                iVar7 = iVar7 + 1;
                uVar23 = (ulong)(uVar2 & uVar8);
                puVar11 = (ulong *)(lVar26 + uVar23 * 0x10);
                uVar22 = *(ulong *)(lVar26 + uVar23 * 0x10);
                if (uVar15 == uVar22) goto LAB_00766f44;
              } while (uVar22 != 0xfffffffffffffff8);
              if (puVar10 == (ulong *)0x0) goto LAB_00766f44;
            }
            *puVar10 = uVar15;
            *(char *)(puVar10 + 1) = (char)puVar24[1];
            *puVar1 = *puVar1 & 1 | ((*puVar1 >> 1) + 1) * 2;
          }
        }
        operator_delete(puVar29);
        uVar17 = *(byte *)(param_1 + 0x28) & 1;
        iVar7 = (*(uint *)(param_1 + 0x28) >> 1) + 1;
        goto LAB_007668dc;
      }
      goto LAB_00766148;
    }
    uVar15 = uVar23;
    if (uVar17 * 2 < 4) {
LAB_00765ef0:
      puVar11 = *(ulong **)(param_1 + 0x30);
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 1;
      uVar23 = uVar15;
      puVar29 = puVar11;
    }
    else {
      uVar17 = uVar17 * 2 - 1;
      puVar29 = *(ulong **)(param_1 + 0x30);
      uVar17 = uVar17 | uVar17 >> 1;
      uVar17 = uVar17 | uVar17 >> 2;
      uVar17 = uVar17 | uVar17 >> 4;
      uVar17 = uVar17 | uVar17 >> 8;
      uVar17 = (uVar17 | uVar17 >> 0x10) + 1;
      if (uVar17 < 0x40) {
        uVar17 = 0x40;
      }
      uVar15 = (ulong)uVar17;
      puVar11 = operator_new(uVar15 << 4);
      *(uint *)(param_1 + 0x38) = uVar17;
      *(ulong **)(param_1 + 0x30) = puVar11;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    uVar17 = *(uint *)(param_1 + 0x28) & 1;
    *(uint *)(param_1 + 0x28) = uVar17;
    if (uVar17 == 0) {
      lVar26 = uVar15 << 4;
    }
    else {
      puVar11 = (ulong *)(param_1 + 0x30);
      lVar26 = 0x40;
    }
    puVar10 = (ulong *)((long)puVar11 + lVar26);
    for (; puVar24 = puVar29, puVar10 != puVar11; puVar11 = puVar11 + 2) {
      if (puVar11 != (ulong *)0x0) {
        *puVar11 = 0xfffffffffffffff8;
      }
    }
    for (; puVar24 != puVar29 + uVar23 * 2; puVar24 = puVar24 + 2) {
      uVar15 = *puVar24;
      if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
        if ((*(byte *)puVar1 & 1) == 0) {
          lVar26 = *(long *)(param_1 + 0x30);
          if (*(int *)(param_1 + 0x38) == 0) {
LAB_00765fe0:
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0x765fec);
            uRam0000000000000000 = uVar15;
            (*pcVar5)();
          }
          uVar17 = *(int *)(param_1 + 0x38) - 1;
        }
        else {
          lVar26 = param_1 + 0x30;
          uVar17 = 3;
        }
        uVar22 = (ulong)(uVar17 & ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9));
        puVar11 = (ulong *)(lVar26 + uVar22 * 0x10);
        uVar20 = *(ulong *)(lVar26 + uVar22 * 0x10);
        if ((uVar15 == uVar20) || (uVar20 == 0xfffffffffffffff8)) {
LAB_00765f88:
          puVar10 = puVar11;
        }
        else {
          iVar7 = 1;
          puVar10 = (ulong *)0x0;
          do {
            if ((puVar10 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
              puVar10 = puVar11;
            }
            uVar8 = (int)uVar22 + iVar7;
            iVar7 = iVar7 + 1;
            uVar22 = (ulong)(uVar8 & uVar17);
            puVar11 = (ulong *)(lVar26 + uVar22 * 0x10);
            uVar20 = *(ulong *)(lVar26 + uVar22 * 0x10);
            if (uVar15 == uVar20) goto LAB_00765f88;
          } while (uVar20 != 0xfffffffffffffff8);
          if (puVar10 == (ulong *)0x0) goto LAB_00765f88;
        }
        *puVar10 = uVar15;
        *(char *)(puVar10 + 1) = (char)puVar24[1];
        *puVar1 = *puVar1 & 1 | ((*puVar1 >> 1) + 1) * 2;
      }
    }
    operator_delete(puVar29);
    uVar17 = *(byte *)(param_1 + 0x28) & 1;
LAB_00766a24:
    if (uVar17 == 0) {
      lVar26 = *(long *)(param_1 + 0x30);
      if (*(int *)(param_1 + 0x38) == 0) {
LAB_007662a8:
        iVar7 = (*(uint *)(param_1 + 0x28) >> 1) + 1;
LAB_007662b4:
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 1 | iVar7 << 1;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0x7662cc);
        (*pcVar5)();
      }
      uVar17 = *(int *)(param_1 + 0x38) - 1;
    }
    else {
      lVar26 = param_1 + 0x30;
      uVar17 = 3;
    }
    uVar15 = (ulong)(uVar17 & (uVar25 >> 4 ^ uVar25 >> 9));
    puVar29 = (ulong *)(lVar26 + uVar15 * 0x10);
    uVar23 = *(ulong *)(lVar26 + uVar15 * 0x10);
    if ((uVar14 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
      iVar7 = 1;
      puVar11 = (ulong *)0x0;
      do {
        if ((puVar11 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
          puVar11 = puVar29;
        }
        uVar25 = (int)uVar15 + iVar7;
        iVar7 = iVar7 + 1;
        uVar15 = (ulong)(uVar25 & uVar17);
        puVar29 = (ulong *)(lVar26 + uVar15 * 0x10);
        uVar23 = *(ulong *)(lVar26 + uVar15 * 0x10);
        if (uVar14 == uVar23) goto LAB_00766a50;
      } while (uVar23 != 0xfffffffffffffff8);
      if (puVar11 != (ulong *)0x0) {
        iVar7 = (*(uint *)(param_1 + 0x28) >> 1) + 1;
        goto LAB_00766148;
      }
    }
LAB_00766a50:
    puVar11 = puVar29;
    iVar7 = (*(uint *)(param_1 + 0x28) >> 1) + 1;
  }
  else {
    if (0xb < (uint)(iVar7 * 4)) {
      uVar15 = *(ulong *)(param_1 + 0x30);
      if ((uVar15 == 0xfffffffffffffff8) || (uVar15 == 0xfffffffffffffff0)) {
        puVar11 = &local_e0;
      }
      else {
        local_d8[0] = *(undefined1 *)(param_1 + 0x38);
        puVar11 = local_d0;
        local_e0 = uVar15;
      }
      puVar29 = &local_e0;
      uVar15 = *(ulong *)(param_1 + 0x40);
      if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
        if (puVar11 != (ulong *)0x0) {
          *puVar11 = uVar15;
        }
        if (puVar11 != (ulong *)&DAT_fffffffffffffff8) {
          *(undefined1 *)(puVar11 + 1) = *(undefined1 *)(param_1 + 0x48);
        }
        puVar11 = puVar11 + 2;
      }
      uVar15 = *(ulong *)(param_1 + 0x50);
      if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
        if (puVar11 != (ulong *)0x0) {
          *puVar11 = uVar15;
        }
        if (puVar11 != (ulong *)&DAT_fffffffffffffff8) {
          *(undefined1 *)(puVar11 + 1) = *(undefined1 *)(param_1 + 0x58);
        }
        puVar11 = puVar11 + 2;
      }
      uVar15 = *(ulong *)(param_1 + 0x60);
      if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
        if (puVar11 != (ulong *)0x0) {
          *puVar11 = uVar15;
        }
        if (puVar11 != (ulong *)&DAT_fffffffffffffff8) {
          *(undefined1 *)(puVar11 + 1) = *(undefined1 *)(param_1 + 0x68);
        }
        puVar11 = puVar11 + 2;
      }
      lVar26 = 0x400;
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xfe;
      puVar13 = operator_new(0x400);
      *(undefined4 *)(param_1 + 0x38) = 0x40;
      *(undefined8 **)(param_1 + 0x30) = puVar13;
      uVar17 = *(uint *)(param_1 + 0x28) & 1;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(uint *)(param_1 + 0x28) = uVar17;
      if (uVar17 != 0) {
        lVar26 = 0x40;
        puVar13 = (undefined8 *)(param_1 + 0x30);
      }
      puVar3 = (undefined8 *)((long)puVar13 + lVar26);
      if (puVar13 != puVar3) {
        do {
          if (puVar13 != (undefined8 *)0x0) {
            *puVar13 = 0xfffffffffffffff8;
          }
          puVar13 = puVar13 + 2;
        } while (puVar3 != puVar13);
        uVar17 = *(byte *)(param_1 + 0x28) & 1;
      }
      if (puVar11 != puVar29) {
        do {
          uVar15 = *puVar29;
          if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
            if (uVar17 == 0) {
              puVar13 = *(undefined8 **)(param_1 + 0x30);
              if (*(int *)(param_1 + 0x38) == 0) goto LAB_007669c4;
              uVar17 = *(int *)(param_1 + 0x38) - 1;
            }
            else {
              uVar17 = 3;
              puVar13 = (undefined8 *)(param_1 + 0x30);
            }
            uVar23 = (ulong)(uVar17 & ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9));
            puVar10 = puVar13 + uVar23 * 2;
            uVar22 = puVar13[uVar23 * 2];
            if ((uVar15 == uVar22) || (uVar22 == 0xfffffffffffffff8)) {
LAB_00767224:
              puVar24 = puVar10;
            }
            else {
              iVar7 = 1;
              puVar24 = (ulong *)0x0;
              do {
                if ((puVar24 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                  puVar24 = puVar10;
                }
                uVar8 = (int)uVar23 + iVar7;
                iVar7 = iVar7 + 1;
                uVar23 = (ulong)(uVar8 & uVar17);
                puVar10 = puVar13 + uVar23 * 2;
                uVar22 = puVar13[uVar23 * 2];
                if (uVar15 == uVar22) goto LAB_00767224;
              } while (uVar22 != 0xfffffffffffffff8);
              if (puVar24 == (ulong *)0x0) goto LAB_00767224;
            }
            *(char *)(puVar24 + 1) = (char)puVar29[1];
            *puVar24 = uVar15;
            uVar17 = *puVar1 & 1;
            *puVar1 = uVar17 | ((*puVar1 >> 1) + 1) * 2;
          }
          puVar29 = puVar29 + 2;
        } while (puVar11 != puVar29);
      }
      goto LAB_00766a24;
    }
    if (3 - uVar17 == *(int *)(param_1 + 0x2c)) {
      uVar15 = *(ulong *)(param_1 + 0x30);
      if ((uVar15 == 0xfffffffffffffff8) || (uVar15 == 0xfffffffffffffff0)) {
        puVar11 = &local_e0;
      }
      else {
        local_d8[0] = *(undefined1 *)(param_1 + 0x38);
        puVar11 = local_d0;
        local_e0 = uVar15;
      }
      puVar29 = &local_e0;
      uVar15 = *(ulong *)(param_1 + 0x40);
      if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
        if (puVar11 != (ulong *)0x0) {
          *puVar11 = uVar15;
        }
        if (puVar11 != (ulong *)&DAT_fffffffffffffff8) {
          *(undefined1 *)(puVar11 + 1) = *(undefined1 *)(param_1 + 0x48);
        }
        puVar11 = puVar11 + 2;
      }
      uVar15 = *(ulong *)(param_1 + 0x50);
      if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
        if (puVar11 != (ulong *)0x0) {
          *puVar11 = uVar15;
        }
        if (puVar11 != (ulong *)&DAT_fffffffffffffff8) {
          *(undefined1 *)(puVar11 + 1) = *(undefined1 *)(param_1 + 0x58);
        }
        puVar11 = puVar11 + 2;
      }
      uVar15 = *(ulong *)(param_1 + 0x60);
      if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
        if (puVar11 != (ulong *)0x0) {
          *puVar11 = uVar15;
        }
        if (puVar11 != (ulong *)&DAT_fffffffffffffff8) {
          *(undefined1 *)(puVar11 + 1) = *(undefined1 *)(param_1 + 0x68);
        }
        puVar11 = puVar11 + 2;
      }
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xfe;
      puVar13 = operator_new(0x400);
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined8 **)(param_1 + 0x30) = puVar13;
      lVar26 = 0x400;
      uVar17 = *(uint *)(param_1 + 0x28) & 1;
      *(undefined4 *)(param_1 + 0x38) = 0x40;
      *(uint *)(param_1 + 0x28) = uVar17;
      bVar4 = (byte)uVar17;
      if (uVar17 != 0) {
        lVar26 = 0x40;
        puVar13 = (undefined8 *)(param_1 + 0x30);
      }
      puVar3 = (undefined8 *)((long)puVar13 + lVar26);
      if (puVar13 != puVar3) {
        do {
          if (puVar13 != (undefined8 *)0x0) {
            *puVar13 = 0xfffffffffffffff8;
          }
          puVar13 = puVar13 + 2;
        } while (puVar3 != puVar13);
        uVar17 = *(byte *)(param_1 + 0x28) & 1;
        bVar4 = (byte)uVar17;
      }
      if (puVar11 == puVar29) {
        iVar7 = (*(uint *)(param_1 + 0x28) >> 1) + 1;
        uVar17 = (uint)bVar4;
      }
      else {
        do {
          uVar15 = *puVar29;
          if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
            if (uVar17 == 0) {
              puVar13 = *(undefined8 **)(param_1 + 0x30);
              if (*(int *)(param_1 + 0x38) == 0) {
LAB_007669c4:
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1000,0x7669d0);
                uRam0000000000000000 = uVar15;
                (*pcVar5)();
              }
              uVar17 = *(int *)(param_1 + 0x38) - 1;
            }
            else {
              uVar17 = 3;
              puVar13 = (undefined8 *)(param_1 + 0x30);
            }
            uVar23 = (ulong)(uVar17 & ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9));
            puVar10 = puVar13 + uVar23 * 2;
            uVar22 = puVar13[uVar23 * 2];
            if ((uVar15 == uVar22) || (uVar22 == 0xfffffffffffffff8)) {
LAB_00766878:
              puVar24 = puVar10;
            }
            else {
              iVar7 = 1;
              puVar24 = (ulong *)0x0;
              do {
                if ((puVar24 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                  puVar24 = puVar10;
                }
                uVar8 = (int)uVar23 + iVar7;
                iVar7 = iVar7 + 1;
                uVar23 = (ulong)(uVar8 & uVar17);
                puVar10 = puVar13 + uVar23 * 2;
                uVar22 = puVar13[uVar23 * 2];
                if (uVar15 == uVar22) goto LAB_00766878;
              } while (uVar22 != 0xfffffffffffffff8);
              if (puVar24 == (ulong *)0x0) goto LAB_00766878;
            }
            uVar23 = puVar29[1];
            *puVar24 = uVar15;
            *(char *)(puVar24 + 1) = (char)uVar23;
            uVar17 = *puVar1 & 1;
            *puVar1 = uVar17 | ((*puVar1 >> 1) + 1) * 2;
          }
          puVar29 = puVar29 + 2;
        } while (puVar29 != puVar11);
        iVar7 = (*(uint *)(param_1 + 0x28) >> 1) + 1;
      }
LAB_007668dc:
      if (uVar17 == 0) {
        lVar26 = *(long *)(param_1 + 0x30);
        if (*(int *)(param_1 + 0x38) == 0) goto LAB_007662b4;
        uVar17 = *(int *)(param_1 + 0x38) - 1;
      }
      else {
        lVar26 = param_1 + 0x30;
        uVar17 = 3;
      }
      uVar15 = (ulong)(uVar17 & (uVar25 >> 9 ^ uVar25 >> 4));
      puVar29 = (ulong *)(lVar26 + uVar15 * 0x10);
      uVar23 = *(ulong *)(lVar26 + uVar15 * 0x10);
      if ((uVar14 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
        iVar18 = 1;
        puVar11 = (ulong *)0x0;
        do {
          if ((puVar11 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
            puVar11 = puVar29;
          }
          uVar25 = (int)uVar15 + iVar18;
          iVar18 = iVar18 + 1;
          uVar15 = (ulong)(uVar25 & uVar17);
          puVar29 = (ulong *)(lVar26 + uVar15 * 0x10);
          uVar23 = *(ulong *)(lVar26 + uVar15 * 0x10);
          if (uVar14 == uVar23) goto LAB_00766904;
        } while (uVar23 != 0xfffffffffffffff8);
        if (puVar11 != (ulong *)0x0) goto LAB_00766148;
      }
LAB_00766904:
      puVar11 = puVar29;
    }
  }
LAB_00766148:
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 1 | iVar7 << 1;
  if (*puVar11 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  }
  *puVar11 = uVar14;
  *(undefined1 *)(puVar11 + 1) = 0;
LAB_00765c6c:
  *(undefined1 *)(puVar11 + 1) = 1;
LAB_00765c74:
  uVar27 = 0;
LAB_0076593c:
  if (local_a0 != local_98) {
    free(local_98);
  }
  return uVar27;
}

