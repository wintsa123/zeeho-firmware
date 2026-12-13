// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_005ee650
// address: 0x5ee650
// body: available
// range: 0x5ee650-0x5eea4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ee650(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  size_t __n;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar3 = (long)param_2 - (long)param_1 >> 3;
  uVar11 = param_3 - (long)param_1 >> 3;
  uVar7 = uVar11 - uVar3;
  if (uVar3 == uVar7) {
    if (param_1 != param_2) {
      uVar11 = ((ulong)((long)param_2 - (long)(param_1 + 1)) >> 3) + 1;
      if ((uVar11 < 9) || (param_2 < param_1 + 2 && param_1 < param_2 + 2)) {
        lVar5 = 0;
        do {
          uVar8 = *(undefined8 *)((long)param_1 + lVar5);
          *(undefined8 *)((long)param_1 + lVar5) = *(undefined8 *)((long)param_2 + lVar5);
          *(undefined8 *)((long)param_2 + lVar5) = uVar8;
          lVar5 = lVar5 + 8;
        } while (lVar5 != uVar11 * 8);
      }
      else {
        uVar3 = (ulong)param_1 >> 3 & 1;
        if (uVar11 < uVar3) {
          uVar3 = uVar11;
        }
        if (uVar3 == 0) {
          puVar9 = param_1;
          puVar10 = param_2;
        }
        else {
          uVar8 = *param_1;
          *param_1 = *param_2;
          *param_2 = uVar8;
          puVar9 = param_1 + 1;
          puVar10 = param_2 + 1;
        }
        lVar13 = uVar3 * 8;
        uVar7 = ((uVar11 - uVar3) - 2 >> 1) + 1;
        lVar5 = 0;
        uVar6 = 0;
        do {
          puVar15 = (undefined8 *)((long)param_2 + lVar5 + lVar13);
          uVar17 = *puVar15;
          uVar6 = uVar6 + 1;
          puVar1 = (undefined8 *)((long)param_1 + lVar5 + lVar13);
          uVar16 = puVar1[1];
          uVar8 = *puVar1;
          puVar1 = (undefined8 *)((long)param_1 + lVar5 + lVar13);
          puVar1[1] = puVar15[1];
          *puVar1 = uVar17;
          puVar15 = (undefined8 *)((long)param_2 + lVar5 + lVar13);
          puVar15[1] = uVar16;
          *puVar15 = uVar8;
          lVar5 = lVar5 + 0x10;
        } while (uVar6 < uVar7);
        if (uVar11 - uVar3 != uVar7 * 2) {
          uVar8 = puVar9[uVar7 * 2];
          puVar9[uVar7 * 2] = puVar10[uVar7 * 2];
          puVar10[uVar7 * 2] = uVar8;
          return;
        }
      }
    }
  }
  else {
    uVar6 = uVar3;
    puVar9 = param_1;
    if ((long)uVar7 <= (long)uVar3) goto LAB_005ee780;
    while( true ) {
      if (uVar6 == 1) {
        uVar8 = *param_1;
        __n = (long)param_1 + (uVar11 * 8 - (long)(param_1 + 1));
        if ((long)__n >> 3 == 0) {
          param_1[uVar11 - 1] = uVar8;
        }
        else {
          memmove(param_1,param_1 + 1,__n);
          param_1[uVar11 - 1] = uVar8;
        }
        return;
      }
      puVar9 = param_1 + uVar6;
      if (0 < (long)uVar7) {
        if (((long)(uVar6 * 8 + 0x10) < 1 || param_1 + 2 <= puVar9) && (8 < uVar7)) {
          uVar4 = (ulong)param_1 >> 3 & 1;
          uVar3 = uVar7;
          if (uVar4 < uVar7) {
            uVar3 = uVar4;
          }
          puVar10 = puVar9;
          puVar15 = param_1;
          if (uVar3 != 0) {
            uVar8 = *param_1;
            puVar15 = param_1 + 1;
            *param_1 = *puVar9;
            puVar10 = puVar9 + 1;
            *puVar9 = uVar8;
          }
          lVar13 = uVar3 * 8;
          uVar4 = ((uVar7 - uVar3) - 2 >> 1) + 1;
          lVar5 = 0;
          uVar12 = 0;
          do {
            puVar9 = (undefined8 *)((long)param_1 + lVar5 + (uVar6 + uVar3) * 8);
            uVar17 = *puVar9;
            uVar12 = uVar12 + 1;
            puVar1 = (undefined8 *)((long)param_1 + lVar5 + lVar13);
            uVar16 = puVar1[1];
            uVar8 = *puVar1;
            puVar1 = (undefined8 *)((long)param_1 + lVar5 + lVar13);
            puVar1[1] = puVar9[1];
            *puVar1 = uVar17;
            puVar9 = (undefined8 *)((long)param_1 + lVar5 + uVar6 * 8 + lVar13);
            puVar9[1] = uVar16;
            *puVar9 = uVar8;
            lVar5 = lVar5 + 0x10;
          } while (uVar12 < uVar4);
          if (uVar7 - uVar3 != uVar4 * 2) {
            uVar8 = puVar15[uVar4 * 2];
            puVar15[uVar4 * 2] = puVar10[uVar4 * 2];
            puVar10[uVar4 * 2] = uVar8;
          }
        }
        else {
          uVar3 = 0;
          do {
            uVar8 = param_1[uVar3];
            param_1[uVar3] = puVar9[uVar3];
            puVar9[uVar3] = uVar8;
            uVar3 = uVar3 + 1;
          } while (uVar3 != uVar7);
        }
        param_1 = param_1 + uVar7;
      }
      lVar5 = 0;
      if (uVar6 != 0) {
        lVar5 = (long)uVar11 / (long)uVar6;
      }
      lVar5 = uVar11 - lVar5 * uVar6;
      if (lVar5 == 0) break;
      uVar3 = uVar6 - lVar5;
      uVar11 = uVar6;
      while( true ) {
        uVar7 = uVar11 - uVar3;
        uVar6 = uVar3;
        puVar9 = param_1;
        if ((long)uVar3 < (long)uVar7) break;
LAB_005ee780:
        if (uVar7 == 1) {
          uVar8 = puVar9[uVar11 - 1];
          FUN_005ee618(puVar9,puVar9 + (uVar11 - 1),puVar9 + uVar11);
          *puVar9 = uVar8;
          return;
        }
        lVar5 = uVar11 * 8;
        puVar10 = puVar9 + uVar11;
        param_1 = puVar10 + -uVar7;
        if (0 < (long)uVar3) {
          lVar14 = lVar5 + -0x10;
          lVar13 = lVar14 + uVar7 * -8;
          if ((lVar13 < lVar5 && lVar14 < (long)(lVar5 + uVar7 * -8)) || (uVar3 < 9)) {
            uVar6 = 0;
            puVar9 = param_1;
            do {
              puVar9 = puVar9 + -1;
              uVar8 = *puVar9;
              uVar6 = uVar6 + 1;
              puVar10 = puVar10 + -1;
              *puVar9 = *puVar10;
              *puVar10 = uVar8;
            } while (uVar6 != uVar3);
          }
          else {
            uVar4 = (ulong)(puVar9 + ((uVar11 - 2) - uVar7)) >> 3 & 1;
            uVar6 = uVar3;
            if (uVar4 < uVar3) {
              uVar6 = uVar4;
            }
            if (uVar6 == 0) {
              puVar15 = param_1;
            }
            else {
              uVar8 = param_1[-1];
              param_1[-1] = puVar10[-1];
              puVar10[-1] = uVar8;
              puVar15 = param_1 + -1;
              puVar10 = puVar10 + -1;
            }
            lVar13 = lVar13 + uVar6 * -8;
            lVar14 = lVar14 + uVar6 * -8;
            uVar4 = ((uVar3 - uVar6) - 2 >> 1) + 1;
            uVar12 = 0;
            lVar5 = 0;
            do {
              puVar1 = (undefined8 *)((long)puVar9 + lVar5 + lVar14);
              uVar17 = *puVar1;
              uVar12 = uVar12 + 1;
              puVar2 = (undefined8 *)((long)puVar9 + lVar5 + lVar13);
              uVar16 = puVar2[1];
              uVar8 = *puVar2;
              puVar2 = (undefined8 *)((long)puVar9 + lVar5 + lVar13);
              puVar2[1] = puVar1[1];
              *puVar2 = uVar17;
              puVar1 = (undefined8 *)((long)puVar9 + lVar5 + lVar14);
              puVar1[1] = uVar16;
              *puVar1 = uVar8;
              lVar5 = lVar5 + -0x10;
            } while (uVar12 < uVar4);
            if (uVar3 - uVar6 != uVar4 * 2) {
              uVar8 = puVar15[uVar4 * -2 + -1];
              puVar15[uVar4 * -2 + -1] = puVar10[uVar4 * -2 + -1];
              puVar10[uVar4 * -2 + -1] = uVar8;
            }
          }
          param_1 = param_1 + -uVar3;
        }
        lVar5 = 0;
        if (uVar7 != 0) {
          lVar5 = (long)uVar11 / (long)uVar7;
        }
        uVar3 = uVar11 - lVar5 * uVar7;
        uVar11 = uVar7;
        if (uVar3 == 0) {
          return;
        }
      }
    }
  }
  return;
}

