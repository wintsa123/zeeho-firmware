// 功能：功能未能确认；可见将 0 写入 lVar18 偏移 0x958 处的操作。
// rea decompile_all
// name: FUN_00f108e4
// address: 0xf108e4
// body: available
// range: 0xf108e4-0xf110df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f108e4(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  int iVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  ulong *puVar17;
  long lVar18;
  ulong *puVar19;
  ulong local_18;
  ulong *local_10;
  undefined8 *local_8;
  
  lVar18 = **(long **)*param_1;
  uVar4 = *(uint *)(lVar18 + 0x960);
  puVar19 = *(ulong **)(lVar18 + 0x950);
  uVar6 = (uint)param_1;
  if (uVar4 == 0) {
LAB_00f10c5c:
    uVar5 = uVar4 * 2 - 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(lVar18 + 0x960) = uVar5;
    puVar8 = operator_new((ulong)uVar5 << 4);
    *(undefined8 **)(lVar18 + 0x950) = puVar8;
    if (puVar19 == (ulong *)0x0) {
      uVar4 = *(uint *)(lVar18 + 0x960);
      *(undefined4 *)(lVar18 + 0x958) = 0;
      *(undefined4 *)(lVar18 + 0x95c) = 0;
      puVar13 = puVar8 + (ulong)uVar4 * 2;
      if (puVar8 != puVar13) {
        do {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
          puVar8 = puVar8 + 2;
        } while (puVar13 != puVar8);
        goto LAB_00f10e50;
      }
      iVar9 = 1;
    }
    else {
      *(undefined4 *)(lVar18 + 0x958) = 0;
      *(undefined4 *)(lVar18 + 0x95c) = 0;
      puVar13 = puVar8 + (ulong)*(uint *)(lVar18 + 0x960) * 2;
      for (; puVar7 = puVar19, puVar8 != puVar13; puVar8 = puVar8 + 2) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
      }
      for (; puVar7 != puVar19 + (ulong)uVar4 * 2; puVar7 = puVar7 + 2) {
        uVar10 = *puVar7;
        if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
          lVar14 = *(long *)(lVar18 + 0x950);
          if (*(int *)(lVar18 + 0x960) == 0) goto LAB_00f10d4c;
          uVar5 = *(int *)(lVar18 + 0x960) - 1;
          uVar12 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar5);
          puVar11 = (ulong *)(lVar14 + uVar12 * 0x10);
          uVar16 = *(ulong *)(lVar14 + uVar12 * 0x10);
          if ((uVar10 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar9 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar17 = puVar11;
              }
              uVar2 = (int)uVar12 + iVar9;
              iVar9 = iVar9 + 1;
              uVar12 = (ulong)(uVar2 & uVar5);
              puVar11 = (ulong *)(lVar14 + uVar12 * 0x10);
              uVar16 = *(ulong *)(lVar14 + uVar12 * 0x10);
              if (uVar10 == uVar16) goto LAB_00f10d08;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar17 != (ulong *)0x0) {
              puVar11 = puVar17;
            }
          }
LAB_00f10d08:
          *puVar11 = uVar10;
          puVar11[1] = puVar7[1];
          *(int *)(lVar18 + 0x958) = *(int *)(lVar18 + 0x958) + 1;
        }
      }
      operator_delete(puVar19);
LAB_00f10e50:
      puVar8 = *(undefined8 **)(lVar18 + 0x950);
      uVar4 = *(uint *)(lVar18 + 0x960);
      iVar9 = *(int *)(lVar18 + 0x958) + 1;
    }
    if (uVar4 == 0) {
LAB_00f10ed8:
      *(int *)(lVar18 + 0x958) = iVar9;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xf10ee8);
      (*pcVar3)();
    }
    uVar10 = (ulong)(uVar4 - 1 & (uVar6 >> 4 ^ uVar6 >> 9));
    puVar7 = puVar8 + uVar10 * 2;
    puVar13 = (undefined8 *)puVar8[uVar10 * 2];
    if ((puVar13 != param_1) && (puVar13 != (undefined8 *)&DAT_fffffffffffffff8)) {
      iVar15 = 1;
      puVar19 = (ulong *)0x0;
      do {
        if ((puVar19 == (ulong *)0x0) && (puVar13 == (undefined8 *)&DAT_fffffffffffffff0)) {
          puVar19 = puVar7;
        }
        uVar6 = (int)uVar10 + iVar15;
        iVar15 = iVar15 + 1;
        uVar10 = (ulong)(uVar6 & uVar4 - 1);
        puVar7 = puVar8 + uVar10 * 2;
        puVar13 = (undefined8 *)puVar8[uVar10 * 2];
        if (puVar13 == param_1) goto LAB_00f10be8;
      } while (puVar13 != (undefined8 *)&DAT_fffffffffffffff8);
      if (puVar19 != (ulong *)0x0) {
        puVar7 = puVar19;
      }
    }
  }
  else {
    uVar2 = uVar4 - 1;
    uVar5 = (uint)((ulong)param_1 >> 4) & 0xfffffff ^ uVar6 >> 9;
    uVar10 = (ulong)(uVar5 & uVar2);
    puVar7 = puVar19 + uVar10 * 2;
    puVar8 = (undefined8 *)puVar19[uVar10 * 2];
    if (puVar8 == param_1) {
LAB_00f10938:
      puVar19 = (ulong *)puVar7[1];
      goto LAB_00f1093c;
    }
    if (puVar8 != (undefined8 *)&DAT_fffffffffffffff8) {
      iVar9 = 1;
      puVar11 = (ulong *)0x0;
      do {
        if ((puVar11 == (ulong *)0x0) && (puVar8 == (undefined8 *)&DAT_fffffffffffffff0)) {
          puVar11 = puVar7;
        }
        uVar1 = (int)uVar10 + iVar9;
        iVar9 = iVar9 + 1;
        uVar10 = (ulong)(uVar1 & uVar2);
        puVar7 = puVar19 + uVar10 * 2;
        puVar8 = (undefined8 *)puVar19[uVar10 * 2];
        if (puVar8 == param_1) goto LAB_00f10938;
      } while (puVar8 != (undefined8 *)&DAT_fffffffffffffff8);
      if (puVar11 != (ulong *)0x0) {
        puVar7 = puVar11;
      }
    }
    iVar9 = *(int *)(lVar18 + 0x958) + 1;
    if (uVar4 * 3 <= (uint)(iVar9 * 4)) goto LAB_00f10c5c;
    if ((uVar4 - *(int *)(lVar18 + 0x95c)) - iVar9 <= uVar4 >> 3) {
      uVar2 = uVar2 | uVar2 >> 1;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      uVar6 = (uVar2 | uVar2 >> 0x10) + 1;
      if (uVar6 < 0x40) {
        uVar6 = 0x40;
      }
      *(uint *)(lVar18 + 0x960) = uVar6;
      puVar8 = operator_new((ulong)uVar6 << 4);
      *(undefined8 **)(lVar18 + 0x950) = puVar8;
      if (puVar19 == (ulong *)0x0) {
        uVar4 = *(uint *)(lVar18 + 0x960);
        *(undefined4 *)(lVar18 + 0x958) = 0;
        *(undefined4 *)(lVar18 + 0x95c) = 0;
        puVar13 = puVar8 + (ulong)uVar4 * 2;
        if (puVar8 != puVar13) {
          do {
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
            puVar8 = puVar8 + 2;
          } while (puVar13 != puVar8);
          goto LAB_00f10ef0;
        }
        iVar9 = 1;
      }
      else {
        *(undefined4 *)(lVar18 + 0x958) = 0;
        *(undefined4 *)(lVar18 + 0x95c) = 0;
        puVar13 = puVar8 + (ulong)*(uint *)(lVar18 + 0x960) * 2;
        for (; puVar7 = puVar19, puVar8 != puVar13; puVar8 = puVar8 + 2) {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
        }
        for (; puVar7 != puVar19 + (ulong)uVar4 * 2; puVar7 = puVar7 + 2) {
          uVar10 = *puVar7;
          if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
            lVar14 = *(long *)(lVar18 + 0x950);
            if (*(int *)(lVar18 + 0x960) == 0) {
LAB_00f10d4c:
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xf10d58);
              uRam0000000000000000 = uVar10;
              (*pcVar3)();
            }
            uVar6 = *(int *)(lVar18 + 0x960) - 1;
            uVar12 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar6);
            puVar11 = (ulong *)(lVar14 + uVar12 * 0x10);
            uVar16 = *(ulong *)(lVar14 + uVar12 * 0x10);
            if ((uVar10 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
              iVar9 = 1;
              puVar17 = (ulong *)0x0;
              do {
                if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar17 = puVar11;
                }
                uVar2 = (int)uVar12 + iVar9;
                iVar9 = iVar9 + 1;
                uVar12 = (ulong)(uVar2 & uVar6);
                puVar11 = (ulong *)(lVar14 + uVar12 * 0x10);
                uVar16 = *(ulong *)(lVar14 + uVar12 * 0x10);
                if (uVar10 == uVar16) goto LAB_00f10e00;
              } while (uVar16 != 0xfffffffffffffff8);
              if (puVar17 != (ulong *)0x0) {
                puVar11 = puVar17;
              }
            }
LAB_00f10e00:
            *puVar11 = uVar10;
            puVar11[1] = puVar7[1];
            *(int *)(lVar18 + 0x958) = *(int *)(lVar18 + 0x958) + 1;
          }
        }
        operator_delete(puVar19);
LAB_00f10ef0:
        puVar8 = *(undefined8 **)(lVar18 + 0x950);
        uVar4 = *(uint *)(lVar18 + 0x960);
        iVar9 = *(int *)(lVar18 + 0x958) + 1;
      }
      if (uVar4 == 0) goto LAB_00f10ed8;
      uVar10 = (ulong)(uVar4 - 1 & uVar5);
      puVar19 = puVar8 + uVar10 * 2;
      puVar13 = (undefined8 *)puVar8[uVar10 * 2];
      puVar7 = puVar19;
      if ((puVar13 != param_1) && (puVar13 != (undefined8 *)&DAT_fffffffffffffff8)) {
        iVar15 = 1;
        puVar11 = (ulong *)0x0;
        do {
          if ((puVar11 == (ulong *)0x0) && (puVar13 == (undefined8 *)&DAT_fffffffffffffff0)) {
            puVar11 = puVar19;
          }
          uVar6 = (int)uVar10 + iVar15;
          iVar15 = iVar15 + 1;
          uVar10 = (ulong)(uVar6 & uVar4 - 1);
          puVar19 = puVar8 + uVar10 * 2;
          puVar13 = (undefined8 *)puVar8[uVar10 * 2];
          puVar7 = puVar19;
          if (puVar13 == param_1) goto LAB_00f10be8;
        } while (puVar13 != (undefined8 *)&DAT_fffffffffffffff8);
        puVar7 = puVar11;
        if (puVar11 == (ulong *)0x0) {
          puVar7 = puVar19;
        }
      }
    }
  }
LAB_00f10be8:
  *(int *)(lVar18 + 0x958) = iVar9;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)(lVar18 + 0x95c) = *(int *)(lVar18 + 0x95c) + -1;
  }
  *puVar7 = (ulong)param_1;
  puVar19 = (ulong *)0x0;
  puVar7[1] = 0;
LAB_00f1093c:
  local_8 = (undefined8 *)puVar19[2];
  local_10 = (ulong *)0x0;
  if ((!(local_8 == (undefined8 *)0x0 || local_8 == (undefined8 *)&DAT_fffffffffffffff8)) &&
     (local_8 != (undefined8 *)&DAT_fffffffffffffff0)) {
    local_10 = *(ulong **)(*puVar19 & 0xfffffffffffffff8);
    *(ulong **)(*puVar19 & 0xfffffffffffffff8) = &local_18;
    if (local_10 != (ulong *)0x0) {
      *local_10 = *local_10 & 7 | (ulong)&local_10;
    }
  }
  local_18 = 0;
  do {
    puVar7 = (ulong *)(local_18 & 0xfffffffffffffff8);
    *puVar7 = (ulong)local_10;
    if (local_10 == (ulong *)0x0) {
      lVar18 = **(long **)*local_8;
      puVar11 = *(ulong **)(lVar18 + 0x950);
      if ((puVar11 <= puVar7) &&
         (uVar4 = *(uint *)(lVar18 + 0x960), puVar7 < puVar11 + (ulong)uVar4 * 2)) {
        if (uVar4 != 0) {
          uVar10 = (ulong)(((uint)((ulong)local_8 >> 4) & 0xfffffff ^ (uint)local_8 >> 9) &
                          uVar4 - 1);
          if (local_8 == (undefined8 *)puVar11[uVar10 * 2]) {
LAB_00f10b28:
            puVar11[uVar10 * 2] = 0xfffffffffffffff0;
            *(int *)(lVar18 + 0x958) = *(int *)(lVar18 + 0x958) + -1;
            *(int *)(lVar18 + 0x95c) = *(int *)(lVar18 + 0x95c) + 1;
          }
          else if ((undefined8 *)puVar11[uVar10 * 2] != (undefined8 *)&DAT_fffffffffffffff8) {
            iVar9 = 1;
            do {
              uVar6 = (int)uVar10 + iVar9;
              iVar9 = iVar9 + 1;
              uVar10 = (ulong)(uVar6 & uVar4 - 1);
              if (local_8 == (undefined8 *)puVar11[uVar10 * 2]) goto LAB_00f10b28;
            } while ((undefined8 *)puVar11[uVar10 * 2] != (undefined8 *)&DAT_fffffffffffffff8);
          }
        }
        *(byte *)((long)local_8 + 0x11) = *(byte *)((long)local_8 + 0x11) & 0xfe;
      }
    }
    else {
      *local_10 = (ulong)puVar7 | *local_10 & 7;
    }
    local_10 = (ulong *)puVar19[1];
    puVar19[1] = (ulong)&local_18;
    local_18 = local_18 & 7 | (ulong)(puVar19 + 1);
    if (local_10 == (ulong *)0x0) {
      uVar4 = (uint)(*puVar19 >> 1) & 3;
      if (uVar4 == 1) goto switchD_00f10128_caseD_f10ab0;
      if (uVar4 != 3) break;
LAB_00f109f4:
      uVar10 = puVar19[2];
      if (param_2 != uVar10) {
        if ((uVar10 != 0 && uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
          FUN_00f0f6e0(puVar19);
        }
        puVar19[2] = param_2;
        if (param_2 != 0xfffffffffffffff0 && (param_2 != 0 && param_2 != 0xfffffffffffffff8)) {
          FUN_00f0ea28(puVar19);
        }
      }
    }
    else {
      *local_10 = *local_10 & 7 | (ulong)&local_10;
      uVar4 = (uint)(*puVar19 >> 1) & 3;
      if (uVar4 == 1) {
switchD_00f10128_caseD_f10ab0:
        if (*(code **)(puVar19[-1] + 0x10) != (code *)&LAB_009b523c) {
          (**(code **)(puVar19[-1] + 0x10))(puVar19 + -1,param_2);
        }
      }
      else if (uVar4 == 3) goto LAB_00f109f4;
    }
    puVar19 = local_10;
  } while (local_10 != (ulong *)0x0);
  if ((local_8 != (undefined8 *)0x0 && local_8 != (undefined8 *)&DAT_fffffffffffffff8) &&
     (local_8 != (undefined8 *)&DAT_fffffffffffffff0)) {
    FUN_00f0f6e0(&local_18);
  }
  return;
}

