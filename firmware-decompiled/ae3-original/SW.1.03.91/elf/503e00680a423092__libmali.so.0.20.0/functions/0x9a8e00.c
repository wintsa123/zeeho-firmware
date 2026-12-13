// 功能：功能未能确认；可见对 a64_TBL 的调用。
// rea decompile_all
// name: FUN_009a8e00
// address: 0x9a8e00
// body: available
// range: 0x9a8e00-0x9a93c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_009a8e00(long *param_1,long *param_2,uint *param_3,long *param_4,undefined8 param_5)

{
  ulong uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  int *piVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined4 *puVar20;
  long lVar21;
  undefined1 (*pauVar22) [16];
  long lVar23;
  long *plVar24;
  ulong uVar25;
  undefined1 auVar26 [16];
  
LAB_009a8e3c:
  do {
    while( true ) {
      bVar6 = *(byte *)(param_1 + 2);
      if (bVar6 < 0x18) {
        return param_1;
      }
      uVar14 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
      if ((int)uVar14 == 0) {
        return param_1;
      }
      if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) != 0) break;
      plVar24 = (long *)param_1[uVar14 * -3];
      if (bVar6 == 0x48) goto LAB_009a904c;
LAB_009a8e90:
      if (bVar6 == 0x39) {
        cVar5 = FUN_00ed341c(param_1);
        if (cVar5 == '\0') {
          return param_1;
        }
        goto joined_r0x009a9170;
      }
      if (bVar6 == 0x47) {
        if (*(char *)(*param_1 + 8) == '\x10') {
          return param_1;
        }
        iVar7 = FUN_00e9f3a8(param_5,0);
        if (*(uint *)(*plVar24 + 8) >> 8 != iVar7 * 8) {
          return param_1;
        }
        goto LAB_009a9034;
      }
      if (bVar6 == 0x46) {
        if (*(char *)(*param_1 + 8) == '\x10') {
          return param_1;
        }
        iVar7 = FUN_00e9f3a8(param_5,0);
        if (*(uint *)(*param_1 + 8) >> 8 != iVar7 * 8) {
          return param_1;
        }
joined_r0x009a9170:
        if (plVar24 == (long *)0x0) {
          return param_1;
        }
        goto LAB_009a9034;
      }
      if (bVar6 != 0x3d) {
LAB_009a8eb0:
        if (bVar6 == 0x4f) {
          plVar16 = param_1;
        }
        else {
          if (bVar6 != 0x1d) goto LAB_009a8ec0;
          plVar16 = (long *)((ulong)param_1 & 0xfffffffffffffffb);
        }
        if (((ulong)plVar16 & 0xfffffffffffffff8) == 0) {
LAB_009a8ec0:
          if (bVar6 == 0x58) {
            uVar14 = (ulong)*(uint *)(param_1 + 8);
            uVar25 = (ulong)*(uint *)(param_2 + 1);
            piVar10 = (int *)param_1[7];
            if (uVar14 <= uVar25) {
              piVar3 = piVar10 + uVar14;
              lVar19 = *param_2;
              puVar11 = (undefined4 *)(lVar19 + uVar25 * 4);
              if (piVar10 == piVar3) {
LAB_009a92a8:
                uVar14 = uVar25 - uVar14;
                if (uVar14 < uVar25) {
LAB_009a92b4:
                  *(int *)(param_2 + 1) = (int)uVar14;
                }
                else if (uVar25 < uVar14) {
                  if (*(uint *)((long)param_2 + 0xc) < uVar14) {
                    FUN_00ffe354(param_2,param_2 + 2,uVar14,4);
                    lVar19 = *param_2;
                    puVar11 = (undefined4 *)(lVar19 + (ulong)*(uint *)(param_2 + 1) * 4);
                  }
                  puVar2 = (undefined4 *)(lVar19 + uVar14 * 4);
                  if (puVar2 == puVar11) goto LAB_009a92b4;
                  do {
                    if (puVar11 != (undefined4 *)0x0) {
                      *puVar11 = 0;
                    }
                    puVar11 = puVar11 + 1;
                  } while (puVar2 != puVar11);
                  *(int *)(param_2 + 1) = (int)uVar14;
                }
                plVar24 = (long *)param_1[-3];
              }
              else if (*piVar10 == puVar11[-1]) {
                piVar13 = puVar11 + -2;
                do {
                  piVar10 = piVar10 + 1;
                  if (piVar3 == piVar10) goto LAB_009a92a8;
                  iVar7 = *piVar13;
                  piVar13 = piVar13 + -1;
                } while (*piVar10 == iVar7);
              }
            }
          }
          else {
            if (bVar6 != 0x57) {
              return param_1;
            }
            uVar4 = *(uint *)(param_1 + 8);
            uVar14 = (ulong)*(uint *)(param_2 + 1);
            lVar19 = (ulong)uVar4 * 4;
            uVar25 = lVar19 >> 2;
            lVar21 = param_1[7];
            puVar11 = (undefined4 *)(lVar21 + lVar19);
            if (*(uint *)((long)param_2 + 0xc) - uVar14 < uVar25) {
              FUN_00ffe354(param_2,param_2 + 2,uVar25 + uVar14,4);
              uVar14 = (ulong)*(uint *)(param_2 + 1);
            }
            lVar17 = *param_2;
            lVar23 = uVar14 * 4;
            puVar2 = (undefined4 *)(lVar17 + lVar23);
            if (uVar25 != 0) {
              if ((lVar21 + lVar19 + uVar25 * -4 < lVar17 + (uVar25 + uVar14) * 4 &&
                   puVar2 < puVar11) || (uVar25 < 0xc)) {
                puVar9 = puVar2;
                do {
                  puVar11 = puVar11 + -1;
                  puVar20 = puVar9 + 1;
                  *puVar9 = *puVar11;
                  puVar9 = puVar20;
                } while (puVar20 != puVar2 + uVar4);
              }
              else {
                uVar15 = (ulong)(lVar21 + lVar19) >> 2 & 3;
                uVar14 = uVar25;
                if (uVar15 < uVar25) {
                  uVar14 = uVar15;
                }
                puVar9 = puVar2;
                puVar20 = puVar11;
                uVar15 = uVar25;
                if (uVar14 != 0) {
                  puVar9 = puVar2 + 1;
                  uVar15 = uVar25 - 1;
                  puVar20 = puVar11 + -1;
                  *(undefined4 *)(lVar17 + lVar23) = *puVar20;
                  if (uVar14 != 1) {
                    puVar9 = puVar2 + 2;
                    uVar15 = uVar25 - 2;
                    puVar20 = puVar11 + -2;
                    puVar2[1] = *puVar20;
                    if (uVar14 == 3) {
                      puVar9 = puVar2 + 3;
                      puVar20 = puVar11 + -3;
                      uVar15 = uVar25 - 3;
                      puVar2[2] = *puVar20;
                    }
                  }
                }
                uVar1 = ((uVar25 - uVar14) - 4 >> 2) + 1;
                uVar18 = 0;
                puVar12 = (undefined8 *)(lVar17 + lVar23 + uVar14 * 4);
                pauVar22 = (undefined1 (*) [16])(lVar21 + lVar19 + -0xc + (uVar14 + 1) * -4);
                do {
                  uVar18 = uVar18 + 1;
                  auVar26._8_8_ = 0x302010007060504;
                  auVar26._0_8_ = 0xb0a09080f0e0d0c;
                  auVar26 = a64_TBL(ZEXT816(0),*pauVar22,auVar26);
                  puVar12[1] = auVar26._8_8_;
                  *puVar12 = auVar26._0_8_;
                  puVar12 = puVar12 + 2;
                  pauVar22 = pauVar22 + -1;
                } while (uVar18 < uVar1);
                lVar19 = uVar15 + uVar1 * -4;
                if (((uVar1 * 4 != uVar25 - uVar14) &&
                    (puVar9[uVar1 * 4] = puVar20[uVar1 * -4 + -1], 0 < lVar19 + -1)) &&
                   (puVar9[uVar1 * 4 + 1] = puVar20[uVar1 * -4 + -2], lVar19 != 2)) {
                  puVar9[uVar1 * 4 + 2] = puVar20[uVar1 * -4 + -3];
                }
              }
              uVar14 = (ulong)*(uint *)(param_2 + 1);
            }
            *(int *)(param_2 + 1) = (int)uVar14 + (int)uVar25;
          }
        }
        else {
          plVar24 = (long *)FUN_00ed166c((ulong)plVar16 & 0xfffffffffffffff8);
          if (plVar24 == (long *)0x0) {
            return param_1;
          }
          lVar19 = *plVar24;
          lVar21 = *param_1;
          if (lVar19 != lVar21) {
            if (*(char *)(lVar19 + 8) == '\x0f') {
              if (*(char *)(lVar21 + 8) != '\x0f') {
                return param_1;
              }
            }
            else {
              if ((*(char *)(lVar19 + 8) != '\x10') || (*(char *)(lVar21 + 8) != '\x10')) {
                return param_1;
              }
              bVar6 = FUN_00b4550c(lVar19,0);
              if (bVar6 == 0) {
                return param_1;
              }
              if (param_4[(ulong)bVar6 + 0xe] == 0) {
                return param_1;
              }
              bVar6 = FUN_00b4550c(lVar21,0);
              if (bVar6 == 0) {
                return param_1;
              }
              if (param_4[(ulong)bVar6 + 0xe] == 0) {
                return param_1;
              }
            }
          }
        }
        goto joined_r0x009a9170;
      }
      if (*(code **)(*param_4 + 0x360) == (code *)&LAB_0062b130) {
        return param_1;
      }
      cVar5 = (**(code **)(*param_4 + 0x360))(param_4,*plVar24,*param_1);
      if (cVar5 == '\0') {
        bVar6 = *(byte *)(param_1 + 2);
        if (0x17 < bVar6) goto LAB_009a8eb0;
        goto LAB_009a8ec0;
      }
      uVar8 = FUN_00f04b50(*param_1);
      uVar4 = *param_3;
      if (uVar8 < *param_3) {
        uVar4 = uVar8;
      }
      *param_3 = uVar4;
      param_1 = plVar24;
    }
    plVar24 = *(long **)param_1[-1];
    if (bVar6 != 0x48) goto LAB_009a8e90;
LAB_009a904c:
    lVar19 = *plVar24;
    lVar21 = *param_1;
    if (lVar19 != lVar21) {
      if (*(char *)(lVar19 + 8) != '\x0f') {
        if (*(char *)(lVar19 + 8) != '\x10') {
          return param_1;
        }
        if (*(char *)(lVar21 + 8) != '\x10') {
          return param_1;
        }
        bVar6 = FUN_00b4550c(lVar19,0);
        if (bVar6 == 0) {
          return param_1;
        }
        if (param_4[(ulong)bVar6 + 0xe] == 0) {
          return param_1;
        }
        bVar6 = FUN_00b4550c(lVar21,0);
        if (bVar6 == 0) {
          return param_1;
        }
        if (param_4[(ulong)bVar6 + 0xe] == 0) {
          return param_1;
        }
        param_1 = plVar24;
        goto LAB_009a8e3c;
      }
      if (*(char *)(lVar21 + 8) != '\x0f') {
        return param_1;
      }
    }
LAB_009a9034:
    param_1 = plVar24;
  } while( true );
}

