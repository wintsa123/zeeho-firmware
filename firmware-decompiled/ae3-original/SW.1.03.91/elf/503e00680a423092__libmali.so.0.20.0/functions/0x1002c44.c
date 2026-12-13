// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_01002c44
// address: 0x1002c44
// body: available
// range: 0x1002c44-0x100304f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01002c44(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  size_t sVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if ((param_1 != param_2) && (param_3 != param_2)) {
    uVar8 = (long)param_2 - (long)param_1 >> 3;
    uVar11 = (long)param_3 - (long)param_1 >> 3;
    uVar10 = uVar11 - uVar8;
    if (uVar10 == uVar8) {
      uVar11 = ((ulong)((long)param_2 - (long)(param_1 + 1)) >> 3) + 1;
      if ((uVar11 < 9) || (param_2 < param_1 + 2 && param_1 < param_2 + 2)) {
        lVar4 = 0;
        do {
          uVar6 = *(undefined8 *)((long)param_1 + lVar4);
          *(undefined8 *)((long)param_1 + lVar4) = *(undefined8 *)((long)param_2 + lVar4);
          *(undefined8 *)((long)param_2 + lVar4) = uVar6;
          lVar4 = lVar4 + 8;
        } while (lVar4 != uVar11 * 8);
      }
      else {
        uVar10 = (ulong)param_1 >> 3 & 1;
        uVar8 = uVar11;
        if (uVar10 < uVar11) {
          uVar8 = uVar10;
        }
        if (uVar8 == 0) {
          puVar7 = param_1;
          puVar12 = param_2;
        }
        else {
          uVar6 = *param_1;
          *param_1 = *param_2;
          *param_2 = uVar6;
          puVar7 = param_1 + 1;
          puVar12 = param_2 + 1;
        }
        lVar14 = uVar8 * 8;
        uVar10 = ((uVar11 - uVar8) - 2 >> 1) + 1;
        lVar4 = 0;
        uVar5 = 0;
        do {
          puVar16 = (undefined8 *)((long)param_2 + lVar4 + lVar14);
          uVar18 = *puVar16;
          uVar5 = uVar5 + 1;
          puVar1 = (undefined8 *)((long)param_1 + lVar4 + lVar14);
          uVar17 = puVar1[1];
          uVar6 = *puVar1;
          puVar1 = (undefined8 *)((long)param_1 + lVar4 + lVar14);
          puVar1[1] = puVar16[1];
          *puVar1 = uVar18;
          puVar16 = (undefined8 *)((long)param_2 + lVar4 + lVar14);
          puVar16[1] = uVar17;
          *puVar16 = uVar6;
          lVar4 = lVar4 + 0x10;
        } while (uVar5 < uVar10);
        if (uVar11 - uVar8 != uVar10 * 2) {
          uVar6 = puVar7[uVar10 * 2];
          puVar7[uVar10 * 2] = puVar12[uVar10 * 2];
          puVar12[uVar10 * 2] = uVar6;
        }
      }
    }
    else {
      uVar5 = uVar8;
      puVar7 = param_1;
      if ((long)uVar10 <= (long)uVar8) goto LAB_01002d84;
      while( true ) {
        if (uVar5 == 1) {
          uVar6 = *param_1;
          sVar9 = (long)param_1 + (uVar11 * 8 - (long)(param_1 + 1));
          if ((long)sVar9 >> 3 == 0) {
            param_1[uVar11 - 1] = uVar6;
          }
          else {
            memmove(param_1,param_1 + 1,sVar9);
            param_1[uVar11 - 1] = uVar6;
          }
          return;
        }
        puVar7 = param_1 + uVar5;
        if (0 < (long)uVar10) {
          if (((long)(uVar5 * 8 + 0x10) < 1 || param_1 + 2 <= puVar7) && (8 < uVar10)) {
            uVar3 = (ulong)param_1 >> 3 & 1;
            uVar8 = uVar10;
            if (uVar3 < uVar10) {
              uVar8 = uVar3;
            }
            puVar12 = puVar7;
            puVar16 = param_1;
            if (uVar8 != 0) {
              uVar6 = *param_1;
              puVar16 = param_1 + 1;
              *param_1 = *puVar7;
              puVar12 = puVar7 + 1;
              *puVar7 = uVar6;
            }
            lVar14 = uVar8 * 8;
            uVar3 = ((uVar10 - uVar8) - 2 >> 1) + 1;
            lVar4 = 0;
            uVar13 = 0;
            do {
              puVar7 = (undefined8 *)((long)param_1 + lVar4 + (uVar5 + uVar8) * 8);
              uVar18 = *puVar7;
              uVar13 = uVar13 + 1;
              puVar1 = (undefined8 *)((long)param_1 + lVar4 + lVar14);
              uVar17 = puVar1[1];
              uVar6 = *puVar1;
              puVar1 = (undefined8 *)((long)param_1 + lVar4 + lVar14);
              puVar1[1] = puVar7[1];
              *puVar1 = uVar18;
              puVar7 = (undefined8 *)((long)param_1 + lVar4 + uVar5 * 8 + lVar14);
              puVar7[1] = uVar17;
              *puVar7 = uVar6;
              lVar4 = lVar4 + 0x10;
            } while (uVar13 < uVar3);
            if (uVar10 - uVar8 != uVar3 * 2) {
              uVar6 = puVar16[uVar3 * 2];
              puVar16[uVar3 * 2] = puVar12[uVar3 * 2];
              puVar12[uVar3 * 2] = uVar6;
            }
          }
          else {
            uVar8 = 0;
            do {
              uVar6 = param_1[uVar8];
              param_1[uVar8] = puVar7[uVar8];
              puVar7[uVar8] = uVar6;
              uVar8 = uVar8 + 1;
            } while (uVar8 != uVar10);
          }
          param_1 = param_1 + uVar10;
        }
        lVar4 = 0;
        if (uVar5 != 0) {
          lVar4 = (long)uVar11 / (long)uVar5;
        }
        lVar4 = uVar11 - lVar4 * uVar5;
        if (lVar4 == 0) break;
        uVar8 = uVar5 - lVar4;
        uVar11 = uVar5;
        while( true ) {
          uVar10 = uVar11 - uVar8;
          uVar5 = uVar8;
          puVar7 = param_1;
          if ((long)uVar8 < (long)uVar10) break;
LAB_01002d84:
          if (uVar10 == 1) {
            uVar6 = puVar7[uVar11 - 1];
            sVar9 = (long)(puVar7 + (uVar11 - 1)) - (long)puVar7;
            if ((long)sVar9 >> 3 == 0) {
              *puVar7 = uVar6;
            }
            else {
              memmove((void *)((long)puVar7 + (uVar11 * 8 - sVar9)),puVar7,sVar9);
              *puVar7 = uVar6;
            }
            return;
          }
          lVar4 = uVar11 * 8;
          puVar12 = puVar7 + uVar11;
          param_1 = puVar12 + -uVar10;
          if (0 < (long)uVar8) {
            lVar15 = lVar4 + -0x10;
            lVar14 = lVar15 + uVar10 * -8;
            if ((lVar14 < lVar4 && lVar15 < (long)(lVar4 + uVar10 * -8)) || (uVar8 < 9)) {
              uVar5 = 0;
              puVar7 = param_1;
              do {
                puVar7 = puVar7 + -1;
                uVar6 = *puVar7;
                uVar5 = uVar5 + 1;
                puVar12 = puVar12 + -1;
                *puVar7 = *puVar12;
                *puVar12 = uVar6;
              } while (uVar5 != uVar8);
            }
            else {
              uVar3 = (ulong)(puVar7 + ((uVar11 - 2) - uVar10)) >> 3 & 1;
              uVar5 = uVar8;
              if (uVar3 < uVar8) {
                uVar5 = uVar3;
              }
              if (uVar5 == 0) {
                puVar16 = param_1;
              }
              else {
                uVar6 = param_1[-1];
                param_1[-1] = puVar12[-1];
                puVar12[-1] = uVar6;
                puVar16 = param_1 + -1;
                puVar12 = puVar12 + -1;
              }
              lVar14 = lVar14 + uVar5 * -8;
              lVar15 = lVar15 + uVar5 * -8;
              uVar3 = ((uVar8 - uVar5) - 2 >> 1) + 1;
              uVar13 = 0;
              lVar4 = 0;
              do {
                puVar1 = (undefined8 *)((long)puVar7 + lVar4 + lVar15);
                uVar18 = *puVar1;
                uVar13 = uVar13 + 1;
                puVar2 = (undefined8 *)((long)puVar7 + lVar4 + lVar14);
                uVar17 = puVar2[1];
                uVar6 = *puVar2;
                puVar2 = (undefined8 *)((long)puVar7 + lVar4 + lVar14);
                puVar2[1] = puVar1[1];
                *puVar2 = uVar18;
                puVar1 = (undefined8 *)((long)puVar7 + lVar4 + lVar15);
                puVar1[1] = uVar17;
                *puVar1 = uVar6;
                lVar4 = lVar4 + -0x10;
              } while (uVar13 < uVar3);
              if (uVar8 - uVar5 != uVar3 * 2) {
                uVar6 = puVar16[uVar3 * -2 + -1];
                puVar16[uVar3 * -2 + -1] = puVar12[uVar3 * -2 + -1];
                puVar12[uVar3 * -2 + -1] = uVar6;
              }
            }
            param_1 = param_1 + -uVar8;
          }
          lVar4 = 0;
          if (uVar10 != 0) {
            lVar4 = (long)uVar11 / (long)uVar10;
          }
          uVar8 = uVar11 - lVar4 * uVar10;
          uVar11 = uVar10;
          if (uVar8 == 0) {
            return;
          }
        }
      }
    }
  }
  return;
}

