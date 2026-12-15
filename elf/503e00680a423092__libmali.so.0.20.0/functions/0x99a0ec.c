// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0099a0ec
// address: 0x99a0ec
// body: available
// range: 0x99a0ec-0x99a84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0099a0ec(long param_1,undefined8 param_2,long param_3,ulong param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  ulong *puVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  long lVar12;
  ulong *puVar13;
  int iVar14;
  ulong uVar15;
  ulong *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  iVar17 = *(int *)(param_1 + 0xa8);
  uVar5 = (uint)param_4;
  if (iVar17 == 0) {
    if (*(int *)(param_1 + 0xac) == 0) {
LAB_0099a110:
      puVar6 = *(ulong **)(param_1 + 0xa0);
      uVar20 = (ulong)*(uint *)(param_1 + 0xb0);
      goto LAB_0099a118;
    }
    uVar4 = *(uint *)(param_1 + 0xb0);
    uVar20 = (ulong)uVar4;
    if ((uVar4 == 0) || (uVar4 < 0x41)) goto LAB_0099a34c;
    uVar20 = 0;
    puVar6 = (ulong *)0x0;
    operator_delete(*(void **)(param_1 + 0xa0));
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
LAB_0099a240:
    uVar4 = (int)uVar20 * 2 - 1;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 0xb0) = uVar4;
    puVar8 = operator_new((ulong)uVar4 << 4);
    *(undefined8 **)(param_1 + 0xa0) = puVar8;
    if (puVar6 == (ulong *)0x0) {
      uVar4 = *(uint *)(param_1 + 0xb0);
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
      puVar2 = puVar8 + (ulong)uVar4 * 2;
      if (puVar8 == puVar2) {
        iVar17 = 1;
      }
      else {
        do {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
          puVar8 = puVar8 + 2;
        } while (puVar2 != puVar8);
        puVar8 = *(undefined8 **)(param_1 + 0xa0);
        uVar4 = *(uint *)(param_1 + 0xb0);
        iVar17 = *(int *)(param_1 + 0xa8) + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
      puVar2 = puVar8 + (ulong)*(uint *)(param_1 + 0xb0) * 2;
      for (; puVar7 = puVar6, puVar8 != puVar2; puVar8 = puVar8 + 2) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
      }
      for (; puVar6 + uVar20 * 2 != puVar7; puVar7 = puVar7 + 2) {
        uVar9 = *puVar7;
        if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
          lVar12 = *(long *)(param_1 + 0xa0);
          if (*(int *)(param_1 + 0xb0) == 0) goto LAB_0099a340;
          uVar4 = *(int *)(param_1 + 0xb0) - 1;
          uVar10 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar4);
          puVar11 = (ulong *)(lVar12 + uVar10 * 0x10);
          uVar15 = *(ulong *)(lVar12 + uVar10 * 0x10);
          puVar13 = puVar11;
          if ((uVar9 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
            iVar17 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar16 = puVar11;
              }
              uVar18 = (int)uVar10 + iVar17;
              iVar17 = iVar17 + 1;
              uVar10 = (ulong)(uVar18 & uVar4);
              puVar11 = (ulong *)(lVar12 + uVar10 * 0x10);
              uVar15 = *(ulong *)(lVar12 + uVar10 * 0x10);
              puVar13 = puVar11;
              if (uVar9 == uVar15) goto LAB_0099a2fc;
            } while (uVar15 != 0xfffffffffffffff8);
            puVar13 = puVar16;
            if (puVar16 == (ulong *)0x0) {
              puVar13 = puVar11;
            }
          }
LAB_0099a2fc:
          *puVar13 = uVar9;
          *(int *)(puVar13 + 1) = (int)puVar7[1];
          *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
        }
      }
      operator_delete(puVar6);
      puVar8 = *(undefined8 **)(param_1 + 0xa0);
      uVar4 = *(uint *)(param_1 + 0xb0);
      iVar17 = *(int *)(param_1 + 0xa8) + 1;
    }
    if (uVar4 == 0) {
LAB_0099a52c:
      *(int *)(param_1 + 0xa8) = iVar17;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x99a53c);
      (*pcVar3)();
    }
    uVar20 = (ulong)(uVar4 - 1 & (uVar5 >> 4 ^ uVar5 >> 9));
    puVar7 = puVar8 + uVar20 * 2;
    uVar9 = puVar8[uVar20 * 2];
    if ((param_4 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
      iVar14 = 1;
      puVar6 = (ulong *)0x0;
      do {
        if ((puVar6 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar6 = puVar7;
        }
        uVar5 = (int)uVar20 + iVar14;
        iVar14 = iVar14 + 1;
        uVar20 = (ulong)(uVar5 & uVar4 - 1);
        puVar7 = puVar8 + uVar20 * 2;
        uVar9 = puVar8[uVar20 * 2];
        if (param_4 == uVar9) goto LAB_0099a3bc;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar6 != (ulong *)0x0) {
        puVar7 = puVar6;
      }
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 0xb0);
    uVar20 = (ulong)uVar4;
    if (((uint)(iVar17 * 4) < uVar4) && (0x40 < uVar4)) {
      if ((iVar17 + -1 == 0) ||
         (uVar18 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar17 + -1) & 0x1f), (int)uVar18 < 0x41)) {
        uVar18 = 0x40;
LAB_0099a3e8:
        operator_delete(*(void **)(param_1 + 0xa0));
        uVar4 = (uVar18 << 2) / 3 + 1;
        uVar4 = uVar4 | uVar4 >> 1;
        uVar4 = uVar4 | uVar4 >> 2;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 8;
        lVar12 = (ulong)(uVar4 | uVar4 >> 0x10) + 1;
        *(int *)(param_1 + 0xb0) = (int)lVar12;
        puVar6 = operator_new(lVar12 * 0x10);
        uVar20 = (ulong)*(uint *)(param_1 + 0xb0);
        *(ulong **)(param_1 + 0xa0) = puVar6;
        *(undefined4 *)(param_1 + 0xa8) = 0;
        puVar7 = puVar6 + uVar20 * 2;
        *(undefined4 *)(param_1 + 0xac) = 0;
        if (puVar6 != puVar7) {
          do {
            if (puVar6 != (ulong *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
            puVar6 = puVar6 + 2;
          } while (puVar7 != puVar6);
          goto LAB_0099a110;
        }
        goto LAB_0099a118;
      }
      if (uVar4 != uVar18) goto LAB_0099a3e8;
      puVar6 = *(ulong **)(param_1 + 0xa0);
      *(undefined4 *)(param_1 + 0xa8) = 0;
      puVar7 = puVar6 + uVar20 * 2;
      *(undefined4 *)(param_1 + 0xac) = 0;
      if (puVar6 != puVar7) {
        do {
          if (puVar6 != (ulong *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
          puVar6 = puVar6 + 2;
        } while (puVar7 != puVar6);
        goto LAB_0099a110;
      }
    }
    else {
LAB_0099a34c:
      puVar6 = *(ulong **)(param_1 + 0xa0);
      puVar7 = puVar6;
      if (puVar6 != puVar6 + uVar20 * 2) {
        do {
          puVar11 = puVar7 + 2;
          *puVar7 = 0xfffffffffffffff8;
          puVar7 = puVar11;
        } while (puVar6 + uVar20 * 2 != puVar11);
        puVar6 = *(ulong **)(param_1 + 0xa0);
        uVar20 = (ulong)*(uint *)(param_1 + 0xb0);
      }
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
LAB_0099a118:
      if ((int)uVar20 == 0) goto LAB_0099a240;
    }
    uVar19 = (uint)uVar20;
    uVar18 = uVar19 - 1;
    uVar4 = (uint)(param_4 >> 4) & 0xfffffff ^ uVar5 >> 9;
    uVar10 = (ulong)(uVar18 & uVar4);
    puVar7 = puVar6 + uVar10 * 2;
    uVar9 = puVar6[uVar10 * 2];
    if (param_4 == uVar9) goto LAB_0099a144;
    if (uVar9 != 0xfffffffffffffff8) {
      iVar17 = 1;
      puVar11 = (ulong *)0x0;
      do {
        if ((puVar11 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar11 = puVar7;
        }
        uVar1 = (int)uVar10 + iVar17;
        iVar17 = iVar17 + 1;
        uVar10 = (ulong)(uVar1 & uVar18);
        puVar7 = puVar6 + uVar10 * 2;
        uVar9 = puVar6[uVar10 * 2];
        if (param_4 == uVar9) goto LAB_0099a144;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar11 != (ulong *)0x0) {
        puVar7 = puVar11;
      }
    }
    iVar17 = *(int *)(param_1 + 0xa8) + 1;
    if (uVar19 * 3 <= (uint)(iVar17 * 4)) goto LAB_0099a240;
    if ((uVar19 - *(int *)(param_1 + 0xac)) - iVar17 <= uVar19 >> 3) {
      uVar18 = uVar18 | uVar18 >> 1;
      uVar18 = uVar18 | uVar18 >> 2;
      uVar18 = uVar18 | uVar18 >> 4;
      uVar18 = uVar18 | uVar18 >> 8;
      uVar5 = (uVar18 | uVar18 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      *(uint *)(param_1 + 0xb0) = uVar5;
      puVar8 = operator_new((ulong)uVar5 << 4);
      *(undefined8 **)(param_1 + 0xa0) = puVar8;
      if (puVar6 == (ulong *)0x0) {
        uVar5 = *(uint *)(param_1 + 0xb0);
        *(undefined4 *)(param_1 + 0xa8) = 0;
        *(undefined4 *)(param_1 + 0xac) = 0;
        puVar2 = puVar8 + (ulong)uVar5 * 2;
        if (puVar8 == puVar2) {
          iVar17 = 1;
        }
        else {
          do {
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
            puVar8 = puVar8 + 2;
          } while (puVar2 != puVar8);
          puVar8 = *(undefined8 **)(param_1 + 0xa0);
          uVar5 = *(uint *)(param_1 + 0xb0);
          iVar17 = *(int *)(param_1 + 0xa8) + 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xa8) = 0;
        *(undefined4 *)(param_1 + 0xac) = 0;
        puVar2 = puVar8 + (ulong)*(uint *)(param_1 + 0xb0) * 2;
        for (; puVar7 = puVar6, puVar8 != puVar2; puVar8 = puVar8 + 2) {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
        }
        for (; puVar6 + uVar20 * 2 != puVar7; puVar7 = puVar7 + 2) {
          uVar9 = *puVar7;
          if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
            lVar12 = *(long *)(param_1 + 0xa0);
            if (*(int *)(param_1 + 0xb0) == 0) {
LAB_0099a340:
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0x99a34c);
              uRam0000000000000000 = uVar9;
              (*pcVar3)();
            }
            uVar5 = *(int *)(param_1 + 0xb0) - 1;
            uVar10 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar5);
            puVar11 = (ulong *)(lVar12 + uVar10 * 0x10);
            uVar15 = *(ulong *)(lVar12 + uVar10 * 0x10);
            puVar13 = puVar11;
            if ((uVar9 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
              iVar17 = 1;
              puVar16 = (ulong *)0x0;
              do {
                if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                  puVar16 = puVar11;
                }
                uVar18 = (int)uVar10 + iVar17;
                iVar17 = iVar17 + 1;
                uVar10 = (ulong)(uVar18 & uVar5);
                puVar11 = (ulong *)(lVar12 + uVar10 * 0x10);
                uVar15 = *(ulong *)(lVar12 + uVar10 * 0x10);
                puVar13 = puVar11;
                if (uVar9 == uVar15) goto LAB_0099a5f4;
              } while (uVar15 != 0xfffffffffffffff8);
              puVar13 = puVar16;
              if (puVar16 == (ulong *)0x0) {
                puVar13 = puVar11;
              }
            }
LAB_0099a5f4:
            *puVar13 = uVar9;
            *(int *)(puVar13 + 1) = (int)puVar7[1];
            *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
          }
        }
        operator_delete(puVar6);
        puVar8 = *(undefined8 **)(param_1 + 0xa0);
        uVar5 = *(uint *)(param_1 + 0xb0);
        iVar17 = *(int *)(param_1 + 0xa8) + 1;
      }
      if (uVar5 == 0) goto LAB_0099a52c;
      uVar9 = (ulong)(uVar5 - 1 & uVar4);
      puVar7 = puVar8 + uVar9 * 2;
      uVar20 = puVar8[uVar9 * 2];
      if ((param_4 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
        iVar14 = 1;
        puVar6 = (ulong *)0x0;
        do {
          if ((puVar6 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
            puVar6 = puVar7;
          }
          uVar4 = (int)uVar9 + iVar14;
          iVar14 = iVar14 + 1;
          uVar9 = (ulong)(uVar4 & uVar5 - 1);
          puVar7 = puVar8 + uVar9 * 2;
          uVar20 = puVar8[uVar9 * 2];
          if (param_4 == uVar20) goto LAB_0099a3bc;
        } while (uVar20 != 0xfffffffffffffff8);
        if (puVar6 != (ulong *)0x0) {
          puVar7 = puVar6;
        }
      }
    }
  }
LAB_0099a3bc:
  *(int *)(param_1 + 0xa8) = iVar17;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -1;
  }
  *puVar7 = param_4;
  *(undefined4 *)(puVar7 + 1) = 0;
LAB_0099a144:
  *(undefined4 *)(puVar7 + 1) = 1;
  if (param_3 != 0) {
    FUN_00ff40b0(param_1,param_2);
  }
  FUN_0099870c(param_1,param_4);
  FUN_00ff41c8(param_1,auStack_10);
  return local_8;
}

