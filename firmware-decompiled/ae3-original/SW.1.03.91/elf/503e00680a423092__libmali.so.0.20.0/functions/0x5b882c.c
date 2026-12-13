// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_005b882c
// address: 0x5b882c
// body: available
// range: 0x5b882c-0x5b97ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005b882c(long param_1,ulong *param_2)

{
  uint uVar1;
  undefined1 uVar2;
  char **ppcVar3;
  code *pcVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  char *pcVar12;
  ulong *puVar13;
  int iVar14;
  long lVar15;
  int *piVar16;
  ulong uVar17;
  int *piVar18;
  ulong uVar19;
  ulong *puVar20;
  char **ppcVar21;
  ulong *puVar22;
  char *pcVar23;
  ulong *puVar24;
  int iVar25;
  ulong uVar26;
  ulong *puVar27;
  undefined8 *puVar28;
  ulong uVar29;
  size_t __size;
  ulong uVar30;
  ulong *puVar31;
  char **ppcVar32;
  ulong uVar33;
  undefined8 *puVar34;
  uint uVar35;
  uint uVar36;
  undefined1 auVar37 [16];
  long local_90;
  char *local_80 [2];
  char *local_70 [14];
  
  FUN_00950e5c();
  FUN_0095b3d4(param_1);
  puVar28 = (undefined8 *)param_2[6];
  if (puVar28 == (undefined8 *)0x0) {
    param_2[0x19] = param_2[0x19] + 0x60;
    uVar29 = param_2[0xf];
    lVar15 = (uVar29 + 7 & 0xfffffffffffffff8) - uVar29;
    if (param_2[0x10] - uVar29 < lVar15 + 0x60U) {
      uVar8 = (uint)param_2[0x12];
      __size = 0x40000000000;
      if (uVar8 >> 7 < 0x1e) {
        __size = 0x1000L << ((ulong)(uVar8 >> 7) & 0x3f);
      }
      pcVar12 = malloc(__size);
      if (pcVar12 == (char *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar8 = (uint)param_2[0x12];
      }
      local_80[0] = pcVar12;
      if (*(uint *)((long)param_2 + 0x94) <= uVar8) {
        FUN_00ffe354(param_2 + 0x11,param_2 + 0x13,0,8);
        uVar8 = (uint)param_2[0x12];
      }
      puVar28 = (undefined8 *)((ulong)(pcVar12 + 7) & 0xfffffffffffffff8);
      *(char **)(param_2[0x11] + (ulong)uVar8 * 8) = local_80[0];
      *(int *)(param_2 + 0x12) = (int)param_2[0x12] + 1;
      param_2[0x10] = (ulong)(pcVar12 + __size);
      param_2[0xf] = (ulong)(puVar28 + 0xc);
    }
    else {
      puVar28 = (undefined8 *)(uVar29 + lVar15);
      param_2[0xf] = (ulong)(puVar28 + 0xc);
    }
    if (puVar28 != (undefined8 *)0x0) {
      puVar28[1] = param_2;
      *puVar28 = &PTR_LAB_01362fc0;
      uVar29 = *param_2;
      puVar34 = *(undefined8 **)(uVar29 + 0x28);
      FUN_00ed90f4(*puVar34);
      local_70[0] = (char *)CONCAT62(local_70[0]._2_6_,0x100);
      local_80[0] = "module_metadata";
      local_70[0] = (char *)CONCAT71(local_70[0]._1_7_,3);
      lVar15 = FUN_00efdacc(puVar34,local_80);
      if (lVar15 == 0) {
LAB_005b8fc0:
        auVar37 = FUN_00f0c9c8(uVar29);
        if ((auVar37._8_8_ < 7) || (iVar7 = memcmp(auVar37._0_8_,"__entry",7), iVar7 != 0)) {
          uVar6 = 0xb;
        }
        else {
          uVar6 = 7;
        }
      }
      else {
        lVar15 = FUN_00ef12dc(lVar15,0);
        lVar15 = *(long *)(*(long *)(lVar15 + (ulong)*(uint *)(lVar15 + 8) * -8) + 0x10);
        if (lVar15 == 0) goto LAB_005b8fc0;
        FUN_00ec4f80(uVar29);
        FUN_00ed90f4();
        lVar10 = FUN_00efcee8(uVar29,"function_metadata",0x11);
        if ((((lVar10 == 0) ||
             (lVar10 = *(long *)(*(long *)(lVar10 + (ulong)*(uint *)(lVar10 + 8) * -8) + 0x10),
             lVar10 == 0)) || (lVar10 = *(long *)(lVar10 + 0x78), lVar10 == 0)) ||
           ((uVar6 = 0xb, *(char *)(lVar10 + 0x18) == '\0' &&
            (uVar6 = 10, *(char *)(lVar10 + 0x19) == '\0')))) {
          piVar18 = *(int **)(lVar15 + 0x18);
          if (*(long *)(lVar15 + 0x10) == 0) {
            if (piVar18 != (int *)0x0) {
              iVar7 = *piVar18;
LAB_005b94dc:
              if ((iVar7 == 3) || (iVar7 == 5)) {
                uVar6 = 0;
                goto LAB_005b8b9c;
              }
              goto LAB_005b8b94;
            }
            piVar16 = *(int **)(lVar15 + 0x20);
            if (((piVar16 != (int *)0x0) ||
                (piVar16 = *(int **)(lVar15 + 0x28), piVar16 != (int *)0x0)) ||
               ((piVar16 = *(int **)(lVar15 + 0x30), piVar16 != (int *)0x0 ||
                ((piVar16 = *(int **)(lVar15 + 0x38), piVar16 != (int *)0x0 ||
                 (piVar16 = *(int **)(lVar15 + 0x40), piVar16 != (int *)0x0)))))) {
              iVar7 = *piVar16;
              goto LAB_005b94dc;
            }
          }
          else {
LAB_005b8b94:
            uVar6 = 6;
            if (piVar18 != (int *)0x0) goto LAB_005b8b9c;
          }
          uVar6 = 2;
          if ((((*(long *)(lVar15 + 0x20) == 0) && (uVar6 = 1, *(long *)(lVar15 + 0x28) == 0)) &&
              (uVar6 = 4, *(long *)(lVar15 + 0x30) == 0)) &&
             ((uVar6 = 5, *(long *)(lVar15 + 0x38) == 0 &&
              (uVar6 = 3, *(long *)(lVar15 + 0x40) == 0)))) {
            if (*(long *)(lVar15 + 0x10) == 0) {
              auVar37 = FUN_00f0c9c8(uVar29);
              if (6 < auVar37._8_8_) {
                iVar7 = memcmp(auVar37._0_8_,"__entry",7);
                uVar6 = 7;
                if (iVar7 == 0) goto LAB_005b8b9c;
              }
              uVar6 = 0xb;
            }
            else {
              uVar6 = 9;
              if (*(char *)(*(long *)(lVar15 + 0x58) + 2) == '\0') {
                uVar6 = 8;
              }
            }
          }
        }
      }
LAB_005b8b9c:
      *(undefined4 *)(puVar28 + 2) = uVar6;
      puVar34 = *(undefined8 **)(*param_2 + 0x28);
      puVar28[3] = puVar34;
      uVar11 = FUN_00ed90f4(*puVar34);
      puVar28[4] = uVar11;
      local_70[0] = (char *)CONCAT62(local_70[0]._2_6_,0x100);
      local_80[0] = "module_metadata";
      local_70[0] = (char *)CONCAT71(local_70[0]._1_7_,3);
      lVar15 = FUN_00efdacc(puVar34,local_80);
      if (lVar15 == 0) {
        uVar11 = 0;
      }
      else {
        lVar15 = FUN_00ef12dc(lVar15,0);
        uVar11 = *(undefined8 *)(*(long *)(lVar15 + (ulong)*(uint *)(lVar15 + 8) * -8) + 0x10);
      }
      puVar28[5] = uVar11;
      uVar29 = *param_2;
      puVar28[6] = uVar29;
      FUN_00ec4f80(uVar29);
      uVar11 = FUN_00ed90f4();
      puVar28[7] = uVar11;
      lVar15 = FUN_00efcee8(uVar29,"function_metadata",0x11);
      if (lVar15 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = *(undefined8 *)(*(long *)(lVar15 + (ulong)*(uint *)(lVar15 + 8) * -8) + 0x10);
      }
      puVar28[8] = uVar11;
      *(undefined1 *)(puVar28 + 9) = 0;
      *(undefined4 *)((long)puVar28 + 0x4c) = 0;
      *(undefined4 *)(puVar28 + 10) = 0;
      *(undefined4 *)((long)puVar28 + 0x54) = 0;
      uVar6 = FUN_00710e4c(puVar28,param_2);
      *(undefined4 *)(puVar28 + 0xb) = uVar6;
    }
    param_2[6] = (ulong)puVar28;
  }
  puVar31 = (ulong *)(param_1 + 600);
  uVar33 = *(ulong *)(param_2[7] + 0x30);
  cVar5 = FUN_005be348(param_2);
  iVar7 = *(int *)(puVar28 + 2);
  uVar30 = *param_2;
  uVar29 = 0x40;
  if (cVar5 == '\0') {
    uVar29 = 0x20;
  }
  uVar2 = (&DAT_01280c45)[(long)iVar7 * 0x18];
  if ((*(byte *)(param_1 + 0x250) & 1) == 0) {
    uVar9 = 0;
    puVar13 = *(ulong **)(param_1 + 600);
    if (*(int *)(param_1 + 0x260) != 0) {
      uVar8 = *(int *)(param_1 + 0x260) - 1;
      goto LAB_005b88c0;
    }
LAB_005b8914:
    puVar13 = *(ulong **)(param_1 + 600);
    *(byte *)(param_1 + 0x250) = *(byte *)(param_1 + 0x250) | 1;
    uVar19 = uVar9;
    puVar20 = puVar13;
LAB_005b892c:
    *(undefined4 *)(param_1 + 0x254) = 0;
    uVar8 = *(uint *)(param_1 + 0x250) & 1;
    *(uint *)(param_1 + 0x250) = uVar8;
    if (uVar8 == 0) {
      lVar15 = uVar9 << 5;
    }
    else {
      lVar15 = 0x80;
      puVar13 = puVar31;
    }
    puVar24 = (ulong *)((long)puVar13 + lVar15);
    for (; puVar22 = puVar20, puVar13 != puVar24; puVar13 = puVar13 + 4) {
      if (puVar13 != (ulong *)0x0) {
        *puVar13 = 0xfffffffffffffff8;
      }
    }
    for (; puVar22 != puVar20 + uVar19 * 4; puVar22 = puVar22 + 4) {
      uVar9 = *puVar22;
      if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
        if ((*(byte *)(param_1 + 0x250) & 1) == 0) {
          if (*(int *)(param_1 + 0x260) == 0) goto LAB_005b8a0c;
          uVar8 = *(int *)(param_1 + 0x260) - 1;
          puVar13 = (ulong *)*puVar31;
        }
        else {
          uVar8 = 3;
          puVar13 = puVar31;
        }
        uVar17 = (ulong)(uVar8 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9));
        puVar24 = puVar13 + uVar17 * 4;
        uVar26 = puVar13[uVar17 * 4];
        if ((uVar9 != uVar26) && (uVar26 != 0xfffffffffffffff8)) {
          iVar14 = 1;
          puVar27 = (ulong *)0x0;
          do {
            if ((puVar27 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
              puVar27 = puVar24;
            }
            uVar35 = (int)uVar17 + iVar14;
            iVar14 = iVar14 + 1;
            uVar17 = (ulong)(uVar35 & uVar8);
            puVar24 = puVar13 + uVar17 * 4;
            uVar26 = puVar13[uVar17 * 4];
            if (uVar9 == uVar26) goto LAB_005b89ac;
          } while (uVar26 != 0xfffffffffffffff8);
          if (puVar27 != (ulong *)0x0) {
            puVar24 = puVar27;
          }
        }
LAB_005b89ac:
        *puVar24 = uVar9;
        uVar9 = puVar22[2];
        puVar24[1] = puVar22[1];
        puVar24[2] = uVar9;
        puVar24[3] = puVar22[3];
        *(uint *)(param_1 + 0x250) =
             *(uint *)(param_1 + 0x250) & 1 | ((*(uint *)(param_1 + 0x250) >> 1) + 1) * 2;
      }
    }
    operator_delete(puVar20);
LAB_005b8d20:
    uVar8 = 3;
    if ((*(byte *)(param_1 + 0x250) & 1) == 0) {
      puVar31 = *(ulong **)(param_1 + 600);
      if (*(int *)(param_1 + 0x260) == 0) {
        iVar14 = (*(uint *)(param_1 + 0x250) >> 1) + 1;
        goto LAB_005b8d44;
      }
      uVar8 = *(int *)(param_1 + 0x260) - 1;
    }
    uVar9 = (ulong)(uVar8 & ((uint)(uVar30 >> 4) & 0xfffffff ^ (uint)uVar30 >> 9));
    puVar13 = puVar31 + uVar9 * 4;
    uVar19 = puVar31[uVar9 * 4];
    if ((uVar19 != uVar30) && (uVar19 != 0xfffffffffffffff8)) {
      iVar14 = 1;
      puVar20 = (ulong *)0x0;
      do {
        if ((puVar20 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
          puVar20 = puVar13;
        }
        uVar35 = (int)uVar9 + iVar14;
        iVar14 = iVar14 + 1;
        uVar9 = (ulong)(uVar35 & uVar8);
        puVar13 = puVar31 + uVar9 * 4;
        uVar19 = puVar31[uVar9 * 4];
        if (uVar30 == uVar19) goto LAB_005b8d80;
      } while (uVar19 != 0xfffffffffffffff8);
      if (puVar20 != (ulong *)0x0) {
        iVar14 = (*(uint *)(param_1 + 0x250) >> 1) + 1;
        goto LAB_005b8ca8;
      }
    }
LAB_005b8d80:
    puVar20 = puVar13;
    iVar14 = (*(uint *)(param_1 + 0x250) >> 1) + 1;
  }
  else {
    uVar8 = 3;
    puVar13 = puVar31;
LAB_005b88c0:
    uVar36 = (uint)(uVar30 >> 9) & 0x7fffff;
    uVar35 = (uint)(uVar30 >> 4) & 0xfffffff;
    uVar9 = (ulong)(uVar8 & (uVar36 ^ uVar35));
    puVar20 = puVar13 + uVar9 * 4;
    uVar19 = puVar13[uVar9 * 4];
    if (uVar30 == uVar19) {
      return 0;
    }
    if (uVar19 != 0xfffffffffffffff8) {
      iVar14 = 1;
      puVar22 = (ulong *)0x0;
      puVar24 = puVar20;
      do {
        if ((puVar22 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
          puVar22 = puVar24;
        }
        uVar1 = (int)uVar9 + iVar14;
        iVar14 = iVar14 + 1;
        uVar9 = (ulong)(uVar1 & uVar8);
        puVar24 = puVar13 + uVar9 * 4;
        uVar19 = puVar13[uVar9 * 4];
        if (uVar30 == uVar19) {
          return 0;
        }
      } while (uVar19 != 0xfffffffffffffff8);
      puVar20 = puVar22;
      if (puVar22 == (ulong *)0x0) {
        puVar20 = puVar24;
      }
    }
    uVar8 = *(uint *)(param_1 + 0x250) >> 1;
    iVar14 = uVar8 + 1;
    if ((*(byte *)(param_1 + 0x250) & 1) == 0) {
      uVar8 = *(uint *)(param_1 + 0x260);
      uVar19 = (ulong)uVar8;
      if (uVar8 * 3 <= (uint)(iVar14 * 4)) {
        uVar9 = uVar19;
        if (uVar8 * 2 < 4) goto LAB_005b8914;
        uVar8 = uVar8 * 2 - 1;
        puVar20 = *(ulong **)(param_1 + 600);
        uVar8 = uVar8 | uVar8 >> 1;
        uVar8 = uVar8 | uVar8 >> 2;
        uVar8 = uVar8 | uVar8 >> 4;
        uVar8 = uVar8 | uVar8 >> 8;
        uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
        if (uVar8 < 0x40) {
          uVar8 = 0x40;
        }
        puVar13 = operator_new((ulong)uVar8 << 5);
        *(uint *)(param_1 + 0x260) = uVar8;
        *(ulong **)(param_1 + 600) = puVar13;
        uVar9 = (ulong)uVar8;
        goto LAB_005b892c;
      }
      if (uVar8 >> 3 < (uVar8 - *(int *)(param_1 + 0x254)) - iVar14) goto LAB_005b8ca8;
      if (uVar8 < 4) {
        puVar20 = *(ulong **)(param_1 + 600);
        *(byte *)(param_1 + 0x250) = *(byte *)(param_1 + 0x250) | 1;
        puVar13 = puVar20;
      }
      else {
        puVar13 = *(ulong **)(param_1 + 600);
        uVar8 = uVar8 - 1 | uVar8 - 1 >> 1;
        uVar8 = uVar8 | uVar8 >> 2;
        uVar8 = uVar8 | uVar8 >> 4;
        uVar8 = uVar8 | uVar8 >> 8;
        uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
        if (uVar8 < 0x40) {
          uVar8 = 0x40;
        }
        puVar20 = operator_new((ulong)uVar8 << 5);
        *(ulong **)(param_1 + 600) = puVar20;
        *(uint *)(param_1 + 0x260) = uVar8;
      }
      *(undefined4 *)(param_1 + 0x254) = 0;
      uVar1 = *(uint *)(param_1 + 0x250) & 1;
      *(uint *)(param_1 + 0x250) = uVar1;
      if (uVar1 == 0) {
        lVar15 = (ulong)uVar8 << 5;
      }
      else {
        lVar15 = 0x80;
        puVar20 = puVar31;
      }
      puVar24 = (ulong *)((long)puVar20 + lVar15);
      for (; puVar22 = puVar13, puVar20 != puVar24; puVar20 = puVar20 + 4) {
        if (puVar20 != (ulong *)0x0) {
          *puVar20 = 0xfffffffffffffff8;
        }
      }
      for (; puVar22 != puVar13 + uVar19 * 4; puVar22 = puVar22 + 4) {
        uVar9 = *puVar22;
        if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
          if ((*(byte *)(param_1 + 0x250) & 1) == 0) {
            if (*(int *)(param_1 + 0x260) == 0) {
LAB_005b8a0c:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x5b8a18);
              pcRam0000000000000000 = (char *)uVar9;
              (*pcVar4)();
            }
            uVar8 = *(int *)(param_1 + 0x260) - 1;
            puVar20 = (ulong *)*puVar31;
          }
          else {
            uVar8 = 3;
            puVar20 = puVar31;
          }
          uVar17 = (ulong)(uVar8 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9));
          puVar24 = puVar20 + uVar17 * 4;
          uVar26 = puVar20[uVar17 * 4];
          if ((uVar9 != uVar26) && (uVar26 != 0xfffffffffffffff8)) {
            iVar14 = 1;
            puVar27 = (ulong *)0x0;
            do {
              if ((puVar27 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                puVar27 = puVar24;
              }
              uVar1 = (int)uVar17 + iVar14;
              iVar14 = iVar14 + 1;
              uVar17 = (ulong)(uVar1 & uVar8);
              puVar24 = puVar20 + uVar17 * 4;
              uVar26 = puVar20[uVar17 * 4];
              if (uVar9 == uVar26) goto LAB_005b9694;
            } while (uVar26 != 0xfffffffffffffff8);
            if (puVar27 != (ulong *)0x0) {
              puVar24 = puVar27;
            }
          }
LAB_005b9694:
          *puVar24 = uVar9;
          uVar9 = puVar22[2];
          puVar24[1] = puVar22[1];
          puVar24[2] = uVar9;
          puVar24[3] = puVar22[3];
          *(uint *)(param_1 + 0x250) =
               *(uint *)(param_1 + 0x250) & 1 | ((*(uint *)(param_1 + 0x250) >> 1) + 1) * 2;
        }
      }
      operator_delete(puVar13);
    }
    else {
      if (0xb < (uint)(iVar14 * 4)) {
        puVar13 = (ulong *)(param_1 + 0x2d8);
        if (puVar31 == puVar13) {
          ppcVar21 = local_80;
        }
        else {
          pcVar12 = *(char **)(param_1 + 600);
          if ((pcVar12 == &DAT_fffffffffffffff8) || (pcVar12 == &DAT_fffffffffffffff0)) {
            ppcVar21 = local_80;
          }
          else {
            local_70[1] = *(char **)(param_1 + 0x270);
            ppcVar21 = local_70 + 2;
            local_80[1] = *(char **)(param_1 + 0x260);
            local_70[0] = *(char **)(param_1 + 0x268);
            local_80[0] = pcVar12;
          }
          if (puVar13 != (ulong *)(param_1 + 0x278)) {
            pcVar12 = *(char **)(param_1 + 0x278);
            if ((pcVar12 != (char *)0xfffffffffffffff8) && (pcVar12 != (char *)0xfffffffffffffff0))
            {
              if (ppcVar21 != (char **)0x0) {
                *ppcVar21 = pcVar12;
              }
              if (ppcVar21 + 1 != (char **)0x0) {
                ppcVar21[3] = *(char **)(param_1 + 0x290);
                pcVar12 = *(char **)(param_1 + 0x288);
                ppcVar21[1] = *(char **)(param_1 + 0x280);
                ppcVar21[2] = pcVar12;
              }
              ppcVar21 = ppcVar21 + 4;
            }
            if (puVar13 != (ulong *)(param_1 + 0x298)) {
              pcVar12 = *(char **)(param_1 + 0x298);
              if ((pcVar12 != (char *)0xfffffffffffffff8) && (pcVar12 != (char *)0xfffffffffffffff0)
                 ) {
                if (ppcVar21 != (char **)0x0) {
                  *ppcVar21 = pcVar12;
                }
                if (ppcVar21 + 1 != (char **)0x0) {
                  ppcVar21[3] = *(char **)(param_1 + 0x2b0);
                  pcVar12 = *(char **)(param_1 + 0x2a8);
                  ppcVar21[1] = *(char **)(param_1 + 0x2a0);
                  ppcVar21[2] = pcVar12;
                }
                ppcVar21 = ppcVar21 + 4;
              }
              if (((puVar13 != (ulong *)(param_1 + 0x2b8)) &&
                  (pcVar12 = *(char **)(param_1 + 0x2b8), pcVar12 != (char *)0xfffffffffffffff8)) &&
                 (pcVar12 != (char *)0xfffffffffffffff0)) {
                if (ppcVar21 != (char **)0x0) {
                  *ppcVar21 = pcVar12;
                }
                if (ppcVar21 + 1 != (char **)0x0) {
                  ppcVar21[3] = *(char **)(param_1 + 0x2d0);
                  pcVar12 = *(char **)(param_1 + 0x2c8);
                  ppcVar21[1] = *(char **)(param_1 + 0x2c0);
                  ppcVar21[2] = pcVar12;
                }
                ppcVar21 = ppcVar21 + 4;
              }
            }
          }
        }
        ppcVar32 = local_80;
        local_90 = 0x800;
        *(byte *)(param_1 + 0x250) = *(byte *)(param_1 + 0x250) & 0xfe;
        puVar13 = operator_new(0x800);
        *(ulong **)(param_1 + 600) = puVar13;
        uVar8 = *(uint *)(param_1 + 0x250) & 1;
        *(uint *)(param_1 + 0x250) = uVar8;
        *(undefined4 *)(param_1 + 0x260) = 0x40;
        if (uVar8 != 0) {
          local_90 = 0x80;
          puVar13 = puVar31;
        }
        puVar20 = (ulong *)((long)puVar13 + local_90);
        *(undefined4 *)(param_1 + 0x254) = 0;
        for (; puVar20 != puVar13; puVar13 = puVar13 + 4) {
          if (puVar13 != (ulong *)0x0) {
            *puVar13 = 0xfffffffffffffff8;
          }
        }
        ppcVar3 = local_80 + 1;
        uVar11 = pcRam0000000000000000;
        while (pcRam0000000000000000 = (char *)uVar11, ppcVar21 != ppcVar32) {
          pcRam0000000000000000 = ppcVar3[-1];
          if ((pcRam0000000000000000 != (char *)0xfffffffffffffff8) &&
             (pcRam0000000000000000 != (char *)0xfffffffffffffff0)) {
            if ((*(byte *)(param_1 + 0x250) & 1) == 0) {
              if (*(int *)(param_1 + 0x260) == 0) goto LAB_005b8f50;
              uVar8 = *(int *)(param_1 + 0x260) - 1;
              puVar13 = (ulong *)*puVar31;
            }
            else {
              uVar8 = 3;
              puVar13 = puVar31;
            }
            uVar9 = (ulong)(uVar8 & ((uint)((ulong)pcRam0000000000000000 >> 4) & 0xfffffff ^
                                    (uint)pcRam0000000000000000 >> 9));
            puVar20 = puVar13 + uVar9 * 4;
            pcVar12 = (char *)puVar13[uVar9 * 4];
            if ((pcRam0000000000000000 != pcVar12) && (pcVar12 != (char *)0xfffffffffffffff8)) {
              iVar14 = 1;
              puVar24 = (ulong *)0x0;
              do {
                if ((puVar24 == (ulong *)0x0) && (pcVar12 == (char *)0xfffffffffffffff0)) {
                  puVar24 = puVar20;
                }
                uVar35 = (int)uVar9 + iVar14;
                iVar14 = iVar14 + 1;
                uVar9 = (ulong)(uVar35 & uVar8);
                puVar20 = puVar13 + uVar9 * 4;
                pcVar12 = (char *)puVar13[uVar9 * 4];
                if (pcRam0000000000000000 == pcVar12) goto LAB_005b8f84;
              } while (pcVar12 != (char *)0xfffffffffffffff8);
              if (puVar24 != (ulong *)0x0) {
                puVar20 = puVar24;
              }
            }
LAB_005b8f84:
            *puVar20 = (ulong)pcRam0000000000000000;
            pcRam0000000000000000 = (char *)uVar11;
            pcVar12 = ppcVar3[1];
            pcVar23 = ppcVar3[2];
            puVar20[1] = (ulong)*ppcVar3;
            puVar20[2] = (ulong)pcVar12;
            puVar20[3] = (ulong)pcVar23;
            *(uint *)(param_1 + 0x250) =
                 *(uint *)(param_1 + 0x250) & 1 | ((*(uint *)(param_1 + 0x250) >> 1) + 1) * 2;
            uVar11 = pcRam0000000000000000;
          }
          pcRam0000000000000000 = (char *)uVar11;
          ppcVar32 = ppcVar3 + 3;
          ppcVar3 = ppcVar3 + 4;
          uVar11 = pcRam0000000000000000;
        }
        goto LAB_005b8d20;
      }
      if (3 - uVar8 != *(int *)(param_1 + 0x254)) {
        goto LAB_005b8ca8;
      }
      puVar13 = (ulong *)(param_1 + 0x2d8);
      if (puVar31 == puVar13) {
        ppcVar21 = local_80;
      }
      else {
        pcVar12 = *(char **)(param_1 + 600);
        if ((pcVar12 == &DAT_fffffffffffffff8) || (pcVar12 == &DAT_fffffffffffffff0)) {
          ppcVar21 = local_80;
        }
        else {
          local_70[1] = *(char **)(param_1 + 0x270);
          local_80[1] = *(char **)(param_1 + 0x260);
          local_70[0] = *(char **)(param_1 + 0x268);
          ppcVar21 = local_70 + 2;
          local_80[0] = pcVar12;
        }
        if (puVar13 != (ulong *)(param_1 + 0x278)) {
          pcVar12 = *(char **)(param_1 + 0x278);
          if ((pcVar12 != (char *)0xfffffffffffffff8) && (pcVar12 != (char *)0xfffffffffffffff0)) {
            if (ppcVar21 != (char **)0x0) {
              *ppcVar21 = pcVar12;
            }
            if (ppcVar21 + 1 != (char **)0x0) {
              ppcVar21[3] = *(char **)(param_1 + 0x290);
              pcVar12 = *(char **)(param_1 + 0x288);
              ppcVar21[1] = *(char **)(param_1 + 0x280);
              ppcVar21[2] = pcVar12;
            }
            ppcVar21 = ppcVar21 + 4;
          }
          if (puVar13 != (ulong *)(param_1 + 0x298)) {
            pcVar12 = *(char **)(param_1 + 0x298);
            if ((pcVar12 != (char *)0xfffffffffffffff8) && (pcVar12 != (char *)0xfffffffffffffff0))
            {
              if (ppcVar21 != (char **)0x0) {
                *ppcVar21 = pcVar12;
              }
              if (ppcVar21 + 1 != (char **)0x0) {
                ppcVar21[3] = *(char **)(param_1 + 0x2b0);
                pcVar12 = *(char **)(param_1 + 0x2a8);
                ppcVar21[1] = *(char **)(param_1 + 0x2a0);
                ppcVar21[2] = pcVar12;
              }
              ppcVar21 = ppcVar21 + 4;
            }
            if (((puVar13 != (ulong *)(param_1 + 0x2b8)) &&
                (pcVar12 = *(char **)(param_1 + 0x2b8), pcVar12 != (char *)0xfffffffffffffff8)) &&
               (pcVar12 != (char *)0xfffffffffffffff0)) {
              if (ppcVar21 != (char **)0x0) {
                *ppcVar21 = pcVar12;
              }
              if (ppcVar21 + 1 != (char **)0x0) {
                ppcVar21[3] = *(char **)(param_1 + 0x2d0);
                pcVar12 = *(char **)(param_1 + 0x2c8);
                ppcVar21[1] = *(char **)(param_1 + 0x2c0);
                ppcVar21[2] = pcVar12;
              }
              ppcVar21 = ppcVar21 + 4;
            }
          }
        }
      }
      ppcVar32 = local_80;
      *(byte *)(param_1 + 0x250) = *(byte *)(param_1 + 0x250) & 0xfe;
      puVar13 = operator_new(0x800);
      *(undefined4 *)(param_1 + 0x254) = 0;
      *(ulong **)(param_1 + 600) = puVar13;
      uVar8 = *(uint *)(param_1 + 0x250) & 1;
      *(undefined4 *)(param_1 + 0x260) = 0x40;
      *(uint *)(param_1 + 0x250) = uVar8;
      if (uVar8 == 0) {
        lVar15 = 0x800;
      }
      else {
        lVar15 = 0x80;
        puVar13 = puVar31;
      }
      puVar20 = (ulong *)((long)puVar13 + lVar15);
      for (; puVar13 != puVar20; puVar13 = puVar13 + 4) {
        if (puVar13 != (ulong *)0x0) {
          *puVar13 = 0xfffffffffffffff8;
        }
      }
      ppcVar3 = local_80 + 1;
      uVar11 = pcRam0000000000000000;
      while (pcRam0000000000000000 = (char *)uVar11, ppcVar21 != ppcVar32) {
        pcRam0000000000000000 = ppcVar3[-1];
        if ((pcRam0000000000000000 != (char *)0xfffffffffffffff8) &&
           (pcRam0000000000000000 != (char *)0xfffffffffffffff0)) {
          if ((*(byte *)(param_1 + 0x250) & 1) == 0) {
            puVar13 = (ulong *)*puVar31;
            if (*(int *)(param_1 + 0x260) == 0) {
LAB_005b8f50:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x5b8f5c);
              (*pcVar4)();
            }
            uVar8 = *(int *)(param_1 + 0x260) - 1;
          }
          else {
            uVar8 = 3;
            puVar13 = puVar31;
          }
          uVar9 = (ulong)(uVar8 & ((uint)((ulong)pcRam0000000000000000 >> 4) & 0xfffffff ^
                                  (uint)pcRam0000000000000000 >> 9));
          puVar20 = puVar13 + uVar9 * 4;
          pcVar12 = (char *)puVar13[uVar9 * 4];
          if ((pcRam0000000000000000 != pcVar12) && (pcVar12 != (char *)0xfffffffffffffff8)) {
            iVar14 = 1;
            puVar24 = (ulong *)0x0;
            do {
              if ((puVar24 == (ulong *)0x0) && (pcVar12 == (char *)0xfffffffffffffff0)) {
                puVar24 = puVar20;
              }
              uVar1 = (int)uVar9 + iVar14;
              iVar14 = iVar14 + 1;
              uVar9 = (ulong)(uVar1 & uVar8);
              puVar20 = puVar13 + uVar9 * 4;
              pcVar12 = (char *)puVar13[uVar9 * 4];
              if (pcRam0000000000000000 == pcVar12) goto LAB_005b91d0;
            } while (pcVar12 != (char *)0xfffffffffffffff8);
            if (puVar24 != (ulong *)0x0) {
              puVar20 = puVar24;
            }
          }
LAB_005b91d0:
          *puVar20 = (ulong)pcRam0000000000000000;
          pcRam0000000000000000 = (char *)uVar11;
          pcVar12 = ppcVar3[1];
          pcVar23 = ppcVar3[2];
          puVar20[1] = (ulong)*ppcVar3;
          puVar20[2] = (ulong)pcVar12;
          puVar20[3] = (ulong)pcVar23;
          *(uint *)(param_1 + 0x250) =
               *(uint *)(param_1 + 0x250) & 1 | ((*(uint *)(param_1 + 0x250) >> 1) + 1) * 2;
          uVar11 = pcRam0000000000000000;
        }
        pcRam0000000000000000 = (char *)uVar11;
        ppcVar32 = ppcVar3 + 3;
        ppcVar3 = ppcVar3 + 4;
        uVar11 = pcRam0000000000000000;
      }
    }
    uVar8 = 3;
    iVar14 = (*(uint *)(param_1 + 0x250) >> 1) + 1;
    if ((*(byte *)(param_1 + 0x250) & 1) == 0) {
      puVar31 = *(ulong **)(param_1 + 600);
      if (*(int *)(param_1 + 0x260) == 0) {
LAB_005b8d44:
        *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) & 1 | iVar14 << 1;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x5b8d5c);
        (*pcVar4)();
      }
      uVar8 = *(int *)(param_1 + 0x260) - 1;
    }
    uVar9 = (ulong)(uVar8 & (uVar36 ^ uVar35));
    puVar13 = puVar31 + uVar9 * 4;
    uVar19 = puVar31[uVar9 * 4];
    puVar20 = puVar13;
    if ((uVar30 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
      iVar25 = 1;
      puVar24 = (ulong *)0x0;
      do {
        if ((puVar24 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
          puVar24 = puVar13;
        }
        uVar35 = (int)uVar9 + iVar25;
        iVar25 = iVar25 + 1;
        uVar9 = (ulong)(uVar35 & uVar8);
        puVar13 = puVar31 + uVar9 * 4;
        uVar19 = puVar31[uVar9 * 4];
        puVar20 = puVar13;
        if (uVar30 == uVar19) goto LAB_005b8ca8;
      } while (uVar19 != 0xfffffffffffffff8);
      puVar20 = puVar24;
      if (puVar24 == (ulong *)0x0) {
        puVar20 = puVar13;
      }
    }
  }
LAB_005b8ca8:
  *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) & 1 | iVar14 << 1;
  if (*puVar20 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + -1;
  }
  *puVar20 = uVar30;
  puVar20[1] = uVar33;
  puVar20[2] = uVar29;
  *(bool *)((long)puVar20 + 0x19) = iVar7 == 0;
  *(undefined1 *)(puVar20 + 3) = uVar2;
  return 0;
}

