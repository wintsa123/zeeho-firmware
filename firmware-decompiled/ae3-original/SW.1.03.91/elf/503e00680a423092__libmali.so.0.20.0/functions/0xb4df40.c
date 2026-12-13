// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b4df40
// address: 0xb4df40
// body: available
// range: 0xb4df40-0xb4f693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b4df40(long param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong *puVar15;
  uint uVar16;
  ulong *puVar17;
  uint uVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong uVar22;
  int iVar23;
  ulong *puVar24;
  int iVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  ulong local_8;
  
  lVar1 = param_1 + 0x48;
  lVar28 = *(long *)(param_1 + 0x50);
  if (lVar1 == lVar28) {
    return;
  }
LAB_00b4df80:
  if (lVar28 == 0) {
    uVar27 = 0;
  }
  else {
    uVar27 = lVar28 - 0x18;
  }
  lVar10 = FUN_00e7d184(uVar27);
  uVar16 = *(byte *)(lVar10 + 0x10) - 0x18;
  if (uVar16 < 0x34) {
    if ((uVar16 < 0x32) && (uVar16 != 10)) goto LAB_00b4dfb0;
LAB_00b4e02c:
    lVar10 = FUN_00e7d184(uVar27);
    if ((*(char *)(lVar10 + 0x10) != 'K') ||
       (lVar10 = *(long *)(lVar10 + -0x18), (*(ushort *)(lVar10 + 0x12) & 1) == 0))
    goto LAB_00b4dfb0;
    if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
      lVar10 = lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar10 = *(long *)(lVar10 + -8);
    }
    lVar10 = *(long *)(lVar10 + 0x18);
    if (lVar10 == 0) goto LAB_00b4dfb0;
    lVar11 = FUN_00e7d184(lVar10);
    if (*(char *)(lVar11 + 0x10) != '\"') {
      local_8 = uVar27;
      lVar11 = FUN_008cc068(param_2,&local_8);
      *(long *)(lVar11 + 8) = lVar10;
      goto LAB_00b4dfb0;
    }
    if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
      lVar10 = lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar10 = *(long *)(lVar11 + -8);
    }
    puVar14 = (undefined8 *)(lVar10 + 0x30);
    if ((*(ushort *)(lVar11 + 0x12) & 1) == 0) {
      puVar14 = (undefined8 *)(lVar10 + 0x18);
    }
    uVar12 = FUN_007ee4c0(*puVar14);
    uVar16 = *(uint *)(param_2 + 2);
    puVar20 = (ulong *)*param_2;
    if (uVar16 != 0) {
      uVar8 = (int)uVar27 * 0x25;
      puVar24 = (ulong *)(uVar27 >> 2 & 1);
      uVar9 = uVar16 - 1;
      uVar13 = (ulong)(uVar8 & uVar9);
      iVar25 = 1;
      puVar17 = (ulong *)0x0;
      if (puVar24 == (ulong *)0x0) {
        while( true ) {
          puVar19 = puVar20 + uVar13 * 2;
          uVar22 = puVar20[uVar13 * 2];
          uVar21 = uVar22 >> 2 & 1 ^ 1;
          if (((int)uVar21 == 1) && ((uVar27 & 0xfffffffffffffff8) == (uVar22 & 0xfffffffffffffff8))
             ) break;
          if (uVar21 != 0) {
            if ((uVar22 & 0xfffffffffffffff8) == 0xfffffffffffffff8) goto LAB_00b4f070;
            if (((uVar22 & 0xfffffffffffffff8) == 0xfffffffffffffff0) && (puVar17 == (ulong *)0x0))
            {
              puVar17 = puVar19;
            }
          }
          uVar18 = iVar25 + (int)uVar13;
          iVar25 = iVar25 + 1;
          uVar13 = (ulong)(uVar18 & uVar9);
        }
      }
      else {
        while( true ) {
          puVar19 = puVar20 + uVar13 * 2;
          uVar22 = puVar20[uVar13 * 2];
          uVar21 = uVar22 >> 2 & 1 ^ 1;
          if ((((uint)puVar24 ^ 1) == (uint)uVar21) &&
             ((uVar27 & 0xfffffffffffffff8) == (uVar22 & 0xfffffffffffffff8))) break;
          if (uVar21 != 0) {
            if ((uVar22 & 0xfffffffffffffff8) == 0xfffffffffffffff8) goto LAB_00b4f070;
            if (((uVar22 & 0xfffffffffffffff8) == 0xfffffffffffffff0) && (puVar17 == (ulong *)0x0))
            {
              puVar17 = puVar19;
            }
          }
          uVar18 = iVar25 + (int)uVar13;
          iVar25 = iVar25 + 1;
          uVar13 = (ulong)(uVar18 & uVar9);
        }
      }
      puVar19[1] = uVar12;
      goto LAB_00b4dfb0;
    }
    goto LAB_00b4e6d4;
  }
  if (uVar16 == 0x41) goto LAB_00b4e02c;
  goto LAB_00b4dfb0;
LAB_00b4f070:
  iVar25 = (int)param_2[1] + 1;
  if (puVar17 == (ulong *)0x0) {
    puVar17 = puVar19;
  }
  if ((uint)(iVar25 * 4) < uVar16 * 3) {
    if ((uVar16 - *(int *)((long)param_2 + 0xc)) - iVar25 <= uVar16 >> 3) {
      uVar9 = uVar9 | uVar9 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
      if (uVar9 < 0x40) {
        uVar9 = 0x40;
      }
      *(uint *)(param_2 + 2) = uVar9;
      puVar14 = operator_new((ulong)uVar9 << 4);
      *param_2 = (long)puVar14;
      if (puVar20 == (ulong *)0x0) {
        uVar16 = *(uint *)(param_2 + 2);
        *(undefined4 *)(param_2 + 1) = 0;
        *(undefined4 *)((long)param_2 + 0xc) = 0;
        puVar3 = puVar14 + (ulong)uVar16 * 2;
        if (puVar14 == puVar3) {
          iVar25 = 1;
        }
        else {
          do {
            if (puVar14 != (undefined8 *)0x0) {
              *puVar14 = 0xfffffffffffffff8;
            }
            puVar14 = puVar14 + 2;
          } while (puVar3 != puVar14);
          puVar14 = (undefined8 *)*param_2;
          uVar16 = *(uint *)(param_2 + 2);
          iVar25 = (int)param_2[1] + 1;
        }
      }
      else {
        *(undefined4 *)(param_2 + 1) = 0;
        *(undefined4 *)((long)param_2 + 0xc) = 0;
        puVar3 = puVar14 + (ulong)*(uint *)(param_2 + 2) * 2;
        for (; puVar14 != puVar3; puVar14 = puVar14 + 2) {
          if (puVar14 != (undefined8 *)0x0) {
            *puVar14 = 0xfffffffffffffff8;
          }
        }
        for (puVar17 = puVar20; puVar17 != puVar20 + (ulong)uVar16 * 2; puVar17 = puVar17 + 2) {
          uVar22 = *puVar17;
          uVar21 = uVar22 >> 2 & 1;
          uVar13 = uVar21 ^ 1;
          iVar25 = (int)uVar22;
          if (uVar13 == 0) {
            lVar10 = *param_2;
            if ((int)param_2[2] == 0) {
LAB_00b4f380:
              uRam0000000000000000 = *puVar17;
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0xb4f390);
              (*pcVar5)();
            }
            uVar18 = (int)param_2[2] - 1;
            uVar9 = iVar25 * 0x25 & uVar18;
LAB_00b4f17c:
            local_8 = 0xfffffffffffffff0;
            iVar25 = 1;
            puVar19 = (ulong *)0x0;
            while( true ) {
              puVar15 = (ulong *)(lVar10 + (ulong)uVar9 * 0x10);
              uVar21 = *(ulong *)(lVar10 + (ulong)uVar9 * 0x10);
              uVar26 = uVar21 >> 2 & 1 ^ 1;
              if (((int)uVar13 == (int)uVar26) &&
                 ((uVar22 & 0xfffffffffffffff8) == (uVar21 & 0xfffffffffffffff8)))
              goto LAB_00b4f250;
              if ((uVar26 != 0) && ((uVar21 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
              cVar7 = FUN_008ca778(puVar15,&local_8);
              if ((cVar7 != '\0') && (puVar19 == (ulong *)0x0)) {
                puVar19 = puVar15;
              }
              uVar9 = iVar25 + uVar9;
              iVar25 = iVar25 + 1;
              uVar9 = uVar9 & uVar18;
            }
LAB_00b4f628:
            if (puVar19 != (ulong *)0x0) {
              puVar15 = puVar19;
            }
LAB_00b4f250:
            *puVar15 = *puVar17;
            puVar15[1] = puVar17[1];
            *(int *)(param_2 + 1) = (int)param_2[1] + 1;
          }
          else {
            bVar6 = (uVar22 & 0xfffffffffffffff0) != 0xfffffffffffffff0;
            if (uVar21 == 0) {
              if (bVar6) {
                lVar10 = param_2[2];
                lVar11 = *param_2;
                if ((int)lVar10 == 0) goto LAB_00b4f380;
                uVar9 = iVar25 * 0x25;
                local_8 = 0xfffffffffffffff0;
                iVar25 = 1;
                puVar19 = (ulong *)0x0;
                while( true ) {
                  uVar9 = uVar9 & (int)lVar10 - 1U;
                  lVar4 = (ulong)uVar9 * 0x10;
                  puVar15 = (ulong *)(lVar11 + lVar4);
                  uVar13 = *(ulong *)(lVar11 + lVar4);
                  uVar21 = uVar13 >> 2 & 1 ^ 1;
                  if (((int)uVar21 == 1) &&
                     ((uVar22 & 0xfffffffffffffff8) == (uVar13 & 0xfffffffffffffff8)))
                  goto LAB_00b4f250;
                  if ((uVar21 != 0) && ((uVar13 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
                  cVar7 = FUN_008ca778(puVar15,&local_8);
                  if ((cVar7 != '\0') && (puVar19 == (ulong *)0x0)) {
                    puVar19 = puVar15;
                  }
                  uVar9 = iVar25 + uVar9;
                  iVar25 = iVar25 + 1;
                }
                goto LAB_00b4f628;
              }
            }
            else if (bVar6) {
              lVar10 = *param_2;
              if ((int)param_2[2] == 0) goto LAB_00b4f380;
              uVar18 = (int)param_2[2] - 1;
              uVar9 = iVar25 * 0x25 & uVar18;
              goto LAB_00b4f17c;
            }
          }
        }
        operator_delete(puVar20);
        puVar14 = (undefined8 *)*param_2;
        uVar16 = *(uint *)(param_2 + 2);
        iVar25 = (int)param_2[1] + 1;
      }
      puVar17 = (ulong *)0x0;
      if (uVar16 != 0) {
        local_8 = 0xfffffffffffffff0;
        uVar16 = uVar16 - 1;
        uVar13 = (ulong)(uVar16 & uVar8);
        iVar23 = 1;
        puVar20 = puVar24;
        if (puVar24 == (ulong *)0x0) {
          while( true ) {
            puVar17 = puVar14 + uVar13 * 2;
            uVar21 = puVar14[uVar13 * 2];
            uVar22 = uVar21 >> 2 & 1 ^ 1;
            if (((int)uVar22 == 1) &&
               ((uVar27 & 0xfffffffffffffff8) == (uVar21 & 0xfffffffffffffff8))) goto LAB_00b4ec60;
            if ((uVar22 != 0) && ((uVar21 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
            cVar7 = FUN_008ca778(puVar17,&local_8);
            if ((cVar7 == '\0') || (puVar20 != (ulong *)0x0)) {
              puVar17 = puVar20;
            }
            uVar13 = (ulong)(iVar23 + (int)uVar13 & uVar16);
            iVar23 = iVar23 + 1;
            puVar20 = puVar17;
          }
        }
        else {
          puVar20 = (ulong *)0x0;
          while( true ) {
            puVar17 = puVar14 + uVar13 * 2;
            uVar21 = puVar14[uVar13 * 2];
            uVar22 = uVar21 >> 2 & 1 ^ 1;
            if ((((uint)puVar24 ^ 1) == (uint)uVar22) &&
               ((uVar27 & 0xfffffffffffffff8) == (uVar21 & 0xfffffffffffffff8))) goto LAB_00b4ec60;
            if ((uVar22 != 0) && ((uVar21 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
            cVar7 = FUN_008ca778(puVar17,&local_8);
            if ((cVar7 == '\0') || (puVar20 != (ulong *)0x0)) {
              puVar17 = puVar20;
            }
            uVar13 = (ulong)((int)uVar13 + iVar23 & uVar16);
            iVar23 = iVar23 + 1;
            puVar20 = puVar17;
          }
        }
        if (puVar20 != (ulong *)0x0) {
          puVar17 = puVar20;
        }
      }
    }
  }
  else {
LAB_00b4e6d4:
    uVar8 = uVar16 * 2 - 1;
    uVar8 = uVar8 | uVar8 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(param_2 + 2) = uVar8;
    puVar14 = operator_new((ulong)uVar8 << 4);
    *param_2 = (long)puVar14;
    if (puVar20 == (ulong *)0x0) {
      uVar16 = *(uint *)(param_2 + 2);
      *(undefined4 *)(param_2 + 1) = 0;
      *(undefined4 *)((long)param_2 + 0xc) = 0;
      puVar3 = puVar14 + (ulong)uVar16 * 2;
      if (puVar14 == puVar3) {
        iVar25 = 1;
      }
      else {
        do {
          if (puVar14 != (undefined8 *)0x0) {
            *puVar14 = 0xfffffffffffffff8;
          }
          puVar14 = puVar14 + 2;
        } while (puVar3 != puVar14);
        puVar14 = (undefined8 *)*param_2;
        uVar16 = *(uint *)(param_2 + 2);
        iVar25 = (int)param_2[1] + 1;
      }
    }
    else {
      *(undefined4 *)(param_2 + 1) = 0;
      *(undefined4 *)((long)param_2 + 0xc) = 0;
      puVar3 = puVar14 + (ulong)*(uint *)(param_2 + 2) * 2;
      for (; puVar14 != puVar3; puVar14 = puVar14 + 2) {
        if (puVar14 != (undefined8 *)0x0) {
          *puVar14 = 0xfffffffffffffff8;
        }
      }
      for (puVar17 = puVar20; puVar17 != puVar20 + (ulong)uVar16 * 2; puVar17 = puVar17 + 2) {
        uVar21 = *puVar17;
        uVar22 = uVar21 >> 2 & 1;
        uVar13 = uVar22 ^ 1;
        if (uVar13 == 0) {
LAB_00b4e778:
          lVar10 = param_2[2];
          lVar11 = *param_2;
          if ((int)lVar10 == 0) {
LAB_00b4edb0:
            uRam0000000000000000 = *puVar17;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xb4edc0);
            (*pcVar5)();
          }
          uVar8 = (int)uVar21 * 0x25;
          local_8 = 0xfffffffffffffff0;
          iVar25 = 1;
          puVar24 = (ulong *)0x0;
          while( true ) {
            uVar8 = uVar8 & (int)lVar10 - 1U;
            lVar4 = (ulong)uVar8 * 0x10;
            puVar19 = (ulong *)(lVar11 + lVar4);
            uVar22 = *(ulong *)(lVar11 + lVar4);
            uVar26 = uVar22 >> 2 & 1 ^ 1;
            if (((int)uVar13 == (int)uVar26) &&
               ((uVar21 & 0xfffffffffffffff8) == (uVar22 & 0xfffffffffffffff8))) goto LAB_00b4e998;
            if ((uVar26 != 0) && ((uVar22 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
            cVar7 = FUN_008ca778(puVar19,&local_8);
            if ((cVar7 != '\0') && (puVar24 == (ulong *)0x0)) {
              puVar24 = puVar19;
            }
            uVar8 = uVar8 + iVar25;
            iVar25 = iVar25 + 1;
          }
LAB_00b4f5d0:
          if (puVar24 != (ulong *)0x0) {
            puVar19 = puVar24;
          }
LAB_00b4e998:
          *puVar19 = *puVar17;
          puVar19[1] = puVar17[1];
          *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        }
        else {
          bVar6 = (uVar21 & 0xfffffffffffffff0) != 0xfffffffffffffff0;
          if (uVar22 == 0) {
            if (bVar6) {
              lVar10 = param_2[2];
              lVar11 = *param_2;
              if ((int)lVar10 == 0) goto LAB_00b4edb0;
              uVar8 = (int)uVar21 * 0x25;
              local_8 = 0xfffffffffffffff0;
              iVar25 = 1;
              puVar24 = (ulong *)0x0;
              while( true ) {
                uVar8 = uVar8 & (int)lVar10 - 1U;
                lVar4 = (ulong)uVar8 * 0x10;
                puVar19 = (ulong *)(lVar11 + lVar4);
                uVar13 = *(ulong *)(lVar11 + lVar4);
                uVar22 = uVar13 >> 2 & 1 ^ 1;
                if (((int)uVar22 == 1) &&
                   ((uVar21 & 0xfffffffffffffff8) == (uVar13 & 0xfffffffffffffff8)))
                goto LAB_00b4e998;
                if ((uVar22 != 0) && ((uVar13 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
                cVar7 = FUN_008ca778(puVar19,&local_8);
                if ((cVar7 != '\0') && (puVar24 == (ulong *)0x0)) {
                  puVar24 = puVar19;
                }
                uVar8 = iVar25 + uVar8;
                iVar25 = iVar25 + 1;
              }
              goto LAB_00b4f5d0;
            }
          }
          else if (bVar6) goto LAB_00b4e778;
        }
      }
      operator_delete(puVar20);
      puVar14 = (undefined8 *)*param_2;
      uVar16 = *(uint *)(param_2 + 2);
      iVar25 = (int)param_2[1] + 1;
    }
    puVar17 = (ulong *)0x0;
    if (uVar16 != 0) {
      uVar13 = uVar27 >> 2 & 1;
      local_8 = 0xfffffffffffffff0;
      uVar16 = uVar16 - 1;
      uVar21 = (ulong)(uVar16 & (int)uVar27 * 0x25);
      iVar23 = 1;
      puVar20 = (ulong *)0x0;
      if (uVar13 == 0) {
        while( true ) {
          puVar17 = puVar14 + uVar21 * 2;
          uVar13 = puVar14[uVar21 * 2];
          uVar22 = uVar13 >> 2 & 1 ^ 1;
          if (((int)uVar22 == 1) && ((uVar27 & 0xfffffffffffffff8) == (uVar13 & 0xfffffffffffffff8))
             ) goto LAB_00b4ec60;
          if ((uVar22 != 0) && ((uVar13 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
          cVar7 = FUN_008ca778(puVar17,&local_8);
          if ((cVar7 == '\0') || (puVar20 != (ulong *)0x0)) {
            puVar17 = puVar20;
          }
          uVar21 = (ulong)(iVar23 + (int)uVar21 & uVar16);
          iVar23 = iVar23 + 1;
          puVar20 = puVar17;
        }
      }
      else {
        while( true ) {
          puVar17 = puVar14 + uVar21 * 2;
          uVar22 = puVar14[uVar21 * 2];
          uVar26 = uVar22 >> 2 & 1 ^ 1;
          if ((((uint)uVar13 ^ 1) == (uint)uVar26) &&
             ((uVar27 & 0xfffffffffffffff8) == (uVar22 & 0xfffffffffffffff8))) goto LAB_00b4ec60;
          if ((uVar26 != 0) && ((uVar22 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
          cVar7 = FUN_008ca778(puVar17,&local_8);
          if ((cVar7 != '\0') && (puVar20 == (ulong *)0x0)) {
            puVar20 = puVar17;
          }
          uVar8 = iVar23 + (int)uVar21;
          iVar23 = iVar23 + 1;
          uVar21 = (ulong)(uVar8 & uVar16);
        }
      }
      if (puVar20 != (ulong *)0x0) {
        puVar17 = puVar20;
      }
    }
  }
LAB_00b4ec60:
  *(int *)(param_2 + 1) = iVar25;
  if (((*puVar17 >> 2 & 1) != 0) || ((*puVar17 & 0xfffffffffffffff8) != 0xfffffffffffffff8)) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  puVar17[1] = 0;
  *puVar17 = uVar27;
  puVar17[1] = uVar12;
LAB_00b4dfb0:
  lVar28 = *(long *)(lVar28 + 8);
  if (lVar1 == lVar28) goto code_r0x00b4dfbc;
  goto LAB_00b4df80;
code_r0x00b4dfbc:
  lVar28 = *(long *)(param_1 + 0x50);
  if (lVar1 == lVar28) {
    return;
  }
LAB_00b4dfd8:
  if (lVar28 == 0) {
    uVar27 = 0;
  }
  else {
    uVar27 = lVar28 - 0x18;
  }
  lVar10 = FUN_00e7d0bc(uVar27);
  if (*(char *)(lVar10 + 0x10) == '\x1d') {
    lVar10 = *(long *)(lVar10 + -0x30);
LAB_00b4e090:
    if (lVar10 == 0) goto LAB_00b4dffc;
    lVar11 = FUN_00e7d184(lVar10);
    if (*(char *)(lVar11 + 0x10) != '\"') {
      local_8 = uVar27;
      lVar11 = FUN_008cc068(param_2 + 3,&local_8);
      *(long *)(lVar11 + 8) = lVar10;
      goto LAB_00b4dffc;
    }
    if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
      lVar10 = lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar10 = *(long *)(lVar11 + -8);
    }
    puVar14 = (undefined8 *)(lVar10 + 0x30);
    if ((*(ushort *)(lVar11 + 0x12) & 1) == 0) {
      puVar14 = (undefined8 *)(lVar10 + 0x18);
    }
    uVar12 = FUN_007ee4c0(*puVar14);
    uVar16 = *(uint *)(param_2 + 5);
    puVar17 = (ulong *)param_2[3];
    puVar20 = puVar17;
    if (uVar16 != 0) {
      puVar19 = (ulong *)(uVar27 >> 2 & 1);
      uVar9 = uVar16 - 1;
      uVar18 = (uint)puVar19;
      uVar8 = (int)uVar27 * 0x25;
      iVar25 = 1;
      puVar24 = (ulong *)0x0;
      uVar13 = (ulong)(uVar8 & uVar9);
      if (puVar19 == (ulong *)0x0) {
        while( true ) {
          puVar15 = puVar17 + uVar13 * 2;
          uVar22 = puVar17[uVar13 * 2];
          uVar21 = uVar22 >> 2 & 1 ^ 1;
          if (((int)uVar21 == 1) && ((uVar27 & 0xfffffffffffffff8) == (uVar22 & 0xfffffffffffffff8))
             ) break;
          if (uVar21 != 0) {
            if ((uVar22 & 0xfffffffffffffff8) == 0xfffffffffffffff8) goto LAB_00b4e9e4;
            if (((uVar22 & 0xfffffffffffffff8) == 0xfffffffffffffff0) && (puVar24 == (ulong *)0x0))
            {
              puVar24 = puVar15;
            }
          }
          uVar2 = iVar25 + (int)uVar13;
          iVar25 = iVar25 + 1;
          uVar13 = (ulong)(uVar2 & uVar9);
        }
      }
      else {
        while( true ) {
          puVar15 = puVar17 + uVar13 * 2;
          uVar22 = puVar17[uVar13 * 2];
          uVar21 = uVar22 >> 2 & 1 ^ 1;
          if (((uVar18 ^ 1) == (uint)uVar21) &&
             ((uVar27 & 0xfffffffffffffff8) == (uVar22 & 0xfffffffffffffff8))) break;
          if (uVar21 != 0) {
            if ((uVar22 & 0xfffffffffffffff8) == 0xfffffffffffffff8) goto LAB_00b4e9e4;
            if (((uVar22 & 0xfffffffffffffff8) == 0xfffffffffffffff0) && (puVar24 == (ulong *)0x0))
            {
              puVar24 = puVar15;
            }
          }
          uVar2 = (int)uVar13 + iVar25;
          iVar25 = iVar25 + 1;
          uVar13 = (ulong)(uVar2 & uVar9);
        }
      }
      puVar15[1] = uVar12;
      goto LAB_00b4dffc;
    }
    goto LAB_00b4e320;
  }
  if ((*(char *)(lVar10 + 0x10) == ' ') && ((*(ushort *)(lVar10 + 0x12) & 1) != 0)) {
    lVar10 = *(long *)(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    goto LAB_00b4e090;
  }
  goto LAB_00b4dffc;
LAB_00b4e9e4:
  iVar25 = (int)param_2[4] + 1;
  if (puVar24 == (ulong *)0x0) {
    puVar24 = puVar15;
  }
  if ((uint)(iVar25 * 4) < uVar16 * 3) {
    if ((uVar16 - *(int *)((long)param_2 + 0x24)) - iVar25 <= uVar16 >> 3) {
      uVar9 = uVar9 | uVar9 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
      if (uVar9 < 0x40) {
        uVar9 = 0x40;
      }
      *(uint *)(param_2 + 5) = uVar9;
      puVar14 = operator_new((ulong)uVar9 << 4);
      param_2[3] = (long)puVar14;
      if (puVar17 == (ulong *)0x0) {
        uVar16 = *(uint *)(param_2 + 5);
        *(undefined4 *)(param_2 + 4) = 0;
        *(undefined4 *)((long)param_2 + 0x24) = 0;
        puVar3 = puVar14 + (ulong)uVar16 * 2;
        if (puVar14 == puVar3) {
          iVar25 = 1;
        }
        else {
          do {
            if (puVar14 != (undefined8 *)0x0) {
              *puVar14 = 0xfffffffffffffff8;
            }
            puVar14 = puVar14 + 2;
          } while (puVar3 != puVar14);
          puVar14 = (undefined8 *)param_2[3];
          uVar16 = *(uint *)(param_2 + 5);
          iVar25 = (int)param_2[4] + 1;
        }
      }
      else {
        *(undefined4 *)(param_2 + 4) = 0;
        *(undefined4 *)((long)param_2 + 0x24) = 0;
        puVar3 = puVar14 + (ulong)*(uint *)(param_2 + 5) * 2;
        for (; puVar14 != puVar3; puVar14 = puVar14 + 2) {
          if (puVar14 != (undefined8 *)0x0) {
            *puVar14 = 0xfffffffffffffff8;
          }
        }
        if (puVar17 != puVar17 + (ulong)uVar16 * 2) {
LAB_00b4eac0:
          uVar21 = *puVar20;
          uVar22 = uVar21 >> 2 & 1;
          uVar13 = uVar22 ^ 1;
          if (uVar13 == 0) {
LAB_00b4ead4:
            if ((int)param_2[5] != 0) {
              uVar9 = (int)uVar21 * 0x25;
              iVar25 = 1;
              puVar24 = (ulong *)0x0;
              while( true ) {
                uVar9 = uVar9 & (int)param_2[5] - 1U;
                lVar10 = (ulong)uVar9 * 0x10;
                puVar15 = (ulong *)(param_2[3] + lVar10);
                uVar26 = *(ulong *)(param_2[3] + lVar10);
                uVar22 = uVar26 >> 2 & 1 ^ 1;
                if (((int)uVar13 == (int)uVar22) &&
                   ((uVar21 & 0xfffffffffffffff8) == (uVar26 & 0xfffffffffffffff8))) break;
                if (uVar22 != 0) {
                  if ((uVar26 & 0xfffffffffffffff8) == 0xfffffffffffffff8) goto LAB_00b4f688;
                  if (((uVar26 & 0xfffffffffffffff8) == 0xfffffffffffffff0) &&
                     (puVar24 == (ulong *)0x0)) {
                    puVar24 = puVar15;
                  }
                }
                uVar9 = uVar9 + iVar25;
                iVar25 = iVar25 + 1;
              }
              goto LAB_00b4eb34;
            }
            goto LAB_00b4e608;
          }
          bVar6 = (uVar21 & 0xfffffffffffffff0) != 0xfffffffffffffff0;
          if (uVar22 == 0) {
            if (!bVar6) goto LAB_00b4eb50;
            if ((int)param_2[5] != 0) {
              uVar9 = (int)uVar21 * 0x25;
              iVar25 = 1;
              puVar24 = (ulong *)0x0;
              while( true ) {
                uVar9 = uVar9 & (int)param_2[5] - 1U;
                lVar10 = (ulong)uVar9 * 0x10;
                puVar15 = (ulong *)(param_2[3] + lVar10);
                uVar22 = *(ulong *)(param_2[3] + lVar10);
                uVar13 = uVar22 >> 2 & 1 ^ 1;
                if (((int)uVar13 == 1) &&
                   ((uVar21 & 0xfffffffffffffff8) == (uVar22 & 0xfffffffffffffff8))) break;
                if (uVar13 != 0) {
                  if ((uVar22 & 0xfffffffffffffff8) == 0xfffffffffffffff8) goto LAB_00b4f688;
                  if (((uVar22 & 0xfffffffffffffff8) == 0xfffffffffffffff0) &&
                     (puVar24 == (ulong *)0x0)) {
                    puVar24 = puVar15;
                  }
                }
                uVar9 = iVar25 + uVar9;
                iVar25 = iVar25 + 1;
              }
              goto LAB_00b4eb34;
            }
            goto LAB_00b4e608;
          }
          if (bVar6) goto LAB_00b4ead4;
          goto LAB_00b4eb50;
        }
LAB_00b4eb5c:
        operator_delete(puVar17);
        puVar14 = (undefined8 *)param_2[3];
        uVar16 = *(uint *)(param_2 + 5);
        iVar25 = (int)param_2[4] + 1;
      }
      puVar24 = (ulong *)0x0;
      if (uVar16 != 0) {
        local_8 = 0xfffffffffffffff0;
        uVar16 = uVar16 - 1;
        iVar23 = 1;
        uVar13 = (ulong)(uVar16 & uVar8);
        if (puVar19 == (ulong *)0x0) {
          while( true ) {
            puVar24 = puVar14 + uVar13 * 2;
            uVar21 = puVar14[uVar13 * 2];
            uVar22 = uVar21 >> 2 & 1 ^ 1;
            if (((int)uVar22 == 1) &&
               ((uVar27 & 0xfffffffffffffff8) == (uVar21 & 0xfffffffffffffff8))) goto LAB_00b4e5dc;
            if ((uVar22 != 0) && ((uVar21 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
            cVar7 = FUN_008ca778(puVar24,&local_8);
            if ((cVar7 != '\0') && (puVar19 == (ulong *)0x0)) {
              puVar19 = puVar24;
            }
            uVar8 = iVar23 + (int)uVar13;
            iVar23 = iVar23 + 1;
            uVar13 = (ulong)(uVar8 & uVar16);
          }
        }
        else {
          puVar19 = (ulong *)0x0;
          while( true ) {
            puVar24 = puVar14 + uVar13 * 2;
            uVar21 = puVar14[uVar13 * 2];
            uVar22 = uVar21 >> 2 & 1 ^ 1;
            if (((uVar18 ^ 1) == (uint)uVar22) &&
               ((uVar27 & 0xfffffffffffffff8) == (uVar21 & 0xfffffffffffffff8))) goto LAB_00b4e5dc;
            if ((uVar22 != 0) && ((uVar21 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
            cVar7 = FUN_008ca778(puVar24,&local_8);
            if ((cVar7 != '\0') && (puVar19 == (ulong *)0x0)) {
              puVar19 = puVar24;
            }
            uVar8 = (int)uVar13 + iVar23;
            iVar23 = iVar23 + 1;
            uVar13 = (ulong)(uVar8 & uVar16);
          }
        }
        if (puVar19 != (ulong *)0x0) {
          puVar24 = puVar19;
        }
      }
    }
    goto LAB_00b4e5dc;
  }
LAB_00b4e320:
  uVar8 = uVar16 * 2 - 1;
  uVar8 = uVar8 | uVar8 >> 1;
  uVar8 = uVar8 | uVar8 >> 2;
  uVar8 = uVar8 | uVar8 >> 4;
  uVar8 = uVar8 | uVar8 >> 8;
  uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
  if (uVar8 < 0x40) {
    uVar8 = 0x40;
  }
  *(uint *)(param_2 + 5) = uVar8;
  puVar14 = operator_new((ulong)uVar8 << 4);
  param_2[3] = (long)puVar14;
  if (puVar17 == (ulong *)0x0) {
    uVar16 = *(uint *)(param_2 + 5);
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)((long)param_2 + 0x24) = 0;
    puVar3 = puVar14 + (ulong)uVar16 * 2;
    if (puVar14 != puVar3) {
      do {
        if (puVar14 != (undefined8 *)0x0) {
          *puVar14 = 0xfffffffffffffff8;
        }
        puVar14 = puVar14 + 2;
      } while (puVar3 != puVar14);
      goto LAB_00b4e45c;
    }
    iVar25 = 1;
  }
  else {
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)((long)param_2 + 0x24) = 0;
    puVar3 = puVar14 + (ulong)*(uint *)(param_2 + 5) * 2;
    for (; puVar14 != puVar3; puVar14 = puVar14 + 2) {
      if (puVar14 != (undefined8 *)0x0) {
        *puVar14 = 0xfffffffffffffff8;
      }
    }
    if (puVar17 != puVar17 + (ulong)uVar16 * 2) {
LAB_00b4e3ac:
      uVar21 = *puVar20;
      uVar22 = uVar21 >> 2 & 1;
      uVar13 = uVar22 ^ 1;
      if (uVar13 == 0) {
LAB_00b4e3c0:
        if ((int)param_2[5] != 0) {
          uVar8 = (int)uVar21 * 0x25;
          iVar25 = 1;
          puVar24 = (ulong *)0x0;
          while( true ) {
            uVar8 = uVar8 & (int)param_2[5] - 1U;
            lVar10 = (ulong)uVar8 * 0x10;
            puVar19 = (ulong *)(param_2[3] + lVar10);
            uVar26 = *(ulong *)(param_2[3] + lVar10);
            uVar22 = uVar26 >> 2 & 1 ^ 1;
            if (((int)uVar13 == (int)uVar22) &&
               ((uVar21 & 0xfffffffffffffff8) == (uVar26 & 0xfffffffffffffff8))) break;
            if (uVar22 != 0) {
              if ((uVar26 & 0xfffffffffffffff8) == 0xfffffffffffffff8) goto LAB_00b4f67c;
              if (((uVar26 & 0xfffffffffffffff8) == 0xfffffffffffffff0) && (puVar24 == (ulong *)0x0)
                 ) {
                puVar24 = puVar19;
              }
            }
            uVar8 = uVar8 + iVar25;
            iVar25 = iVar25 + 1;
          }
          goto LAB_00b4e698;
        }
        goto LAB_00b4e608;
      }
      bVar6 = (uVar21 & 0xfffffffffffffff0) != 0xfffffffffffffff0;
      if (uVar22 == 0) {
        if (!bVar6) goto LAB_00b4e6b4;
        if ((int)param_2[5] != 0) {
          uVar8 = (int)uVar21 * 0x25;
          iVar25 = 1;
          puVar24 = (ulong *)0x0;
          while( true ) {
            uVar8 = uVar8 & (int)param_2[5] - 1U;
            lVar10 = (ulong)uVar8 * 0x10;
            puVar19 = (ulong *)(param_2[3] + lVar10);
            uVar22 = *(ulong *)(param_2[3] + lVar10);
            uVar13 = uVar22 >> 2 & 1 ^ 1;
            if (((int)uVar13 == 1) &&
               ((uVar21 & 0xfffffffffffffff8) == (uVar22 & 0xfffffffffffffff8))) break;
            if (uVar13 != 0) {
              if ((uVar22 & 0xfffffffffffffff8) == 0xfffffffffffffff8) goto LAB_00b4f67c;
              if (((uVar22 & 0xfffffffffffffff8) == 0xfffffffffffffff0) && (puVar24 == (ulong *)0x0)
                 ) {
                puVar24 = puVar19;
              }
            }
            uVar8 = iVar25 + uVar8;
            iVar25 = iVar25 + 1;
          }
          goto LAB_00b4e698;
        }
LAB_00b4e608:
        uRam0000000000000000 = *puVar20;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xb4e618);
        (*pcVar5)();
      }
      if (bVar6) goto LAB_00b4e3c0;
      goto LAB_00b4e6b4;
    }
LAB_00b4e6c0:
    operator_delete(puVar17);
LAB_00b4e45c:
    puVar14 = (undefined8 *)param_2[3];
    uVar16 = *(uint *)(param_2 + 5);
    iVar25 = (int)param_2[4] + 1;
  }
  puVar24 = (ulong *)0x0;
  if (uVar16 != 0) {
    uVar13 = uVar27 >> 2 & 1;
    local_8 = 0xfffffffffffffff0;
    uVar16 = uVar16 - 1;
    uVar21 = (ulong)(uVar16 & (int)uVar27 * 0x25);
    iVar23 = 1;
    puVar20 = (ulong *)0x0;
    if (uVar13 == 0) {
      while( true ) {
        puVar24 = puVar14 + uVar21 * 2;
        uVar13 = puVar14[uVar21 * 2];
        uVar22 = uVar13 >> 2 & 1 ^ 1;
        if (((int)uVar22 == 1) && ((uVar27 & 0xfffffffffffffff8) == (uVar13 & 0xfffffffffffffff8)))
        goto LAB_00b4e5dc;
        if ((uVar22 != 0) && ((uVar13 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
        cVar7 = FUN_008ca778(puVar24,&local_8);
        if ((cVar7 != '\0') && (puVar20 == (ulong *)0x0)) {
          puVar20 = puVar24;
        }
        uVar8 = iVar23 + (int)uVar21;
        iVar23 = iVar23 + 1;
        uVar21 = (ulong)(uVar8 & uVar16);
      }
    }
    else {
      while( true ) {
        puVar24 = puVar14 + uVar21 * 2;
        uVar22 = puVar14[uVar21 * 2];
        uVar26 = uVar22 >> 2 & 1 ^ 1;
        if ((((uint)uVar13 ^ 1) == (uint)uVar26) &&
           ((uVar27 & 0xfffffffffffffff8) == (uVar22 & 0xfffffffffffffff8))) goto LAB_00b4e5dc;
        if ((uVar26 != 0) && ((uVar22 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
        cVar7 = FUN_008ca778(puVar24,&local_8);
        if ((cVar7 != '\0') && (puVar20 == (ulong *)0x0)) {
          puVar20 = puVar24;
        }
        uVar8 = (int)uVar21 + iVar23;
        iVar23 = iVar23 + 1;
        uVar21 = (ulong)(uVar8 & uVar16);
      }
    }
    if (puVar20 != (ulong *)0x0) {
      puVar24 = puVar20;
    }
  }
LAB_00b4e5dc:
  *(int *)(param_2 + 4) = iVar25;
  if (((*puVar24 >> 2 & 1) != 0) || ((*puVar24 & 0xfffffffffffffff8) != 0xfffffffffffffff8)) {
    *(int *)((long)param_2 + 0x24) = *(int *)((long)param_2 + 0x24) + -1;
  }
  puVar24[1] = 0;
  *puVar24 = uVar27;
  puVar24[1] = uVar12;
LAB_00b4dffc:
  lVar28 = *(long *)(lVar28 + 8);
  if (lVar1 == lVar28) {
    return;
  }
  goto LAB_00b4dfd8;
LAB_00b4f688:
  if (puVar24 != (ulong *)0x0) {
    puVar15 = puVar24;
  }
LAB_00b4eb34:
  *puVar15 = *puVar20;
  puVar15[1] = puVar20[1];
  *(int *)(param_2 + 4) = (int)param_2[4] + 1;
LAB_00b4eb50:
  puVar20 = puVar20 + 2;
  if (puVar17 + (ulong)uVar16 * 2 == puVar20) goto LAB_00b4eb5c;
  goto LAB_00b4eac0;
LAB_00b4f67c:
  if (puVar24 != (ulong *)0x0) {
    puVar19 = puVar24;
  }
LAB_00b4e698:
  *puVar19 = *puVar20;
  puVar19[1] = puVar20[1];
  *(int *)(param_2 + 4) = (int)param_2[4] + 1;
LAB_00b4e6b4:
  puVar20 = puVar20 + 2;
  if (puVar17 + (ulong)uVar16 * 2 == puVar20) goto LAB_00b4e6c0;
  goto LAB_00b4e3ac;
}

