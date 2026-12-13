// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00b03540
// address: 0xb03540
// body: available
// range: 0xb03540-0xb03b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b03540(undefined4 *param_1,undefined4 *param_2,long param_3)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  size_t sVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined4 *puVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar5 = (long)param_2 - (long)param_1 >> 2;
  uVar13 = param_3 - (long)param_1 >> 2;
  uVar9 = uVar13 - uVar5;
  if (uVar5 == uVar9) {
    if (param_1 != param_2) {
      uVar13 = ((ulong)((long)param_2 - (long)(param_1 + 1)) >> 2) + 1;
      if ((uVar13 < 9) || (param_2 < param_1 + 4 && param_1 < param_2 + 4)) {
        lVar14 = 0;
        do {
          uVar2 = *(undefined4 *)((long)param_1 + lVar14);
          *(undefined4 *)((long)param_1 + lVar14) = *(undefined4 *)((long)param_2 + lVar14);
          *(undefined4 *)((long)param_2 + lVar14) = uVar2;
          lVar14 = lVar14 + 4;
        } while (lVar14 != uVar13 * 4);
      }
      else {
        uVar5 = -((ulong)param_1 >> 2 & 3) & 3;
        if (uVar13 < uVar5) {
          uVar5 = uVar13;
        }
        if (uVar5 == 0) {
          puVar11 = param_1;
          puVar12 = param_2;
        }
        else {
          uVar2 = *param_1;
          *param_1 = *param_2;
          *param_2 = uVar2;
          puVar11 = param_1 + 1;
          puVar12 = param_2 + 1;
          if (uVar5 != 1) {
            uVar2 = param_1[1];
            param_1[1] = param_2[1];
            param_2[1] = uVar2;
            puVar11 = param_1 + 2;
            puVar12 = param_2 + 2;
            if (uVar5 == 3) {
              uVar2 = param_1[2];
              param_1[2] = param_2[2];
              param_2[2] = uVar2;
              puVar11 = param_1 + 3;
              puVar12 = param_2 + 3;
            }
          }
        }
        lVar16 = uVar5 * 4;
        lVar14 = 0;
        uVar9 = ((uVar13 - uVar5) - 4 >> 2) + 1;
        uVar8 = 0;
        do {
          puVar3 = (undefined8 *)((long)param_2 + lVar14 + lVar16);
          uVar20 = *puVar3;
          uVar8 = uVar8 + 1;
          puVar4 = (undefined8 *)((long)param_1 + lVar14 + lVar16);
          uVar19 = puVar4[1];
          uVar18 = *puVar4;
          puVar4 = (undefined8 *)((long)param_1 + lVar14 + lVar16);
          puVar4[1] = puVar3[1];
          *puVar4 = uVar20;
          puVar3 = (undefined8 *)((long)param_2 + lVar14 + lVar16);
          puVar3[1] = uVar19;
          *puVar3 = uVar18;
          lVar14 = lVar14 + 0x10;
        } while (uVar8 < uVar9);
        if (uVar13 - uVar5 != uVar9 * 4) {
          uVar2 = puVar11[uVar9 * 4];
          puVar11[uVar9 * 4] = puVar12[uVar9 * 4];
          puVar12[uVar9 * 4] = uVar2;
          if (param_2 != puVar11 + uVar9 * 4 + 1) {
            uVar2 = puVar11[uVar9 * 4 + 1];
            puVar11[uVar9 * 4 + 1] = puVar12[uVar9 * 4 + 1];
            puVar12[uVar9 * 4 + 1] = uVar2;
            if (param_2 != puVar11 + uVar9 * 4 + 2) {
              uVar2 = puVar11[uVar9 * 4 + 2];
              puVar11[uVar9 * 4 + 2] = puVar12[uVar9 * 4 + 2];
              puVar12[uVar9 * 4 + 2] = uVar2;
              return;
            }
          }
        }
      }
    }
  }
  else {
    uVar8 = uVar5;
    puVar11 = param_1;
    if ((long)uVar9 <= (long)uVar5) goto LAB_00b03708;
    while( true ) {
      if (uVar8 == 1) {
        uVar2 = *param_1;
        sVar10 = (long)param_1 + (uVar13 * 4 - (long)(param_1 + 1));
        if ((long)sVar10 >> 2 == 0) {
          param_1[uVar13 - 1] = uVar2;
        }
        else {
          memmove(param_1,param_1 + 1,sVar10);
          param_1[uVar13 - 1] = uVar2;
        }
        return;
      }
      puVar11 = param_1 + uVar8;
      if (0 < (long)uVar9) {
        if (((long)(uVar8 * 4 + 0x10) < 1 || param_1 + 4 <= puVar11) && (8 < uVar9)) {
          uVar6 = -((ulong)param_1 >> 2 & 3) & 3;
          uVar5 = uVar9;
          if (uVar6 < uVar9) {
            uVar5 = uVar6;
          }
          if (uVar5 == 0) {
            uVar6 = 0;
            puVar12 = param_1;
          }
          else {
            uVar2 = *param_1;
            *param_1 = *puVar11;
            *puVar11 = uVar2;
            uVar6 = uVar5;
            if (uVar5 == 1) {
              puVar11 = puVar11 + 1;
              puVar12 = param_1 + 1;
            }
            else {
              uVar2 = param_1[1];
              param_1[1] = puVar11[1];
              puVar11[1] = uVar2;
              if (uVar5 == 3) {
                uVar2 = param_1[2];
                param_1[2] = puVar11[2];
                puVar11[2] = uVar2;
                puVar11 = puVar11 + 3;
                puVar12 = param_1 + 3;
              }
              else {
                puVar11 = puVar11 + 2;
                puVar12 = param_1 + 2;
                uVar6 = 2;
              }
            }
          }
          lVar16 = uVar5 * 4;
          uVar1 = ((uVar9 - uVar5) - 4 >> 2) + 1;
          lVar14 = 0;
          uVar17 = 0;
          do {
            puVar3 = (undefined8 *)((long)param_1 + lVar14 + (uVar8 + uVar5) * 4);
            uVar20 = *puVar3;
            uVar17 = uVar17 + 1;
            puVar4 = (undefined8 *)((long)param_1 + lVar14 + lVar16);
            uVar19 = puVar4[1];
            uVar18 = *puVar4;
            puVar4 = (undefined8 *)((long)param_1 + lVar14 + lVar16);
            puVar4[1] = puVar3[1];
            *puVar4 = uVar20;
            puVar3 = (undefined8 *)((long)param_1 + lVar14 + uVar8 * 4 + lVar16);
            puVar3[1] = uVar19;
            *puVar3 = uVar18;
            lVar14 = lVar14 + 0x10;
          } while (uVar17 < uVar1);
          lVar14 = uVar6 + uVar1 * 4;
          if (uVar9 - uVar5 != uVar1 * 4) {
            uVar2 = puVar12[uVar1 * 4];
            puVar12[uVar1 * 4] = puVar11[uVar1 * 4];
            puVar11[uVar1 * 4] = uVar2;
            if (lVar14 + 1 < (long)uVar9) {
              uVar2 = puVar12[uVar1 * 4 + 1];
              puVar12[uVar1 * 4 + 1] = puVar11[uVar1 * 4 + 1];
              puVar11[uVar1 * 4 + 1] = uVar2;
              if (lVar14 + 2 < (long)uVar9) {
                uVar2 = puVar12[uVar1 * 4 + 2];
                puVar12[uVar1 * 4 + 2] = puVar11[uVar1 * 4 + 2];
                puVar11[uVar1 * 4 + 2] = uVar2;
              }
            }
          }
        }
        else {
          uVar5 = 0;
          do {
            uVar2 = param_1[uVar5];
            param_1[uVar5] = puVar11[uVar5];
            puVar11[uVar5] = uVar2;
            uVar5 = uVar5 + 1;
          } while (uVar5 != uVar9);
        }
        param_1 = param_1 + uVar9;
      }
      lVar14 = 0;
      if (uVar8 != 0) {
        lVar14 = (long)uVar13 / (long)uVar8;
      }
      lVar14 = uVar13 - lVar14 * uVar8;
      if (lVar14 == 0) break;
      uVar5 = uVar8 - lVar14;
      uVar13 = uVar8;
      while( true ) {
        uVar9 = uVar13 - uVar5;
        uVar8 = uVar5;
        puVar11 = param_1;
        if ((long)uVar5 < (long)uVar9) break;
LAB_00b03708:
        if (uVar9 == 1) {
          sVar10 = uVar13 * 4 - 4;
          uVar2 = puVar11[uVar13 - 1];
          if (sVar10 == 0) {
            *puVar11 = uVar2;
          }
          else {
            memmove(puVar11 + 1,puVar11,sVar10);
            *puVar11 = uVar2;
          }
          return;
        }
        lVar14 = uVar13 * 4;
        puVar12 = puVar11 + uVar13;
        param_1 = puVar12 + -uVar9;
        if (0 < (long)uVar5) {
          if (((long)(lVar14 + -0x10 + uVar9 * -4) < lVar14 &&
               lVar14 + -0x10 < (long)(lVar14 + uVar9 * -4)) || (uVar5 < 9)) {
            uVar8 = 0;
            puVar11 = param_1;
            do {
              puVar11 = puVar11 + -1;
              uVar2 = *puVar11;
              uVar8 = uVar8 + 1;
              puVar12 = puVar12 + -1;
              *puVar11 = *puVar12;
              *puVar12 = uVar2;
            } while (uVar8 != uVar5);
          }
          else {
            uVar6 = (ulong)(puVar11 + ((uVar13 - 4) - uVar9)) >> 2 & 3;
            uVar8 = uVar5;
            if (uVar6 < uVar5) {
              uVar8 = uVar6;
            }
            if (uVar8 == 0) {
              uVar6 = 0;
              puVar15 = param_1;
            }
            else {
              uVar2 = param_1[-1];
              param_1[-1] = puVar12[-1];
              puVar12[-1] = uVar2;
              uVar6 = uVar8;
              if (uVar8 == 1) {
                puVar15 = param_1 + -1;
                puVar12 = puVar12 + -1;
              }
              else {
                uVar2 = param_1[-2];
                param_1[-2] = puVar12[-2];
                puVar12[-2] = uVar2;
                if (uVar8 == 3) {
                  uVar2 = param_1[-3];
                  param_1[-3] = puVar12[-3];
                  puVar12[-3] = uVar2;
                  puVar15 = param_1 + -3;
                  puVar12 = puVar12 + -3;
                }
                else {
                  puVar15 = param_1 + -2;
                  puVar12 = puVar12 + -2;
                  uVar6 = 2;
                }
              }
            }
            lVar7 = (uVar8 + 1) * -4;
            lVar16 = lVar14 + -0xc + uVar9 * -4 + lVar7;
            lVar7 = lVar7 + lVar14 + -0xc;
            uVar1 = ((uVar5 - uVar8) - 4 >> 2) + 1;
            lVar14 = 0;
            uVar17 = 0;
            do {
              puVar3 = (undefined8 *)((long)puVar11 + lVar14 + lVar7);
              uVar20 = *puVar3;
              uVar17 = uVar17 + 1;
              puVar4 = (undefined8 *)((long)puVar11 + lVar14 + lVar16);
              uVar19 = puVar4[1];
              uVar18 = *puVar4;
              puVar4 = (undefined8 *)((long)puVar11 + lVar14 + lVar16);
              puVar4[1] = puVar3[1];
              *puVar4 = uVar20;
              puVar3 = (undefined8 *)((long)puVar11 + lVar14 + lVar7);
              puVar3[1] = uVar19;
              *puVar3 = uVar18;
              lVar14 = lVar14 + -0x10;
            } while (uVar17 < uVar1);
            lVar14 = uVar6 + uVar1 * 4;
            if (uVar5 - uVar8 != uVar1 * 4) {
              uVar2 = puVar15[uVar1 * -4 + -1];
              puVar15[uVar1 * -4 + -1] = puVar12[uVar1 * -4 + -1];
              puVar12[uVar1 * -4 + -1] = uVar2;
              if (lVar14 + 1 < (long)uVar5) {
                uVar2 = puVar15[uVar1 * -4 + -2];
                puVar15[uVar1 * -4 + -2] = puVar12[uVar1 * -4 + -2];
                puVar12[uVar1 * -4 + -2] = uVar2;
                if (lVar14 + 2 < (long)uVar5) {
                  uVar2 = puVar15[uVar1 * -4 + -3];
                  puVar15[uVar1 * -4 + -3] = puVar12[uVar1 * -4 + -3];
                  puVar12[uVar1 * -4 + -3] = uVar2;
                }
              }
            }
          }
          param_1 = param_1 + -uVar5;
        }
        lVar14 = 0;
        if (uVar9 != 0) {
          lVar14 = (long)uVar13 / (long)uVar9;
        }
        uVar5 = uVar13 - lVar14 * uVar9;
        uVar13 = uVar9;
        if (uVar5 == 0) {
          return;
        }
      }
    }
  }
  return;
}

