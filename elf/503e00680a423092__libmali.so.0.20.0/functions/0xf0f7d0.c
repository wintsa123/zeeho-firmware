// 功能：功能未能确认；可见将 0 写入 lVar18 偏移 0x958 处的操作。
// rea decompile_all
// name: FUN_00f0f7d0
// address: 0xf0f7d0
// body: available
// range: 0xf0f7d0-0xf0ff87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0f7d0(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  int iVar8;
  ulong uVar9;
  ulong *puVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  ulong *puVar17;
  long lVar18;
  ulong *puVar19;
  ulong *local_18;
  ulong *local_10;
  undefined8 *local_8;
  
  lVar18 = **(long **)*param_1;
  uVar11 = *(uint *)(lVar18 + 0x960);
  puVar19 = *(ulong **)(lVar18 + 0x950);
  uVar5 = (uint)param_1;
  if (uVar11 == 0) {
LAB_00f0fb04:
    uVar4 = uVar11 * 2 - 1;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(lVar18 + 0x960) = uVar4;
    puVar7 = operator_new((ulong)uVar4 << 4);
    *(undefined8 **)(lVar18 + 0x950) = puVar7;
    if (puVar19 == (ulong *)0x0) {
      uVar11 = *(uint *)(lVar18 + 0x960);
      *(undefined4 *)(lVar18 + 0x958) = 0;
      *(undefined4 *)(lVar18 + 0x95c) = 0;
      puVar13 = puVar7 + (ulong)uVar11 * 2;
      if (puVar7 != puVar13) {
        do {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
          puVar7 = puVar7 + 2;
        } while (puVar13 != puVar7);
        goto LAB_00f0fcf8;
      }
      iVar8 = 1;
    }
    else {
      *(undefined4 *)(lVar18 + 0x958) = 0;
      *(undefined4 *)(lVar18 + 0x95c) = 0;
      puVar13 = puVar7 + (ulong)*(uint *)(lVar18 + 0x960) * 2;
      for (; puVar6 = puVar19, puVar7 != puVar13; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
      for (; puVar6 != puVar19 + (ulong)uVar11 * 2; puVar6 = puVar6 + 2) {
        uVar9 = *puVar6;
        if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
          lVar14 = *(long *)(lVar18 + 0x950);
          if (*(int *)(lVar18 + 0x960) == 0) goto LAB_00f0fbf4;
          uVar4 = *(int *)(lVar18 + 0x960) - 1;
          uVar12 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar4);
          puVar10 = (ulong *)(lVar14 + uVar12 * 0x10);
          uVar16 = *(ulong *)(lVar14 + uVar12 * 0x10);
          if ((uVar9 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar8 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar17 = puVar10;
              }
              uVar2 = (int)uVar12 + iVar8;
              iVar8 = iVar8 + 1;
              uVar12 = (ulong)(uVar2 & uVar4);
              puVar10 = (ulong *)(lVar14 + uVar12 * 0x10);
              uVar16 = *(ulong *)(lVar14 + uVar12 * 0x10);
              if (uVar9 == uVar16) goto LAB_00f0fbb0;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar17 != (ulong *)0x0) {
              puVar10 = puVar17;
            }
          }
LAB_00f0fbb0:
          *puVar10 = uVar9;
          puVar10[1] = puVar6[1];
          *(int *)(lVar18 + 0x958) = *(int *)(lVar18 + 0x958) + 1;
        }
      }
      operator_delete(puVar19);
LAB_00f0fcf8:
      puVar7 = *(undefined8 **)(lVar18 + 0x950);
      uVar11 = *(uint *)(lVar18 + 0x960);
      iVar8 = *(int *)(lVar18 + 0x958) + 1;
    }
    if (uVar11 == 0) {
LAB_00f0fd80:
      *(int *)(lVar18 + 0x958) = iVar8;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xf0fd90);
      (*pcVar3)();
    }
    uVar9 = (ulong)(uVar11 - 1 & (uVar5 >> 4 ^ uVar5 >> 9));
    puVar6 = puVar7 + uVar9 * 2;
    puVar13 = (undefined8 *)puVar7[uVar9 * 2];
    if ((puVar13 != param_1) && (puVar13 != (undefined8 *)&DAT_fffffffffffffff8)) {
      iVar15 = 1;
      puVar19 = (ulong *)0x0;
      do {
        if ((puVar19 == (ulong *)0x0) && (puVar13 == (undefined8 *)&DAT_fffffffffffffff0)) {
          puVar19 = puVar6;
        }
        uVar5 = (int)uVar9 + iVar15;
        iVar15 = iVar15 + 1;
        uVar9 = (ulong)(uVar5 & uVar11 - 1);
        puVar6 = puVar7 + uVar9 * 2;
        puVar13 = (undefined8 *)puVar7[uVar9 * 2];
        if (puVar13 == param_1) goto LAB_00f0fa90;
      } while (puVar13 != (undefined8 *)&DAT_fffffffffffffff8);
      if (puVar19 != (ulong *)0x0) {
        puVar6 = puVar19;
      }
    }
  }
  else {
    uVar2 = uVar11 - 1;
    uVar4 = (uint)((ulong)param_1 >> 4) & 0xfffffff ^ uVar5 >> 9;
    uVar9 = (ulong)(uVar4 & uVar2);
    puVar6 = puVar19 + uVar9 * 2;
    puVar7 = (undefined8 *)puVar19[uVar9 * 2];
    if (puVar7 == param_1) {
LAB_00f0f81c:
      puVar19 = (ulong *)puVar6[1];
      goto LAB_00f0f820;
    }
    if (puVar7 != (undefined8 *)&DAT_fffffffffffffff8) {
      iVar8 = 1;
      puVar10 = (ulong *)0x0;
      do {
        if ((puVar10 == (ulong *)0x0) && (puVar7 == (undefined8 *)&DAT_fffffffffffffff0)) {
          puVar10 = puVar6;
        }
        uVar1 = (int)uVar9 + iVar8;
        iVar8 = iVar8 + 1;
        uVar9 = (ulong)(uVar1 & uVar2);
        puVar6 = puVar19 + uVar9 * 2;
        puVar7 = (undefined8 *)puVar19[uVar9 * 2];
        if (puVar7 == param_1) goto LAB_00f0f81c;
      } while (puVar7 != (undefined8 *)&DAT_fffffffffffffff8);
      if (puVar10 != (ulong *)0x0) {
        puVar6 = puVar10;
      }
    }
    iVar8 = *(int *)(lVar18 + 0x958) + 1;
    if (uVar11 * 3 <= (uint)(iVar8 * 4)) goto LAB_00f0fb04;
    if ((uVar11 - *(int *)(lVar18 + 0x95c)) - iVar8 <= uVar11 >> 3) {
      uVar2 = uVar2 | uVar2 >> 1;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      uVar5 = (uVar2 | uVar2 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      *(uint *)(lVar18 + 0x960) = uVar5;
      puVar7 = operator_new((ulong)uVar5 << 4);
      *(undefined8 **)(lVar18 + 0x950) = puVar7;
      if (puVar19 == (ulong *)0x0) {
        uVar11 = *(uint *)(lVar18 + 0x960);
        *(undefined4 *)(lVar18 + 0x958) = 0;
        *(undefined4 *)(lVar18 + 0x95c) = 0;
        puVar13 = puVar7 + (ulong)uVar11 * 2;
        if (puVar7 != puVar13) {
          do {
            if (puVar7 != (undefined8 *)0x0) {
              *puVar7 = 0xfffffffffffffff8;
            }
            puVar7 = puVar7 + 2;
          } while (puVar13 != puVar7);
          goto LAB_00f0fd98;
        }
        iVar8 = 1;
      }
      else {
        *(undefined4 *)(lVar18 + 0x958) = 0;
        *(undefined4 *)(lVar18 + 0x95c) = 0;
        puVar13 = puVar7 + (ulong)*(uint *)(lVar18 + 0x960) * 2;
        for (; puVar6 = puVar19, puVar7 != puVar13; puVar7 = puVar7 + 2) {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
        }
        for (; puVar6 != puVar19 + (ulong)uVar11 * 2; puVar6 = puVar6 + 2) {
          uVar9 = *puVar6;
          if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
            lVar14 = *(long *)(lVar18 + 0x950);
            if (*(int *)(lVar18 + 0x960) == 0) {
LAB_00f0fbf4:
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xf0fc00);
              puRam0000000000000000 = (ulong *)uVar9;
              (*pcVar3)();
            }
            uVar5 = *(int *)(lVar18 + 0x960) - 1;
            uVar12 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar5);
            puVar10 = (ulong *)(lVar14 + uVar12 * 0x10);
            uVar16 = *(ulong *)(lVar14 + uVar12 * 0x10);
            if ((uVar9 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
              iVar8 = 1;
              puVar17 = (ulong *)0x0;
              do {
                if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar17 = puVar10;
                }
                uVar2 = (int)uVar12 + iVar8;
                iVar8 = iVar8 + 1;
                uVar12 = (ulong)(uVar2 & uVar5);
                puVar10 = (ulong *)(lVar14 + uVar12 * 0x10);
                uVar16 = *(ulong *)(lVar14 + uVar12 * 0x10);
                if (uVar9 == uVar16) goto LAB_00f0fca8;
              } while (uVar16 != 0xfffffffffffffff8);
              if (puVar17 != (ulong *)0x0) {
                puVar10 = puVar17;
              }
            }
LAB_00f0fca8:
            *puVar10 = uVar9;
            puVar10[1] = puVar6[1];
            *(int *)(lVar18 + 0x958) = *(int *)(lVar18 + 0x958) + 1;
          }
        }
        operator_delete(puVar19);
LAB_00f0fd98:
        puVar7 = *(undefined8 **)(lVar18 + 0x950);
        uVar11 = *(uint *)(lVar18 + 0x960);
        iVar8 = *(int *)(lVar18 + 0x958) + 1;
      }
      if (uVar11 == 0) goto LAB_00f0fd80;
      uVar9 = (ulong)(uVar11 - 1 & uVar4);
      puVar19 = puVar7 + uVar9 * 2;
      puVar13 = (undefined8 *)puVar7[uVar9 * 2];
      puVar6 = puVar19;
      if ((puVar13 != param_1) && (puVar13 != (undefined8 *)&DAT_fffffffffffffff8)) {
        iVar15 = 1;
        puVar10 = (ulong *)0x0;
        do {
          if ((puVar10 == (ulong *)0x0) && (puVar13 == (undefined8 *)&DAT_fffffffffffffff0)) {
            puVar10 = puVar19;
          }
          uVar5 = (int)uVar9 + iVar15;
          iVar15 = iVar15 + 1;
          uVar9 = (ulong)(uVar5 & uVar11 - 1);
          puVar19 = puVar7 + uVar9 * 2;
          puVar13 = (undefined8 *)puVar7[uVar9 * 2];
          puVar6 = puVar19;
          if (puVar13 == param_1) goto LAB_00f0fa90;
        } while (puVar13 != (undefined8 *)&DAT_fffffffffffffff8);
        puVar6 = puVar10;
        if (puVar10 == (ulong *)0x0) {
          puVar6 = puVar19;
        }
      }
    }
  }
LAB_00f0fa90:
  *(int *)(lVar18 + 0x958) = iVar8;
  if (*puVar6 != 0xfffffffffffffff8) {
    *(int *)(lVar18 + 0x95c) = *(int *)(lVar18 + 0x95c) + -1;
  }
  *puVar6 = (ulong)param_1;
  puVar19 = (ulong *)0x0;
  puVar6[1] = 0;
LAB_00f0f820:
  local_8 = (undefined8 *)puVar19[2];
  local_10 = (ulong *)0x0;
  if ((!(local_8 == (undefined8 *)0x0 || local_8 == (undefined8 *)&DAT_fffffffffffffff8)) &&
     (local_8 != (undefined8 *)&DAT_fffffffffffffff0)) {
    local_10 = *(ulong **)(*puVar19 & 0xfffffffffffffff8);
    *(ulong ***)(*puVar19 & 0xfffffffffffffff8) = &local_18;
    if (local_10 != (ulong *)0x0) {
      *local_10 = *local_10 & 7 | (ulong)&local_10;
    }
  }
  puVar6 = (ulong *)0x0;
  puRam0000000000000000 = local_10;
  local_18 = puVar6;
  if (local_10 == (ulong *)0x0) goto LAB_00f0f95c;
  do {
    *local_10 = (ulong)puVar6 | *local_10 & 7;
LAB_00f0f8cc:
    local_10 = (ulong *)puVar19[1];
    puVar19[1] = (ulong)&local_18;
    local_18 = (ulong *)((ulong)local_18 & 7 | (ulong)(puVar19 + 1));
    if (local_10 == (ulong *)0x0) {
      if (((uint)(*puVar19 >> 1) & 3) == 1) goto LAB_00f0f9e4;
      if ((*puVar19 >> 1 & 3) == 0) goto LAB_00f0fa04;
LAB_00f0f918:
      uVar9 = puVar19[2];
      if (uVar9 != 0) {
        if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
          FUN_00f0f6e0(puVar19);
        }
        puVar19[2] = 0;
      }
    }
    else {
      *local_10 = *local_10 & 7 | (ulong)&local_10;
      if (((uint)(*puVar19 >> 1) & 3) == 1) {
LAB_00f0f9e4:
        if (*(code **)(puVar19[-1] + 8) == (code *)&LAB_00f0f5cc) goto LAB_00f0f918;
        (**(code **)(puVar19[-1] + 8))(puVar19 + -1);
      }
      else if ((*puVar19 >> 1 & 3) != 0) goto LAB_00f0f918;
    }
    if (local_10 == (ulong *)0x0) {
LAB_00f0fa04:
      if ((local_8 != (undefined8 *)0x0 && local_8 != (undefined8 *)&DAT_fffffffffffffff8) &&
         (local_8 != (undefined8 *)&DAT_fffffffffffffff0)) {
        FUN_00f0f6e0(&local_18);
      }
      return;
    }
    puVar6 = (ulong *)((ulong)local_18 & 0xfffffffffffffff8);
    *puVar6 = (ulong)local_10;
    puVar19 = local_10;
  } while (local_10 != (ulong *)0x0);
LAB_00f0f95c:
  lVar18 = **(long **)*local_8;
  puVar10 = *(ulong **)(lVar18 + 0x950);
  if ((puVar10 <= puVar6) &&
     (uVar11 = *(uint *)(lVar18 + 0x960), puVar6 < puVar10 + (ulong)uVar11 * 2)) {
    if (uVar11 != 0) {
      uVar9 = (ulong)(((uint)((ulong)local_8 >> 4) & 0xfffffff ^ (uint)local_8 >> 9) & uVar11 - 1);
      if (local_8 == (undefined8 *)puVar10[uVar9 * 2]) {
LAB_00f0f9b4:
        puVar10[uVar9 * 2] = 0xfffffffffffffff0;
        *(int *)(lVar18 + 0x958) = *(int *)(lVar18 + 0x958) + -1;
        *(int *)(lVar18 + 0x95c) = *(int *)(lVar18 + 0x95c) + 1;
      }
      else if ((undefined8 *)puVar10[uVar9 * 2] != (undefined8 *)&DAT_fffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar5 = (int)uVar9 + iVar8;
          iVar8 = iVar8 + 1;
          uVar9 = (ulong)(uVar5 & uVar11 - 1);
          if (local_8 == (undefined8 *)puVar10[uVar9 * 2]) goto LAB_00f0f9b4;
        } while ((undefined8 *)puVar10[uVar9 * 2] != (undefined8 *)&DAT_fffffffffffffff8);
      }
    }
    *(byte *)((long)local_8 + 0x11) = *(byte *)((long)local_8 + 0x11) & 0xfe;
  }
  goto LAB_00f0f8cc;
}

