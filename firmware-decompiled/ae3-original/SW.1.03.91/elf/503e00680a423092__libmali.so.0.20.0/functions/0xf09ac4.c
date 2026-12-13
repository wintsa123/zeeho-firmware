// 功能：功能未能确认；可见将 0 写入 lVar16 偏移 0x928 处的操作。
// rea decompile_all
// name: thunk_FUN_00f09308
// address: 0xf09ac4
// body: available
// range: 0xf09ac4-0xf09ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * thunk_FUN_00f09308(ulong *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong *puVar12;
  ulong uVar13;
  int iVar14;
  ulong *puVar15;
  long lVar16;
  ulong *puVar17;
  size_t __size;
  ulong *apuStack_28 [2];
  ulong *puStack_18;
  ulong *puStack_10;
  int iStack_8;
  
  lVar16 = *(long *)*param_1;
  uVar6 = (uint)param_1;
  apuStack_28[0] = param_1;
  if (param_2 == 0) {
    uVar2 = *(uint *)(lVar16 + 0x930);
    puVar17 = *(ulong **)(lVar16 + 0x920);
    if (uVar2 == 0) {
LAB_00f09584:
      FUN_00f08f04(lVar16 + 0x920,uVar2 * 2);
LAB_00f09590:
      FUN_00f06c78(lVar16 + 0x920,apuStack_28,&puStack_10);
      iVar14 = *(int *)(lVar16 + 0x928) + 1;
      puVar12 = puStack_10;
    }
    else {
      uVar3 = uVar2 - 1;
      uVar7 = (ulong)(((uint)((ulong)param_1 >> 4) & 0xfffffff ^ uVar6 >> 9) & uVar3);
      puVar12 = puVar17 + uVar7 * 2;
      uVar13 = puVar17[uVar7 * 2];
      if (param_1 == (ulong *)uVar13) {
LAB_00f09368:
        puVar17 = (ulong *)puVar12[1];
        puVar12 = puVar12 + 1;
        goto LAB_00f09370;
      }
      if (uVar13 != 0xfffffffffffffff8) {
        iVar14 = 1;
        puVar9 = (ulong *)0x0;
        do {
          if ((puVar9 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar9 = puVar12;
          }
          uVar6 = (int)uVar7 + iVar14;
          iVar14 = iVar14 + 1;
          uVar7 = (ulong)(uVar6 & uVar3);
          puVar12 = puVar17 + uVar7 * 2;
          uVar13 = puVar17[uVar7 * 2];
          if (param_1 == (ulong *)uVar13) goto LAB_00f09368;
        } while (uVar13 != 0xfffffffffffffff8);
        if (puVar9 != (ulong *)0x0) {
          puVar12 = puVar9;
        }
      }
      iVar14 = *(int *)(lVar16 + 0x928) + 1;
      if (uVar2 * 3 <= (uint)(iVar14 * 4)) goto LAB_00f09584;
      if ((uVar2 - *(int *)(lVar16 + 0x92c)) - iVar14 <= uVar2 >> 3) {
        uVar3 = uVar3 | uVar3 >> 1;
        uVar3 = uVar3 | uVar3 >> 2;
        uVar3 = uVar3 | uVar3 >> 4;
        uVar3 = uVar3 | uVar3 >> 8;
        uVar6 = (uVar3 | uVar3 >> 0x10) + 1;
        if (uVar6 < 0x40) {
          uVar6 = 0x40;
        }
        *(uint *)(lVar16 + 0x930) = uVar6;
        puVar10 = operator_new((ulong)uVar6 << 4);
        *(undefined4 *)(lVar16 + 0x928) = 0;
        *(undefined8 **)(lVar16 + 0x920) = puVar10;
        *(undefined4 *)(lVar16 + 0x92c) = 0;
        if (puVar17 == (ulong *)0x0) {
          puVar1 = puVar10 + (ulong)*(uint *)(lVar16 + 0x930) * 2;
          for (; puVar10 != puVar1; puVar10 = puVar10 + 2) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
          }
        }
        else {
          puVar1 = puVar10 + (ulong)*(uint *)(lVar16 + 0x930) * 2;
          while( true ) {
            puVar12 = puVar17;
            uVar4 = uRam0000000000000000;
            if (puVar10 == puVar1) break;
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 2;
          }
          for (; puVar12 != puVar17 + (ulong)uVar2 * 2; puVar12 = puVar12 + 2) {
            uRam0000000000000000 = *puVar12;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar8 = *(long *)(lVar16 + 0x920);
              if (*(int *)(lVar16 + 0x930) == 0) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1000,0xf09710);
                (*pcVar5)();
              }
              uVar6 = *(int *)(lVar16 + 0x930) - 1;
              uVar7 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                              (uint)uRam0000000000000000 >> 9) & uVar6);
              puVar9 = (ulong *)(lVar8 + uVar7 * 0x10);
              uVar13 = *(ulong *)(lVar8 + uVar7 * 0x10);
              if ((uRam0000000000000000 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
                iVar14 = 1;
                puVar15 = (ulong *)0x0;
                do {
                  if ((puVar15 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                    puVar15 = puVar9;
                  }
                  uVar3 = (int)uVar7 + iVar14;
                  iVar14 = iVar14 + 1;
                  uVar7 = (ulong)(uVar3 & uVar6);
                  puVar9 = (ulong *)(lVar8 + uVar7 * 0x10);
                  uVar13 = *(ulong *)(lVar8 + uVar7 * 0x10);
                  if (uRam0000000000000000 == uVar13) goto LAB_00f096c0;
                } while (uVar13 != 0xfffffffffffffff8);
                if (puVar15 != (ulong *)0x0) {
                  puVar9 = puVar15;
                }
              }
LAB_00f096c0:
              *puVar9 = uRam0000000000000000;
              uRam0000000000000000 = uVar4;
              puVar9[1] = puVar12[1];
              *(int *)(lVar16 + 0x928) = *(int *)(lVar16 + 0x928) + 1;
              uVar4 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar4;
            uVar4 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar4;
          operator_delete(puVar17);
        }
        goto LAB_00f09590;
      }
    }
    *(int *)(lVar16 + 0x928) = iVar14;
    if (*puVar12 != 0xfffffffffffffff8) {
      *(int *)(lVar16 + 0x92c) = *(int *)(lVar16 + 0x92c) + -1;
    }
    *puVar12 = (ulong)apuStack_28[0];
    puVar17 = (ulong *)0x0;
    puVar12[1] = 0;
    puVar12 = puVar12 + 1;
    goto LAB_00f09370;
  }
  uVar2 = *(uint *)(lVar16 + 0x948);
  puVar17 = *(ulong **)(lVar16 + 0x938);
  puStack_10 = param_1;
  iStack_8 = param_2;
  if (uVar2 != 0) {
    uVar3 = uVar2 - 1;
    iVar14 = 1;
    puVar9 = (ulong *)0x0;
    lVar8 = CONCAT44(uVar6 >> 4 ^ uVar6 >> 9,param_2 * 0x25);
    uVar7 = (lVar8 - (lVar8 << 0x20)) - 1;
    uVar7 = (uVar7 ^ uVar7 >> 0x16) * -0x1fff - 1;
    uVar7 = (uVar7 ^ uVar7 >> 8) * 9;
    uVar7 = (uVar7 ^ uVar7 >> 0xf) * -0x7ffffff - 1;
    uVar6 = (uint)uVar7 ^ (uint)(uVar7 >> 0x1f);
    do {
      uVar6 = uVar3 & uVar6;
      puVar12 = puVar17 + (ulong)uVar6 * 3;
      uVar7 = puVar17[(ulong)uVar6 * 3];
      if ((param_1 == (ulong *)uVar7) && (param_2 == (int)puVar12[1])) {
        puVar17 = (ulong *)puVar12[2];
        puVar12 = puVar12 + 2;
        goto LAB_00f09370;
      }
      if (uVar7 == 0xfffffffffffffff8) {
        if ((int)puVar12[1] == -1) goto code_r0x00f097ac;
      }
      else if (((uVar7 == 0xfffffffffffffff0) && ((int)puVar12[1] == -2)) &&
              (puVar9 == (ulong *)0x0)) {
        puVar9 = puVar12;
      }
      uVar6 = iVar14 + uVar6;
      iVar14 = iVar14 + 1;
    } while( true );
  }
LAB_00f09520:
  FUN_00f090a0(lVar16 + 0x938,uVar2 * 2);
LAB_00f0952c:
  FUN_00f06d24(lVar16 + 0x938,&puStack_10,&puStack_18);
  iVar14 = *(int *)(lVar16 + 0x940) + 1;
  puVar9 = puStack_18;
  goto LAB_00f0954c;
code_r0x00f09aa0:
  if (puVar9 == (ulong *)0x0) {
    puVar9 = puVar15;
  }
  puVar15 = puVar9;
LAB_00f099d8:
  *puVar15 = uVar7;
  *(int *)(puVar15 + 1) = (int)puVar12[1];
  puVar15[2] = puVar12[2];
  *(int *)(lVar16 + 0x940) = *(int *)(lVar16 + 0x940) + 1;
LAB_00f09938:
  puVar12 = puVar12 + 3;
  if (puVar17 + (ulong)uVar2 * 3 == puVar12) goto LAB_00f09944;
  goto LAB_00f09874;
code_r0x00f097ac:
  iVar14 = *(int *)(lVar16 + 0x940) + 1;
  if (puVar9 == (ulong *)0x0) {
    puVar9 = puVar12;
  }
  if (uVar2 * 3 <= (uint)(iVar14 * 4)) goto LAB_00f09520;
  if ((uVar2 - *(int *)(lVar16 + 0x944)) - iVar14 <= uVar2 >> 3) {
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar6 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(lVar16 + 0x948) = uVar6;
    puVar10 = operator_new((ulong)uVar6 * 0x18);
    *(undefined8 **)(lVar16 + 0x938) = puVar10;
    if (puVar17 == (ulong *)0x0) {
      *(undefined4 *)(lVar16 + 0x940) = 0;
      *(undefined4 *)(lVar16 + 0x944) = 0;
      puVar1 = puVar10 + (ulong)*(uint *)(lVar16 + 0x948) * 3;
      for (; puVar10 != puVar1; puVar10 = puVar10 + 3) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
          *(undefined4 *)(puVar10 + 1) = 0xffffffff;
        }
      }
    }
    else {
      *(undefined4 *)(lVar16 + 0x940) = 0;
      *(undefined4 *)(lVar16 + 0x944) = 0;
      puVar1 = puVar10 + (ulong)*(uint *)(lVar16 + 0x948) * 3;
      for (; puVar10 != puVar1; puVar10 = puVar10 + 3) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
          *(undefined4 *)(puVar10 + 1) = 0xffffffff;
        }
      }
      puVar12 = puVar17;
      if (puVar17 != puVar17 + (ulong)uVar2 * 3) {
LAB_00f09874:
        uVar7 = *puVar12;
        if (uVar7 == 0xfffffffffffffff8) {
          if ((int)puVar12[1] != -1) goto LAB_00f09888;
        }
        else if ((uVar7 != 0xfffffffffffffff0) || ((int)puVar12[1] != -2)) {
LAB_00f09888:
          if (*(int *)(lVar16 + 0x948) == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xf0992c);
            uRam0000000000000000 = uVar7;
            (*pcVar5)();
          }
          iVar14 = 1;
          puVar9 = (ulong *)0x0;
          lVar8 = CONCAT44((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9,(int)puVar12[1] * 0x25)
          ;
          uVar13 = (lVar8 - (lVar8 << 0x20)) - 1;
          uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
          uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
          uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
          uVar6 = (uint)uVar13 ^ (uint)(uVar13 >> 0x1f);
          do {
            uVar6 = *(int *)(lVar16 + 0x948) - 1U & uVar6;
            lVar8 = (ulong)uVar6 * 0x18;
            puVar15 = (ulong *)(*(long *)(lVar16 + 0x938) + lVar8);
            uVar13 = *(ulong *)(*(long *)(lVar16 + 0x938) + lVar8);
            if ((uVar7 == uVar13) && ((int)puVar15[1] == (int)puVar12[1])) goto LAB_00f099d8;
            if (uVar13 == 0xfffffffffffffff8) {
              if ((int)puVar15[1] == -1) goto code_r0x00f09aa0;
            }
            else if (((uVar13 == 0xfffffffffffffff0) && ((int)puVar15[1] == -2)) &&
                    (puVar9 == (ulong *)0x0)) {
              puVar9 = puVar15;
            }
            uVar6 = iVar14 + uVar6;
            iVar14 = iVar14 + 1;
          } while( true );
        }
        goto LAB_00f09938;
      }
LAB_00f09944:
      operator_delete(puVar17);
    }
    goto LAB_00f0952c;
  }
LAB_00f0954c:
  *(int *)(lVar16 + 0x940) = iVar14;
  if ((*puVar9 != 0xfffffffffffffff8) || ((int)puVar9[1] != -1)) {
    *(int *)(lVar16 + 0x944) = *(int *)(lVar16 + 0x944) + -1;
  }
  *puVar9 = (ulong)puStack_10;
  puVar17 = (ulong *)0x0;
  puVar12 = puVar9 + 2;
  *(int *)(puVar9 + 1) = iStack_8;
  puVar9[2] = 0;
LAB_00f09370:
  if (puVar17 != (ulong *)0x0) {
    return puVar17;
  }
  *(long *)(lVar16 + 0x868) = *(long *)(lVar16 + 0x868) + 0x20;
  lVar11 = *(long *)(lVar16 + 0x818);
  lVar8 = (lVar11 + 0xfU & 0xfffffffffffffff0) - lVar11;
  if ((ulong)(*(long *)(lVar16 + 0x820) - lVar11) < lVar8 + 0x20U) {
    uVar6 = *(uint *)(lVar16 + 0x830);
    __size = 0x40000000000;
    if (uVar6 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar6 >> 7) & 0x3f);
    }
    puVar9 = malloc(__size);
    if (puVar9 == (ulong *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar6 = *(uint *)(lVar16 + 0x830);
    }
    puStack_10 = puVar9;
    if (*(uint *)(lVar16 + 0x834) <= uVar6) {
      FUN_00ffe354(lVar16 + 0x828,lVar16 + 0x838,0,8);
      uVar6 = *(uint *)(lVar16 + 0x830);
    }
    puVar17 = (ulong *)((long)puVar9 + 0xfU & 0xfffffffffffffff0);
    *(ulong **)(*(long *)(lVar16 + 0x828) + (ulong)uVar6 * 8) = puStack_10;
    *(int *)(lVar16 + 0x830) = *(int *)(lVar16 + 0x830) + 1;
    *(size_t *)(lVar16 + 0x820) = (long)puVar9 + __size;
    *(ulong **)(lVar16 + 0x818) = puVar17 + 4;
  }
  else {
    puVar17 = (ulong *)(lVar11 + lVar8);
    *(ulong **)(lVar16 + 0x818) = puVar17 + 4;
  }
  *puVar17 = *apuStack_28[0];
  *(undefined1 *)(puVar17 + 1) = 0xf;
  puVar17[3] = (ulong)apuStack_28[0];
  *(undefined4 *)((long)puVar17 + 0xc) = 1;
  puVar17[2] = (ulong)(puVar17 + 3);
  *(uint *)(puVar17 + 1) = (uint)puVar17[1] & 0xff | param_2 << 8;
  *puVar12 = (ulong)puVar17;
  return puVar17;
}

