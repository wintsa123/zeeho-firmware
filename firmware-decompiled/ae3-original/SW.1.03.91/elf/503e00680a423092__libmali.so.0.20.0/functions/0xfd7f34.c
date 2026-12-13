// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00fd7f34
// address: 0xfd7f34
// body: available
// range: 0xfd7f34-0xfd8363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd7f34(long param_1,long param_2,long param_3,long param_4,int param_5,uint param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 uVar25;
  
  uVar16 = param_6 - 1;
  uVar18 = (ulong)uVar16;
  iVar9 = *(int *)(param_2 + uVar18 * 4);
  if (iVar9 == 0) {
    uVar21 = 0x20;
  }
  else {
    uVar13 = (uint)LZCOUNT(iVar9);
    uVar21 = uVar13;
    if (uVar13 == 0) {
      uVar21 = 0;
      uVar12 = 0;
      goto LAB_00fd7f68;
    }
  }
  if (param_6 + param_5 == 0) {
    uVar12 = 0;
  }
  else {
    lVar11 = 0;
    uVar13 = 0;
    do {
      uVar20 = *(uint *)(param_1 + lVar11 * 4);
      uVar12 = uVar20 >> (ulong)(0x20 - uVar21 & 0x1f);
      *(uint *)(param_1 + lVar11 * 4) = uVar13 | uVar20 << (ulong)(uVar21 & 0x1f);
      lVar11 = lVar11 + 1;
      uVar13 = uVar12;
    } while ((uint)lVar11 < param_6 + param_5);
  }
  uVar13 = uVar21;
  if (param_6 != 0) {
    lVar11 = 0;
    uVar20 = 0;
    do {
      uVar2 = *(uint *)(param_2 + lVar11 * 4);
      *(uint *)(param_2 + lVar11 * 4) = uVar20 | uVar2 << (ulong)(uVar21 & 0x1f);
      lVar11 = lVar11 + 1;
      uVar20 = uVar2 >> (ulong)(0x20 - uVar21 & 0x1f);
    } while ((uint)lVar11 < param_6);
  }
LAB_00fd7f68:
  uVar20 = param_6 - 2;
  *(uint *)(param_1 + (ulong)(param_6 + param_5) * 4) = uVar12;
  piVar19 = (int *)(param_3 + (long)param_5 * 4);
  puVar1 = (uint *)(param_2 + (ulong)uVar20 * 4);
  uVar12 = param_5 + -2 + param_6;
  do {
    uVar2 = param_5 + param_6;
    uVar17 = (ulong)*(uint *)(param_2 + uVar18 * 4);
    uVar10 = CONCAT44(*(undefined4 *)(param_1 + (ulong)uVar2 * 4),
                      *(undefined4 *)(param_1 + (ulong)(uVar16 + param_5) * 4));
    uVar24 = 0;
    if (uVar17 != 0) {
      uVar24 = uVar10 / uVar17;
    }
    lVar11 = uVar10 - uVar24 * uVar17;
    if (uVar24 == 0x100000000) {
      if (0xffffffff < lVar11 + uVar17) {
        uVar24 = 0xffffffff;
        goto LAB_00fd7ff4;
      }
      uVar14 = (ulong)*puVar1;
      uVar10 = 0xffffffff;
      uVar23 = (ulong)*(uint *)(param_1 + (ulong)uVar12 * 4);
LAB_00fd7fe0:
      if (uVar23 + (lVar11 + uVar17 << 0x20) < uVar14 * uVar10) goto LAB_00fd7ff0;
LAB_00fd8224:
      if (param_6 != 0) goto LAB_00fd7ff8;
LAB_00fd822c:
      *piVar19 = (int)uVar10;
    }
    else {
      uVar14 = (ulong)*puVar1;
      uVar23 = (ulong)*(uint *)(param_1 + (ulong)uVar12 * 4);
      if (uVar23 + (lVar11 << 0x20) < uVar24 * uVar14) {
        uVar10 = uVar24 - 1;
        if (0xffffffff < lVar11 + uVar17) goto LAB_00fd8224;
        if (uVar10 != 0x100000000) goto LAB_00fd7fe0;
LAB_00fd7ff0:
        uVar24 = uVar24 - 2;
      }
LAB_00fd7ff4:
      uVar10 = uVar24;
      if (param_6 == 0) goto LAB_00fd822c;
LAB_00fd7ff8:
      lVar11 = 0;
      uVar24 = 0;
      do {
        lVar15 = lVar11 * 4;
        uVar22 = param_5 + (int)lVar11;
        lVar11 = lVar11 + 1;
        uVar17 = *(uint *)(param_2 + lVar15) * uVar10;
        lVar15 = (*(uint *)(param_1 + (ulong)uVar22 * 4) - uVar24) - (uVar17 & 0xffffffff);
        *(int *)(param_1 + (ulong)uVar22 * 4) = (int)lVar15;
        uVar22 = (int)(uVar17 >> 0x20) - (int)((ulong)lVar15 >> 0x20);
        uVar24 = (ulong)uVar22;
      } while ((uint)lVar11 < param_6);
      uVar4 = *(uint *)(param_1 + (ulong)uVar2 * 4);
      *(uint *)(param_1 + (ulong)uVar2 * 4) = uVar4 - uVar22;
      if (uVar24 <= uVar4) goto LAB_00fd822c;
      lVar11 = 0;
      *piVar19 = (int)uVar10 + -1;
      uVar22 = 0;
      do {
        uVar4 = param_5 + (int)lVar11;
        uVar5 = *(uint *)(param_2 + lVar11 * 4);
        lVar11 = lVar11 + 1;
        uVar6 = *(uint *)(param_1 + (ulong)uVar4 * 4);
        uVar3 = uVar22 + uVar5 + uVar6;
        if (uVar5 < uVar6) {
          uVar6 = uVar5;
        }
        *(uint *)(param_1 + (ulong)uVar4 * 4) = uVar3;
        uVar22 = uVar22 & uVar3 == uVar6;
        if (uVar3 < uVar6) {
          uVar22 = 1;
        }
      } while ((uint)lVar11 < param_6);
      *(uint *)(param_1 + (ulong)uVar2 * 4) = *(int *)(param_1 + (ulong)uVar2 * 4) + uVar22;
    }
    param_5 = param_5 + -1;
    piVar19 = piVar19 + -1;
    uVar12 = uVar12 - 1;
    if (param_5 < 0) {
      if (param_4 != 0) {
        if (uVar21 == 0) {
          if (-1 < (int)uVar16) {
            lVar11 = (long)(int)uVar16;
            lVar15 = (lVar11 + 1) * 4;
            if (((ulong)(param_1 + lVar15 + -0x10) < (ulong)(param_4 + lVar15) &&
                 (ulong)(param_4 + lVar15 + -0x10) < (ulong)(param_1 + lVar15)) ||
               ((int)uVar20 < -1 || param_6 < 0xc)) {
              lVar15 = 0;
              do {
                uVar16 = (int)uVar18 - 1;
                uVar18 = (ulong)uVar16;
                *(undefined4 *)(param_4 + lVar11 * 4 + lVar15) =
                     *(undefined4 *)(param_1 + lVar11 * 4 + lVar15);
                lVar15 = lVar15 + -4;
              } while (uVar16 != 0xffffffff);
            }
            else {
              lVar11 = lVar11 * 4;
              uVar21 = param_6;
              if ((int)uVar20 < -1) {
                uVar21 = 1;
              }
              uVar12 = (uint)((ulong)(param_1 + lVar11 + -0xc) >> 2) & 3;
              uVar13 = uVar21;
              if (uVar12 <= uVar21) {
                uVar13 = uVar12;
              }
              if (uVar13 != 0) {
                *(undefined4 *)(param_4 + (long)(int)uVar16 * 4) =
                     *(undefined4 *)(param_1 + (long)(int)uVar16 * 4);
                uVar18 = (ulong)(param_6 - 2);
                if (uVar13 != 1) {
                  uVar18 = (ulong)(param_6 - 3);
                  *(undefined4 *)(param_4 + lVar11 + -4) = *(undefined4 *)(param_1 + lVar11 + -4);
                  if (uVar13 == 3) {
                    uVar18 = (ulong)(param_6 - 4);
                    *(undefined4 *)(param_4 + lVar11 + -8) = *(undefined4 *)(param_1 + lVar11 + -8);
                  }
                }
                if (uVar13 == uVar21) {
                  return;
                }
              }
              if ((int)uVar20 < -1) {
                uVar16 = 0;
              }
              uVar12 = ((uVar21 - uVar13) - 4 >> 2) + 1;
              if (2 < uVar16 - uVar13) {
                lVar11 = lVar11 + -0xc + (ulong)uVar13 * -4;
                lVar15 = 0;
                uVar16 = 0;
                do {
                  puVar7 = (undefined8 *)(param_1 + lVar11 + lVar15);
                  uVar25 = *puVar7;
                  uVar16 = uVar16 + 1;
                  puVar8 = (undefined8 *)(param_4 + lVar11 + lVar15);
                  puVar8[1] = puVar7[1];
                  *puVar8 = uVar25;
                  lVar15 = lVar15 + -0x10;
                } while (uVar16 < uVar12);
                uVar18 = (ulong)((int)uVar18 + uVar12 * -4);
                if (uVar12 * 4 == uVar21 - uVar13) {
                  return;
                }
              }
              iVar9 = (int)uVar18;
              *(undefined4 *)(param_4 + (long)iVar9 * 4) =
                   *(undefined4 *)(param_1 + (long)iVar9 * 4);
              uVar18 = -(uVar18 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2;
              if ((-1 < iVar9 + -1) &&
                 (lVar11 = uVar18 - 4,
                 *(undefined4 *)(param_4 + lVar11) = *(undefined4 *)(param_1 + lVar11), iVar9 != 1))
              {
                lVar11 = uVar18 - 8;
                *(undefined4 *)(param_4 + lVar11) = *(undefined4 *)(param_1 + lVar11);
              }
            }
          }
        }
        else if (-1 < (int)uVar16) {
          uVar24 = -(ulong)(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2;
          param_1 = param_1 + uVar24;
          lVar11 = 0;
          uVar16 = 0;
          do {
            uVar12 = (int)uVar18 - 1;
            uVar18 = (ulong)uVar12;
            *(uint *)(param_4 + uVar24 + lVar11) =
                 uVar16 | *(uint *)(param_1 + lVar11) >> (ulong)(uVar21 & 0x1f);
            piVar19 = (int *)(param_1 + lVar11);
            lVar11 = lVar11 + -4;
            uVar16 = *piVar19 << (ulong)(0x20 - uVar13 & 0x1f);
          } while (uVar12 != 0xffffffff);
          return;
        }
      }
      return;
    }
  } while( true );
}

