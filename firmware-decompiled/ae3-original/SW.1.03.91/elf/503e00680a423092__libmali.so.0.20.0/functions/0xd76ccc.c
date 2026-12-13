// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d76ccc
// address: 0xd76ccc
// body: available
// range: 0xd76ccc-0xd777bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d76ccc(long param_1,ulong param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  ulong *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  long *plVar21;
  ulong *puVar22;
  int iVar23;
  long *plVar24;
  ulong *puVar25;
  ulong *puVar26;
  long lVar27;
  ulong *puVar28;
  long lVar29;
  long *plVar30;
  long *local_30;
  uint local_28;
  undefined4 local_24;
  long alStack_20 [4];
  
  iVar3 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  lVar27 = *(long *)(param_2 + 0x30);
  if (param_2 + 0x28 != lVar27) {
    do {
      if (lVar27 == 0) {
        plVar30 = (long *)0x0;
      }
      else {
        plVar30 = (long *)(lVar27 + -0x18);
      }
      plVar21 = (long *)*param_4;
      if (plVar21 == (long *)param_4[1]) {
        plVar13 = plVar21 + *(uint *)((long)param_4 + 0x14);
        plVar12 = plVar21;
        if (plVar21 == plVar13) {
          plVar13 = plVar21;
        }
        else {
          plVar11 = (long *)*plVar21;
          while (plVar30 != plVar11) {
            plVar12 = plVar12 + 1;
            if (plVar13 == plVar12) {
              plVar12 = plVar13;
              goto LAB_00d76e6c;
            }
            plVar11 = (long *)*plVar12;
          }
        }
LAB_00d76e6c:
        if (plVar12 == plVar13) goto LAB_00d76d78;
        plVar24 = plVar21;
        plVar11 = plVar12;
        if (*plVar12 + 2U < 2) {
LAB_00d77178:
          do {
            plVar12 = plVar11 + 1;
            if (plVar12 == plVar13) goto LAB_00d76e84;
            plVar11 = plVar12;
          } while (*plVar12 + 2U < 2);
          if (plVar21 == plVar24) goto LAB_00d771a0;
        }
        else {
LAB_00d76e84:
          if (plVar21 == plVar24) {
LAB_00d771a0:
            plVar13 = plVar21 + *(uint *)((long)param_4 + 0x14);
            goto LAB_00d76d78;
          }
        }
        uVar17 = (ulong)*(uint *)(param_4 + 2);
        plVar11 = plVar12;
LAB_00d76e90:
        if (plVar24 + uVar17 == plVar11) goto LAB_00d76e9c;
      }
      else {
        plVar11 = (long *)FUN_00ffdd34(param_4,plVar30);
        plVar21 = (long *)*param_4;
        if (plVar30 == (long *)*plVar11) {
          plVar24 = (long *)param_4[1];
          if (plVar21 == plVar24) {
            plVar12 = plVar11;
            plVar13 = plVar21 + *(uint *)((long)param_4 + 0x14);
            goto LAB_00d76e6c;
          }
          uVar17 = (ulong)*(uint *)(param_4 + 2);
          plVar12 = plVar24 + uVar17;
          plVar13 = plVar12;
          if (plVar11 == plVar12) goto LAB_00d76d78;
          if ((long)plVar30 + 2U < 2) goto LAB_00d77178;
          goto LAB_00d76e90;
        }
        if (plVar21 == (long *)param_4[1]) {
          plVar12 = plVar21 + *(uint *)((long)param_4 + 0x14);
          plVar13 = plVar21 + *(uint *)((long)param_4 + 0x14);
          goto LAB_00d76e6c;
        }
        plVar12 = (long *)param_4[1] + *(uint *)(param_4 + 2);
        plVar13 = plVar12;
LAB_00d76d78:
        if (plVar13 == plVar12) {
LAB_00d76e9c:
          bVar6 = *(byte *)(plVar30 + 2);
          if ((bVar6 == 0x4f) || (bVar6 == 0x1d)) {
            if (bVar6 < 0x18) {
LAB_00d770c0:
              cVar7 = *(char *)(lRamffffffffffffffe8 + 0x10);
              if (cVar7 != '\0') goto LAB_00d77230;
              uVar17 = 0;
              lVar29 = lRamffffffffffffffe8;
LAB_00d770d4:
              cVar7 = FUN_00e784cc(uVar17 + 0x38,0xffffffff,0x1a);
              if ((((cVar7 == '\0') && (cVar7 = FUN_00ed17cc(uVar17,0x1a), cVar7 == '\0')) &&
                  ((*(byte *)(lVar29 + 0x20) & 0xf) == 7)) &&
                 ((*(long *)(lVar29 + 8) != 0 && (*(long *)(*(long *)(lVar29 + 8) + 8) == 0)))) {
                *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
                lVar14 = *(long *)(param_2 + 0x38);
              }
              else {
                lVar14 = *(long *)(param_2 + 0x38);
              }
              if (lVar14 == lVar29) {
                *(undefined1 *)(param_1 + 1) = 1;
              }
              cVar7 = FUN_00e3ae68(param_3,lVar29);
              if (cVar7 != '\0') goto LAB_00d77114;
            }
            else {
              if (bVar6 == 0x4f) {
                plVar21 = plVar30;
              }
              else {
                if (bVar6 != 0x1d) goto LAB_00d770c0;
                plVar21 = (long *)((ulong)plVar30 & 0xfffffffffffffffb);
              }
              uVar17 = (ulong)plVar21 & 0xfffffffffffffff8;
              lVar29 = *(long *)(uVar17 - 0x18);
              cVar7 = *(char *)(lVar29 + 0x10);
              if (cVar7 == '\0') goto LAB_00d770d4;
LAB_00d77230:
              if (cVar7 == '\x14') goto joined_r0x00d77128;
LAB_00d77114:
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
            }
            bVar6 = *(byte *)(plVar30 + 2);
          }
joined_r0x00d77128:
          if (bVar6 == 0x36) {
            cVar7 = FUN_00ed2948(plVar30);
            if (cVar7 == '\0') {
              *(undefined1 *)(param_1 + 4) = 1;
            }
            bVar6 = *(byte *)(plVar30 + 2);
          }
          if ((bVar6 == 0x54) || (*(char *)(*plVar30 + 8) == '\x10')) {
            *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
            if (*(char *)(*plVar30 + 8) == '\n') goto LAB_00d77014;
LAB_00d76ee0:
            cVar7 = (char)plVar30[2];
          }
          else {
            if (*(char *)(*plVar30 + 8) != '\n') goto LAB_00d76ee0;
LAB_00d77014:
            cVar7 = FUN_00ece93c(plVar30,param_2);
            if (cVar7 == '\0') goto LAB_00d76ee0;
            *(undefined1 *)(param_1 + 2) = 1;
            cVar7 = (char)plVar30[2];
          }
          if (cVar7 == 'O') {
            cVar7 = FUN_00e784cc(plVar30 + 7,0xffffffff,0x18);
            if ((cVar7 != '\0') || (cVar7 = FUN_00ed17cc(plVar30,0x18), cVar7 != '\0')) {
              *(undefined1 *)(param_1 + 2) = 1;
            }
            cVar7 = FUN_00e784cc(plVar30 + 7,0xffffffff,8);
            if ((cVar7 == '\0') && (cVar7 = FUN_00ed17cc(plVar30,8), cVar7 == '\0')) {
              cVar7 = (char)plVar30[2];
            }
            else {
              *(undefined1 *)(param_1 + 3) = 1;
              cVar7 = (char)plVar30[2];
            }
          }
          if ((cVar7 == '\x1d') &&
             ((cVar7 = FUN_00e784cc(plVar30 + 7,0xffffffff,0x18), cVar7 != '\0' ||
              (cVar7 = FUN_00ed17cc(plVar30,0x18), cVar7 != '\0')))) {
            *(undefined1 *)(param_1 + 2) = 1;
          }
          local_30 = alStack_20;
          if ((*(byte *)((long)plVar30 + 0x17) >> 6 & 1) == 0) {
            uVar17 = (ulong)*(uint *)((long)plVar30 + 0x14) & 0xfffffff;
            plVar21 = plVar30 + uVar17 * -3;
            lVar29 = ((long)(uVar17 * 0x18) >> 3) * -0x5555555555555555;
            if (lVar29 < 5) goto LAB_00d76f30;
LAB_00d76fcc:
            local_24 = 4;
            local_28 = 0;
            FUN_00ffe354(&local_30,alStack_20,lVar29,8);
            plVar12 = local_30 + local_28;
LAB_00d76f3c:
            plVar13 = plVar12;
            do {
              plVar11 = plVar13 + 1;
              *plVar13 = *plVar21;
              plVar13 = plVar11;
              plVar21 = plVar21 + 3;
            } while (plVar11 != plVar12 + lVar29);
            uVar17 = (ulong)local_28;
          }
          else {
            plVar21 = (long *)plVar30[-1];
            lVar29 = ((long)(((ulong)*(uint *)((long)plVar30 + 0x14) & 0xfffffff) * 0x18) >> 3) *
                     -0x5555555555555555;
            if (4 < lVar29) goto LAB_00d76fcc;
LAB_00d76f30:
            local_24 = 4;
            local_28 = 0;
            uVar17 = 0;
            plVar12 = alStack_20;
            if (lVar29 != 0) goto LAB_00d76f3c;
          }
          local_28 = (uint)(uVar17 + lVar29);
          iVar8 = FUN_00e3c880(param_3,plVar30,local_30,uVar17 + lVar29 & 0xffffffff);
          if (local_30 != alStack_20) {
            free(local_30);
          }
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar8;
        }
      }
      lVar27 = *(long *)(lVar27 + 8);
    } while (param_2 + 0x28 != lVar27);
  }
  lVar27 = FUN_00e7d0bc(param_2);
  cVar7 = *(char *)(lVar27 + 0x10);
  if (cVar7 == '\x19') {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    lVar27 = FUN_00e7d0bc(param_2);
    cVar7 = *(char *)(lVar27 + 0x10);
  }
  uVar19 = *(uint *)(param_1 + 0x20);
  *(byte *)(param_1 + 2) = cVar7 == '\x1c' | *(byte *)(param_1 + 2);
  puVar28 = *(ulong **)(param_1 + 0x10);
  uVar9 = (uint)param_2;
  if (uVar19 == 0) {
LAB_00d7740c:
    uVar10 = uVar19 * 2 - 1;
    uVar10 = uVar10 | uVar10 >> 1;
    uVar10 = uVar10 | uVar10 >> 2;
    uVar10 = uVar10 | uVar10 >> 4;
    uVar10 = uVar10 | uVar10 >> 8;
    uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
    if (uVar10 < 0x40) {
      uVar10 = 0x40;
    }
    *(uint *)(param_1 + 0x20) = uVar10;
    puVar16 = operator_new((ulong)uVar10 << 4);
    *(undefined8 **)(param_1 + 0x10) = puVar16;
    if (puVar28 == (ulong *)0x0) {
      uVar19 = *(uint *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      puVar2 = puVar16 + (ulong)uVar19 * 2;
      if (puVar16 != puVar2) {
        do {
          if (puVar16 != (undefined8 *)0x0) {
            *puVar16 = 0xfffffffffffffff8;
          }
          puVar16 = puVar16 + 2;
        } while (puVar2 != puVar16);
        goto LAB_00d77508;
      }
      iVar8 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      puVar2 = puVar16 + (ulong)*(uint *)(param_1 + 0x20) * 2;
      for (; puVar15 = puVar28, puVar16 != puVar2; puVar16 = puVar16 + 2) {
        if (puVar16 != (undefined8 *)0x0) {
          *puVar16 = 0xfffffffffffffff8;
        }
      }
      for (; puVar15 != puVar28 + (ulong)uVar19 * 2; puVar15 = puVar15 + 2) {
        uVar17 = *puVar15;
        if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
          lVar27 = *(long *)(param_1 + 0x10);
          if (*(int *)(param_1 + 0x20) == 0) goto LAB_00d77400;
          uVar10 = *(int *)(param_1 + 0x20) - 1;
          uVar18 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar10);
          puVar22 = (ulong *)(lVar27 + uVar18 * 0x10);
          uVar20 = *(ulong *)(lVar27 + uVar18 * 0x10);
          puVar26 = puVar22;
          if ((uVar17 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
            iVar8 = 1;
            puVar25 = (ulong *)0x0;
            do {
              if ((puVar25 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                puVar25 = puVar22;
              }
              uVar4 = (int)uVar18 + iVar8;
              iVar8 = iVar8 + 1;
              uVar18 = (ulong)(uVar4 & uVar10);
              puVar22 = (ulong *)(lVar27 + uVar18 * 0x10);
              uVar20 = *(ulong *)(lVar27 + uVar18 * 0x10);
              puVar26 = puVar22;
              if (uVar17 == uVar20) goto LAB_00d774b8;
            } while (uVar20 != 0xfffffffffffffff8);
            puVar26 = puVar25;
            if (puVar25 == (ulong *)0x0) {
              puVar26 = puVar22;
            }
          }
LAB_00d774b8:
          *puVar26 = uVar17;
          *(int *)(puVar26 + 1) = (int)puVar15[1];
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
        }
      }
      operator_delete(puVar28);
LAB_00d77508:
      puVar16 = *(undefined8 **)(param_1 + 0x10);
      uVar19 = *(uint *)(param_1 + 0x20);
      iVar8 = *(int *)(param_1 + 0x18) + 1;
    }
    if (uVar19 == 0) {
LAB_00d77590:
      *(int *)(param_1 + 0x18) = iVar8;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xd775a0);
      (*pcVar5)();
    }
    uVar17 = (ulong)(uVar19 - 1 & (uVar9 >> 4 ^ uVar9 >> 9));
    puVar28 = puVar16 + uVar17 * 2;
    uVar18 = puVar16[uVar17 * 2];
    puVar15 = puVar28;
    if ((uVar18 != param_2) && (uVar18 != 0xfffffffffffffff8)) {
      iVar23 = 1;
      puVar22 = (ulong *)0x0;
      do {
        if ((puVar22 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
          puVar22 = puVar28;
        }
        uVar9 = (int)uVar17 + iVar23;
        iVar23 = iVar23 + 1;
        uVar17 = (ulong)(uVar9 & uVar19 - 1);
        puVar28 = puVar16 + uVar17 * 2;
        uVar18 = puVar16[uVar17 * 2];
        puVar15 = puVar28;
        if (uVar18 == param_2) goto LAB_00d772f0;
      } while (uVar18 != 0xfffffffffffffff8);
      puVar15 = puVar22;
      if (puVar22 == (ulong *)0x0) {
        puVar15 = puVar28;
      }
    }
  }
  else {
    uVar4 = uVar19 - 1;
    uVar10 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar9 >> 9;
    uVar18 = (ulong)(uVar4 & uVar10);
    puVar15 = puVar28 + uVar18 * 2;
    uVar17 = puVar28[uVar18 * 2];
    if (uVar17 == param_2) goto LAB_00d76dfc;
    if (uVar17 != 0xfffffffffffffff8) {
      iVar8 = 1;
      puVar22 = (ulong *)0x0;
      do {
        if ((puVar22 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
          puVar22 = puVar15;
        }
        uVar1 = (int)uVar18 + iVar8;
        iVar8 = iVar8 + 1;
        uVar18 = (ulong)(uVar1 & uVar4);
        puVar15 = puVar28 + uVar18 * 2;
        uVar17 = puVar28[uVar18 * 2];
        if (uVar17 == param_2) goto LAB_00d76dfc;
      } while (uVar17 != 0xfffffffffffffff8);
      if (puVar22 != (ulong *)0x0) {
        puVar15 = puVar22;
      }
    }
    iVar8 = *(int *)(param_1 + 0x18) + 1;
    if (uVar19 * 3 <= (uint)(iVar8 * 4)) goto LAB_00d7740c;
    if ((uVar19 - *(int *)(param_1 + 0x1c)) - iVar8 <= uVar19 >> 3) {
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar9 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar9 < 0x40) {
        uVar9 = 0x40;
      }
      *(uint *)(param_1 + 0x20) = uVar9;
      puVar16 = operator_new((ulong)uVar9 << 4);
      *(undefined8 **)(param_1 + 0x10) = puVar16;
      if (puVar28 == (ulong *)0x0) {
        uVar19 = *(uint *)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        puVar2 = puVar16 + (ulong)uVar19 * 2;
        if (puVar16 != puVar2) {
          do {
            if (puVar16 != (undefined8 *)0x0) {
              *puVar16 = 0xfffffffffffffff8;
            }
            puVar16 = puVar16 + 2;
          } while (puVar2 != puVar16);
          goto LAB_00d775a8;
        }
        iVar8 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        puVar2 = puVar16 + (ulong)*(uint *)(param_1 + 0x20) * 2;
        for (; puVar15 = puVar28, puVar16 != puVar2; puVar16 = puVar16 + 2) {
          if (puVar16 != (undefined8 *)0x0) {
            *puVar16 = 0xfffffffffffffff8;
          }
        }
        for (; puVar15 != puVar28 + (ulong)uVar19 * 2; puVar15 = puVar15 + 2) {
          uVar17 = *puVar15;
          if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
            lVar27 = *(long *)(param_1 + 0x10);
            if (*(int *)(param_1 + 0x20) == 0) {
LAB_00d77400:
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0xd7740c);
              uRam0000000000000000 = uVar17;
              (*pcVar5)();
            }
            uVar9 = *(int *)(param_1 + 0x20) - 1;
            uVar18 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar9);
            puVar22 = (ulong *)(lVar27 + uVar18 * 0x10);
            uVar20 = *(ulong *)(lVar27 + uVar18 * 0x10);
            if ((uVar17 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
              iVar8 = 1;
              puVar26 = (ulong *)0x0;
              do {
                if ((puVar26 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                  puVar26 = puVar22;
                }
                uVar4 = (int)uVar18 + iVar8;
                iVar8 = iVar8 + 1;
                uVar18 = (ulong)(uVar4 & uVar9);
                puVar22 = (ulong *)(lVar27 + uVar18 * 0x10);
                uVar20 = *(ulong *)(lVar27 + uVar18 * 0x10);
                if (uVar17 == uVar20) goto LAB_00d773bc;
              } while (uVar20 != 0xfffffffffffffff8);
              if (puVar26 != (ulong *)0x0) {
                puVar22 = puVar26;
              }
            }
LAB_00d773bc:
            *puVar22 = uVar17;
            *(int *)(puVar22 + 1) = (int)puVar15[1];
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
          }
        }
        operator_delete(puVar28);
LAB_00d775a8:
        puVar16 = *(undefined8 **)(param_1 + 0x10);
        uVar19 = *(uint *)(param_1 + 0x20);
        iVar8 = *(int *)(param_1 + 0x18) + 1;
      }
      if (uVar19 == 0) goto LAB_00d77590;
      uVar18 = (ulong)(uVar19 - 1 & uVar10);
      puVar28 = puVar16 + uVar18 * 2;
      uVar17 = puVar16[uVar18 * 2];
      puVar15 = puVar28;
      if (uVar17 != param_2) {
        if (uVar17 != 0xfffffffffffffff8) {
          iVar23 = 1;
          puVar22 = (ulong *)0x0;
          do {
            if ((puVar22 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
              puVar22 = puVar28;
            }
            uVar9 = (int)uVar18 + iVar23;
            iVar23 = iVar23 + 1;
            uVar18 = (ulong)(uVar9 & uVar19 - 1);
            puVar28 = puVar16 + uVar18 * 2;
            uVar17 = puVar16[uVar18 * 2];
            puVar15 = puVar28;
            if (uVar17 == param_2) goto LAB_00d772f0;
          } while (uVar17 != 0xfffffffffffffff8);
          puVar15 = puVar22;
          if (puVar22 != (ulong *)0x0) goto LAB_00d772f0;
        }
        puVar15 = puVar28;
      }
    }
  }
LAB_00d772f0:
  *(int *)(param_1 + 0x18) = iVar8;
  if (*puVar15 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  }
  *puVar15 = param_2;
  *(undefined4 *)(puVar15 + 1) = 0;
LAB_00d76dfc:
  *(int *)(puVar15 + 1) = *(int *)(param_1 + 8) - iVar3;
  return;
}

