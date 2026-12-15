// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00ca3648
// address: 0xca3648
// body: available
// range: 0xca3648-0xca3d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00ca3648(long param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  ulong *puVar17;
  long *plVar18;
  uint uVar19;
  long lVar20;
  void *__s2;
  undefined8 *puVar21;
  ulong *puVar22;
  
  uVar19 = 0;
  uVar6 = *(uint *)(param_2 + 8);
  __s2 = (void *)param_2[7];
  puVar21 = param_2;
  while( true ) {
    if (puVar21[1] == 0) {
      return (undefined8 *)0x0;
    }
    if (*(long *)(puVar21[1] + 8) != 0) {
      return (undefined8 *)0x0;
    }
    if (9 < uVar19) {
      return (undefined8 *)0x0;
    }
    puVar8 = (undefined8 *)FUN_00f0b6b8();
    if (*(char *)(puVar8 + 2) != 'X') {
      return (undefined8 *)0x0;
    }
    if ((*(byte *)((long)puVar8 + 0x17) >> 6 & 1) == 0) {
      plVar18 = puVar8 + ((ulong)*(uint *)((long)puVar8 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar18 = (long *)puVar8[-1];
    }
    if (puVar21 != (undefined8 *)*plVar18) {
      return (undefined8 *)0x0;
    }
    if (((ulong)uVar6 == (ulong)*(uint *)(puVar8 + 8)) &&
       (iVar5 = memcmp((void *)puVar8[7],__s2,(ulong)uVar6 << 2), iVar5 == 0)) break;
    uVar19 = uVar19 + 1;
    puVar21 = puVar8;
  }
  lVar20 = param_2[1];
  puVar21 = (undefined8 *)param_2[-6];
  if (lVar20 == 0) {
    return (undefined8 *)0x0;
  }
  plVar18 = *(long **)(param_1 + 8);
  iVar5 = (int)plVar18[1];
  do {
    uVar9 = FUN_00f0b6b8(lVar20);
    uVar19 = *(uint *)(plVar18 + 0x104);
    puVar22 = (ulong *)plVar18[0x102];
    if (uVar19 == 0) {
LAB_00ca378c:
      uVar6 = uVar19 * 2 - 1;
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
      if (uVar6 < 0x40) {
        uVar6 = 0x40;
      }
      *(uint *)(plVar18 + 0x104) = uVar6;
      puVar8 = operator_new((ulong)uVar6 << 4);
      plVar18[0x102] = (long)puVar8;
      if (puVar22 == (ulong *)0x0) {
        uVar19 = *(uint *)(plVar18 + 0x104);
        *(undefined4 *)(plVar18 + 0x103) = 0;
        *(undefined4 *)((long)plVar18 + 0x81c) = 0;
        puVar2 = puVar8 + (ulong)uVar19 * 2;
        if (puVar8 != puVar2) {
          do {
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
            puVar8 = puVar8 + 2;
          } while (puVar2 != puVar8);
          goto LAB_00ca3afc;
        }
        iVar14 = 1;
      }
      else {
        *(undefined4 *)(plVar18 + 0x103) = 0;
        *(undefined4 *)((long)plVar18 + 0x81c) = 0;
        puVar2 = puVar8 + (ulong)*(uint *)(plVar18 + 0x104) * 2;
        while( true ) {
          puVar13 = puVar22;
          uVar3 = uRam0000000000000000;
          if (puVar8 == puVar2) break;
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
          puVar8 = puVar8 + 2;
        }
        for (; puVar13 != puVar22 + (ulong)uVar19 * 2; puVar13 = puVar13 + 2) {
          uRam0000000000000000 = *puVar13;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar15 = plVar18[0x102];
            if ((int)plVar18[0x104] == 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xca3880);
              (*pcVar4)();
            }
            uVar6 = (int)plVar18[0x104] - 1;
            uVar10 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                             (uint)uRam0000000000000000 >> 9) & uVar6);
            puVar12 = (ulong *)(lVar15 + uVar10 * 0x10);
            uVar11 = *(ulong *)(lVar15 + uVar10 * 0x10);
            if ((uRam0000000000000000 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
              iVar14 = 1;
              puVar17 = (ulong *)0x0;
              do {
                if ((puVar17 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                  puVar17 = puVar12;
                }
                uVar7 = (int)uVar10 + iVar14;
                iVar14 = iVar14 + 1;
                uVar10 = (ulong)(uVar7 & uVar6);
                puVar12 = (ulong *)(lVar15 + uVar10 * 0x10);
                uVar11 = *(ulong *)(lVar15 + uVar10 * 0x10);
                if (uRam0000000000000000 == uVar11) goto LAB_00ca3830;
              } while (uVar11 != 0xfffffffffffffff8);
              if (puVar17 != (ulong *)0x0) {
                puVar12 = puVar17;
              }
            }
LAB_00ca3830:
            *puVar12 = uRam0000000000000000;
            uRam0000000000000000 = uVar3;
            *(int *)(puVar12 + 1) = (int)puVar13[1];
            *(int *)(plVar18 + 0x103) = (int)plVar18[0x103] + 1;
            uVar3 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar3;
          uVar3 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar3;
        operator_delete(puVar22);
LAB_00ca3afc:
        puVar8 = (undefined8 *)plVar18[0x102];
        uVar19 = *(uint *)(plVar18 + 0x104);
        iVar14 = (int)plVar18[0x103] + 1;
      }
      if (uVar19 == 0) {
LAB_00ca3ae4:
        *(int *)(plVar18 + 0x103) = iVar14;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xca3af4);
        (*pcVar4)();
      }
      uVar10 = (ulong)(uVar19 - 1 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9));
      puVar13 = puVar8 + uVar10 * 2;
      uVar11 = puVar8[uVar10 * 2];
      if ((uVar9 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
        iVar16 = 1;
        puVar22 = (ulong *)0x0;
        do {
          if ((puVar22 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
            puVar22 = puVar13;
          }
          uVar6 = (int)uVar10 + iVar16;
          iVar16 = iVar16 + 1;
          uVar10 = (ulong)(uVar6 & uVar19 - 1);
          puVar13 = puVar8 + uVar10 * 2;
          uVar11 = puVar8[uVar10 * 2];
          if (uVar9 == uVar11) goto LAB_00ca38f4;
        } while (uVar11 != 0xfffffffffffffff8);
        if (puVar22 != (ulong *)0x0) {
          puVar13 = puVar22;
        }
      }
LAB_00ca38f4:
      *(int *)(plVar18 + 0x103) = iVar14;
      if (*puVar13 != 0xfffffffffffffff8) {
        *(int *)((long)plVar18 + 0x81c) = *(int *)((long)plVar18 + 0x81c) + -1;
      }
      *puVar13 = uVar9;
      *(int *)(puVar13 + 1) = iVar5;
      uVar19 = *(uint *)(plVar18 + 1);
      if (*(uint *)((long)plVar18 + 0xc) <= uVar19) {
        FUN_00ffe354(plVar18,plVar18 + 2,0,8);
        uVar19 = *(uint *)(plVar18 + 1);
      }
      *(ulong *)(*plVar18 + (ulong)uVar19 * 8) = uVar9;
      iVar5 = (int)plVar18[1] + 1;
      *(int *)(plVar18 + 1) = iVar5;
    }
    else {
      uVar7 = uVar19 - 1;
      uVar6 = (uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9;
      uVar11 = (ulong)(uVar6 & uVar7);
      puVar13 = puVar22 + uVar11 * 2;
      uVar10 = puVar22[uVar11 * 2];
      if (uVar9 != uVar10) {
        if (uVar10 != 0xfffffffffffffff8) {
          iVar14 = 1;
          puVar17 = (ulong *)0x0;
          puVar12 = puVar13;
          do {
            if ((puVar17 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
              puVar17 = puVar12;
            }
            uVar1 = (int)uVar11 + iVar14;
            iVar14 = iVar14 + 1;
            uVar11 = (ulong)(uVar1 & uVar7);
            puVar12 = puVar22 + uVar11 * 2;
            uVar10 = puVar22[uVar11 * 2];
            if (uVar9 == uVar10) goto LAB_00ca3768;
          } while (uVar10 != 0xfffffffffffffff8);
          puVar13 = puVar17;
          if (puVar17 == (ulong *)0x0) {
            puVar13 = puVar12;
          }
        }
        iVar14 = (int)plVar18[0x103] + 1;
        if (uVar19 * 3 <= (uint)(iVar14 * 4)) goto LAB_00ca378c;
        if ((uVar19 - *(int *)((long)plVar18 + 0x81c)) - iVar14 <= uVar19 >> 3) {
          uVar7 = uVar7 | uVar7 >> 1;
          uVar7 = uVar7 | uVar7 >> 2;
          uVar7 = uVar7 | uVar7 >> 4;
          uVar7 = uVar7 | uVar7 >> 8;
          uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
          if (uVar7 < 0x40) {
            uVar7 = 0x40;
          }
          *(uint *)(plVar18 + 0x104) = uVar7;
          puVar8 = operator_new((ulong)uVar7 << 4);
          plVar18[0x102] = (long)puVar8;
          if (puVar22 == (ulong *)0x0) {
            uVar19 = *(uint *)(plVar18 + 0x104);
            *(undefined4 *)(plVar18 + 0x103) = 0;
            *(undefined4 *)((long)plVar18 + 0x81c) = 0;
            puVar2 = puVar8 + (ulong)uVar19 * 2;
            if (puVar8 == puVar2) {
              iVar14 = 1;
            }
            else {
              do {
                if (puVar8 != (undefined8 *)0x0) {
                  *puVar8 = 0xfffffffffffffff8;
                }
                puVar8 = puVar8 + 2;
              } while (puVar2 != puVar8);
              uVar19 = *(uint *)(plVar18 + 0x104);
              puVar8 = (undefined8 *)plVar18[0x102];
              iVar14 = (int)plVar18[0x103] + 1;
            }
          }
          else {
            *(undefined4 *)(plVar18 + 0x103) = 0;
            *(undefined4 *)((long)plVar18 + 0x81c) = 0;
            puVar2 = puVar8 + (ulong)*(uint *)(plVar18 + 0x104) * 2;
            for (; puVar8 != puVar2; puVar8 = puVar8 + 2) {
              if (puVar8 != (undefined8 *)0x0) {
                *puVar8 = 0xfffffffffffffff8;
              }
            }
            uVar3 = uRam0000000000000000;
            for (puVar13 = puVar22; puVar13 != puVar22 + (ulong)uVar19 * 2; puVar13 = puVar13 + 2) {
              uRam0000000000000000 = *puVar13;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar15 = plVar18[0x102];
                if ((int)plVar18[0x104] == 0) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0xca3ae4);
                  (*pcVar4)();
                }
                uVar7 = (int)plVar18[0x104] - 1;
                uVar10 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar7);
                puVar12 = (ulong *)(lVar15 + uVar10 * 0x10);
                uVar11 = *(ulong *)(lVar15 + uVar10 * 0x10);
                if ((uRam0000000000000000 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
                  iVar14 = 1;
                  puVar17 = (ulong *)0x0;
                  do {
                    if ((puVar17 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                      puVar17 = puVar12;
                    }
                    uVar1 = (int)uVar10 + iVar14;
                    iVar14 = iVar14 + 1;
                    uVar10 = (ulong)(uVar1 & uVar7);
                    puVar12 = (ulong *)(lVar15 + uVar10 * 0x10);
                    uVar11 = *(ulong *)(lVar15 + uVar10 * 0x10);
                    if (uRam0000000000000000 == uVar11) goto LAB_00ca3a94;
                  } while (uVar11 != 0xfffffffffffffff8);
                  if (puVar17 != (ulong *)0x0) {
                    puVar12 = puVar17;
                  }
                }
LAB_00ca3a94:
                *puVar12 = uRam0000000000000000;
                uRam0000000000000000 = uVar3;
                *(int *)(puVar12 + 1) = (int)puVar13[1];
                *(int *)(plVar18 + 0x103) = (int)plVar18[0x103] + 1;
                uVar3 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar3;
              uVar3 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar3;
            operator_delete(puVar22);
            uVar19 = *(uint *)(plVar18 + 0x104);
            puVar8 = (undefined8 *)plVar18[0x102];
            iVar14 = (int)plVar18[0x103] + 1;
          }
          if (uVar19 == 0) goto LAB_00ca3ae4;
          uVar10 = (ulong)(uVar19 - 1 & uVar6);
          puVar22 = puVar8 + uVar10 * 2;
          uVar11 = puVar8[uVar10 * 2];
          puVar13 = puVar22;
          if ((uVar11 != uVar9) && (uVar11 != 0xfffffffffffffff8)) {
            iVar16 = 1;
            puVar12 = (ulong *)0x0;
            do {
              if ((puVar12 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar12 = puVar22;
              }
              uVar6 = (int)uVar10 + iVar16;
              iVar16 = iVar16 + 1;
              uVar10 = (ulong)(uVar6 & uVar19 - 1);
              puVar22 = puVar8 + uVar10 * 2;
              uVar11 = puVar8[uVar10 * 2];
              puVar13 = puVar22;
              if (uVar9 == uVar11) goto LAB_00ca38f4;
            } while (uVar11 != 0xfffffffffffffff8);
            puVar13 = puVar12;
            if (puVar12 == (ulong *)0x0) {
              puVar13 = puVar22;
            }
          }
        }
        goto LAB_00ca38f4;
      }
    }
LAB_00ca3768:
    lVar20 = *(long *)(lVar20 + 8);
    if (lVar20 == 0) {
      if (param_2 == puVar21) {
        puVar21 = (undefined8 *)FUN_00e939c8(*param_2);
      }
      FUN_00f11284(param_2,puVar21);
      return param_2;
    }
  } while( true );
}

