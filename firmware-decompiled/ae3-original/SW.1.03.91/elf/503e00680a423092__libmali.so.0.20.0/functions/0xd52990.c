// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_00d52990
// address: 0xd52990
// body: available
// range: 0xd52990-0xd53073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d52990(long param_1,uint *param_2,long param_3,undefined8 *param_4)

{
  int *piVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  size_t __size;
  undefined8 *__ptr;
  long lVar11;
  ulong uVar12;
  long lVar13;
  uint *puVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  uint uVar18;
  uint *puVar19;
  uint *puVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  int iVar24;
  int *piVar25;
  undefined4 local_20;
  undefined4 local_10 [2];
  ulong local_8;
  
  lVar22 = *(long *)(param_1 + 0x38);
  lVar21 = (ulong)*param_2 * 0x18;
  puVar14 = (uint *)(lVar22 + lVar21);
  plVar16 = *(long **)(puVar14 + 2);
  if (plVar16 != (long *)0x0) {
    if (*(uint *)((long)plVar16 + 0xc) < 2) {
      uVar18 = *(uint *)(lVar22 + lVar21);
      if ((uVar18 == *(uint *)plVar16[0xc]) && ((char)plVar16[1] != '\0')) {
LAB_00d52f88:
        lVar21 = *plVar16;
        if ((lVar21 != 0) && (uVar3 = *(uint *)(lVar21 + 0xc), 1 < uVar3)) {
          lVar22 = (long)((ulong)uVar3 * 4) >> 2;
          puVar14 = *(uint **)(lVar21 + 0x60);
          do {
            lVar17 = lVar22 >> 1;
            lVar11 = lVar17;
            if (puVar14[lVar17] < uVar18) {
              lVar11 = lVar22;
            }
            else {
              while( true ) {
                lVar17 = lVar11 >> 1;
                if (lVar11 < 1) goto LAB_00d52fe4;
                if (puVar14[lVar17] < uVar18) break;
                lVar11 = lVar17;
              }
            }
            puVar14 = puVar14 + lVar17 + 1;
            lVar22 = (lVar11 - lVar17) + -1;
          } while (0 < lVar22);
LAB_00d52fe4:
          if ((puVar14 != *(uint **)(lVar21 + 0x60) + uVar3) && (*puVar14 <= uVar18)) {
            puVar9 = (ulong *)(lVar21 + 0x98);
            if (*(char *)(lVar21 + 8) == '\0') {
              puVar9 = (ulong *)(plVar16 + 0x13);
            }
            goto LAB_00d529f4;
          }
        }
LAB_00d52e2c:
        puVar9 = (ulong *)(plVar16 + 0x13);
        goto LAB_00d529f4;
      }
    }
    else {
      puVar19 = (uint *)plVar16[0xc];
      uVar23 = (ulong)*(uint *)((long)plVar16 + 0xc);
      lVar11 = (long)(uVar23 * 4) >> 2;
      puVar20 = puVar19;
      do {
        lVar15 = lVar11 >> 1;
        lVar17 = lVar15;
        if (puVar20[lVar15] < *puVar14) {
          lVar17 = lVar11;
        }
        else {
          while( true ) {
            lVar15 = lVar17 >> 1;
            if (lVar17 < 1) goto LAB_00d52db4;
            if (puVar20[lVar15] < *puVar14) break;
            lVar17 = lVar15;
          }
        }
        puVar20 = puVar20 + lVar15 + 1;
        lVar11 = (lVar17 - lVar15) + -1;
      } while (0 < lVar11);
LAB_00d52db4:
      if (((puVar19 + uVar23 != puVar20) &&
          (uVar18 = *(uint *)(lVar22 + lVar21), *puVar20 <= uVar18)) && ((char)plVar16[1] != '\0'))
      {
        puVar14 = puVar19 + uVar23;
        lVar21 = (long)(uVar23 * 4) >> 2;
        do {
          lVar11 = lVar21 >> 1;
          lVar22 = lVar11;
          if (puVar19[lVar11] < uVar18) {
            lVar22 = lVar21;
          }
          else {
            while( true ) {
              lVar11 = lVar22 >> 1;
              if (lVar22 < 1) goto LAB_00d52e18;
              if (puVar19[lVar11] < uVar18) break;
              lVar22 = lVar11;
            }
          }
          puVar19 = puVar19 + lVar11 + 1;
          lVar21 = (lVar22 - lVar11) + -1;
        } while (0 < lVar21);
LAB_00d52e18:
        if ((puVar14 != puVar19) && (*puVar19 <= uVar18)) goto LAB_00d52f88;
        goto LAB_00d52e2c;
      }
    }
  }
  puVar9 = (ulong *)(puVar14 + 4);
LAB_00d529f4:
  uVar23 = *puVar9;
  FUN_00d517a4(param_4);
  piVar25 = (int *)*param_4;
  piVar1 = piVar25 + (ulong)*(uint *)(param_4 + 1) * 4;
  if (piVar25 != piVar1) {
    iVar24 = *(int *)(param_4 + 10);
    do {
      while( true ) {
        iVar4 = iVar24 - (int)*(ulong *)(piVar25 + 2);
        FUN_00fe35c0(&local_8,*(ulong *)(piVar25 + 2) & 0xffffffff,iVar24);
        local_10[0] = (undefined4)local_8;
        lVar21 = FUN_00fe3628(local_10,uVar23);
        uVar8 = uVar23 - lVar21;
        if (uVar23 < uVar8) {
          uVar8 = 0;
        }
        uVar23 = uVar8;
        iVar24 = iVar4;
        if (*piVar25 != 0) break;
        lVar11 = *(long *)(param_1 + 0x38);
        lVar22 = (ulong)(uint)piVar25[1] * 0x18;
        plVar16 = *(long **)(lVar11 + lVar22 + 8);
        if (plVar16 == (long *)0x0) {
LAB_00d52b0c:
          puVar9 = (ulong *)(lVar11 + lVar22 + 0x10);
        }
        else {
          if (1 < *(uint *)((long)plVar16 + 0xc)) {
            uVar8 = (ulong)*(uint *)((long)plVar16 + 0xc);
            puVar20 = (uint *)plVar16[0xc];
            uVar18 = *(uint *)(lVar11 + lVar22);
            lVar17 = (long)(uVar8 * 4) >> 2;
            puVar14 = puVar20;
            do {
              lVar13 = lVar17 >> 1;
              lVar15 = lVar13;
              if (puVar14[lVar13] < uVar18) {
                lVar15 = lVar17;
              }
              else {
                while( true ) {
                  lVar13 = lVar15 >> 1;
                  if (lVar15 < 1) goto LAB_00d52c3c;
                  if (puVar14[lVar13] < uVar18) break;
                  lVar15 = lVar13;
                }
              }
              puVar14 = puVar14 + lVar13 + 1;
              lVar17 = (lVar15 - lVar13) + -1;
            } while (0 < lVar17);
LAB_00d52c3c:
            if (((puVar20 + uVar8 != puVar14) && (*puVar14 <= uVar18)) && ((char)plVar16[1] != '\0')
               ) {
              puVar14 = puVar20 + uVar8;
              lVar22 = (long)(uVar8 * 4) >> 2;
              do {
                lVar17 = lVar22 >> 1;
                lVar11 = lVar17;
                if (puVar20[lVar17] < uVar18) {
                  lVar11 = lVar22;
                }
                else {
                  while( true ) {
                    lVar17 = lVar11 >> 1;
                    if (lVar11 < 1) goto LAB_00d52c9c;
                    if (puVar20[lVar17] < uVar18) break;
                    lVar11 = lVar17;
                  }
                }
                puVar20 = puVar20 + lVar17 + 1;
                lVar22 = (lVar11 - lVar17) + -1;
              } while (0 < lVar22);
LAB_00d52c9c:
              if ((puVar14 != puVar20) && (*puVar20 <= uVar18)) goto LAB_00d52ce0;
              goto LAB_00d52cb0;
            }
            goto LAB_00d52b0c;
          }
          uVar18 = *(uint *)(lVar11 + lVar22);
          if ((uVar18 != *(uint *)plVar16[0xc]) || ((char)plVar16[1] == '\0')) goto LAB_00d52b0c;
LAB_00d52ce0:
          lVar22 = *plVar16;
          if ((lVar22 == 0) || (uVar3 = *(uint *)(lVar22 + 0xc), uVar3 < 2)) {
LAB_00d52cb0:
            puVar9 = (ulong *)(plVar16 + 0x13);
          }
          else {
            lVar11 = (long)((ulong)uVar3 * 4) >> 2;
            puVar14 = *(uint **)(lVar22 + 0x60);
            do {
              lVar15 = lVar11 >> 1;
              lVar17 = lVar15;
              if (puVar14[lVar15] < uVar18) {
                lVar17 = lVar11;
              }
              else {
                while( true ) {
                  lVar15 = lVar17 >> 1;
                  if (lVar17 < 1) goto LAB_00d52d34;
                  if (puVar14[lVar15] < uVar18) break;
                  lVar17 = lVar15;
                }
              }
              puVar14 = puVar14 + lVar15 + 1;
              lVar11 = (lVar17 - lVar15) + -1;
            } while (0 < lVar11);
LAB_00d52d34:
            if ((puVar14 == *(uint **)(lVar22 + 0x60) + uVar3) || (uVar18 < *puVar14))
            goto LAB_00d52cb0;
            puVar9 = (ulong *)(lVar22 + 0x98);
            if (*(char *)(lVar22 + 8) == '\0') {
              puVar9 = (ulong *)(plVar16 + 0x13);
            }
          }
        }
        piVar25 = piVar25 + 4;
        uVar8 = lVar21 + *puVar9;
        if (uVar8 < *puVar9) {
          uVar8 = 0xffffffffffffffff;
        }
        *puVar9 = uVar8;
        if (piVar25 == piVar1) {
          return;
        }
      }
      if (*piVar25 == 2) {
        if (*(uint *)(param_3 + 0xc) < 2) {
          lVar22 = 0;
        }
        else {
          uVar8 = (ulong)*(uint *)(param_3 + 0xc);
          lVar22 = *(long *)(param_3 + 0x60);
          do {
            uVar12 = (long)uVar8 >> 1;
            uVar10 = uVar12;
            if (*(uint *)(lVar22 + uVar12 * 4) < (uint)piVar25[1]) {
              uVar10 = uVar8;
            }
            else {
              while( true ) {
                uVar12 = (long)uVar10 >> 1;
                if ((long)uVar10 < 1) goto LAB_00d52ba0;
                if (*(uint *)(lVar22 + uVar12 * 4) < (uint)piVar25[1]) break;
                uVar10 = uVar12;
              }
            }
            lVar22 = lVar22 + uVar12 * 4 + 4;
            uVar8 = (uVar10 - uVar12) - 1;
          } while (0 < (long)uVar8);
LAB_00d52ba0:
          lVar22 = (lVar22 - *(long *)(param_3 + 0x60) >> 2) << 3;
        }
        uVar10 = *(ulong *)(*(long *)(param_3 + 0x80) + lVar22);
        uVar8 = lVar21 + uVar10;
        if (uVar8 < uVar10) {
          uVar8 = 0xffffffffffffffff;
        }
        *(ulong *)(*(long *)(param_3 + 0x80) + lVar22) = uVar8;
      }
      else {
        uVar18 = *(uint *)(param_3 + 0x18);
        iVar4 = piVar25[1];
        if (uVar18 < *(uint *)(param_3 + 0x1c)) {
          puVar7 = *(undefined8 **)(param_3 + 0x10);
          lVar22 = (ulong)uVar18 << 4;
        }
        else {
          uVar8 = (ulong)*(uint *)(param_3 + 0x1c) + 2;
          uVar10 = uVar8 | uVar8 >> 1;
          uVar10 = uVar10 | uVar10 >> 2;
          uVar10 = uVar10 | uVar10 >> 4;
          uVar10 = uVar10 | uVar10 >> 8;
          local_8 = (uVar10 | uVar10 >> 0x10 | uVar8 >> 0x20) + 1;
          if (local_8 < 0x100000000) {
            __size = local_8 * 0x10;
            local_20 = (undefined4)local_8;
          }
          else {
            local_8 = 0xffffffff;
            local_20 = 0xffffffff;
            __size = 0xffffffff0;
          }
          puVar7 = malloc(__size);
          if (puVar7 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar18 = *(uint *)(param_3 + 0x18);
          }
          __ptr = *(undefined8 **)(param_3 + 0x10);
          lVar22 = (ulong)uVar18 * 0x10;
          puVar6 = puVar7;
          for (puVar5 = __ptr; puVar5 != __ptr + (ulong)uVar18 * 2; puVar5 = puVar5 + 2) {
            if (puVar6 != (undefined8 *)0x0) {
              uVar2 = puVar5[1];
              *puVar6 = *puVar5;
              puVar6[1] = uVar2;
            }
            puVar6 = puVar6 + 2;
          }
          if (__ptr != (undefined8 *)(param_3 + 0x20)) {
            free(__ptr);
            uVar18 = *(uint *)(param_3 + 0x18);
            lVar22 = (ulong)uVar18 << 4;
          }
          *(undefined4 *)(param_3 + 0x1c) = local_20;
          *(undefined8 **)(param_3 + 0x10) = puVar7;
        }
        if ((long)puVar7 + lVar22 != 0) {
          *(int *)((long)puVar7 + lVar22) = iVar4;
          *(long *)((long)puVar7 + lVar22 + 8) = lVar21;
          uVar18 = *(uint *)(param_3 + 0x18);
        }
        *(uint *)(param_3 + 0x18) = uVar18 + 1;
      }
      piVar25 = piVar25 + 4;
    } while (piVar25 != piVar1);
  }
  return;
}

