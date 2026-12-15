// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_00f66308
// address: 0xf66308
// body: available
// range: 0xf66308-0xf66bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00f66308(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  ulong *puVar8;
  ulong *puVar9;
  int iVar10;
  ulong *puVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  ulong *puVar18;
  undefined1 *local_a8;
  uint local_a0;
  uint local_9c;
  undefined1 local_98 [64];
  ulong local_58;
  undefined1 *local_50;
  int local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  uVar16 = *(uint *)(param_1 + 0x68);
  puVar18 = *(ulong **)(param_1 + 0x58);
  if (uVar16 != 0) {
    uVar4 = uVar16 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    uVar17 = (ulong)uVar4;
    if (param_2 == puVar18[uVar17 * 0xb]) {
LAB_00f66358:
      if (puVar18 + uVar17 * 0xb != puVar18 + (ulong)uVar16 * 0xb) {
        return puVar18 + uVar17 * 0xb + 1;
      }
    }
    else if (puVar18[uVar17 * 0xb] != 0xfffffffffffffff8) {
      iVar10 = 1;
      do {
        uVar4 = uVar4 + iVar10;
        iVar10 = iVar10 + 1;
        uVar4 = uVar4 & uVar16 - 1;
        uVar17 = (ulong)uVar4;
        if (param_2 == puVar18[uVar17 * 0xb]) goto LAB_00f66358;
      } while (puVar18[uVar17 * 0xb] != 0xfffffffffffffff8);
    }
  }
  local_a0 = 0;
  local_9c = 8;
  local_a8 = local_98;
  if (param_2 == 0) {
    local_58 = 0;
    local_44 = 8;
    local_48 = 0;
    local_50 = auStack_40;
    if (uVar16 == 0) goto LAB_00f6660c;
LAB_00f6651c:
    uVar2 = uVar16 - 1;
    uVar4 = uVar2 & ((uint)(local_58 >> 4) & 0xfffffff ^ (uint)local_58 >> 9);
    puVar8 = puVar18 + (ulong)uVar4 * 0xb;
    uVar17 = puVar18[(ulong)uVar4 * 0xb];
    if (local_58 == uVar17) {
LAB_00f66548:
      puVar8 = puVar8 + 1;
      goto LAB_00f6654c;
    }
    if (uVar17 == 0xfffffffffffffff8) {
LAB_00f6674c:
      puVar11 = puVar8;
    }
    else {
      iVar10 = 1;
      puVar11 = (ulong *)0x0;
      do {
        if ((puVar11 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
          puVar11 = puVar8;
        }
        uVar4 = uVar4 + iVar10;
        iVar10 = iVar10 + 1;
        uVar4 = uVar4 & uVar2;
        puVar8 = puVar18 + (ulong)uVar4 * 0xb;
        uVar17 = puVar18[(ulong)uVar4 * 0xb];
        if (local_58 == uVar17) goto LAB_00f66548;
      } while (uVar17 != 0xfffffffffffffff8);
      if (puVar11 == (ulong *)0x0) goto LAB_00f6674c;
    }
    iVar10 = *(int *)(param_1 + 0x60) + 1;
    if (uVar16 * 3 <= (uint)(iVar10 * 4)) goto LAB_00f6660c;
    if (uVar16 >> 3 < (uVar16 - *(int *)(param_1 + 100)) - iVar10) goto LAB_00f66780;
    uVar2 = uVar2 | uVar2 >> 1;
    uVar2 = uVar2 | uVar2 >> 2;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 8;
    uVar4 = (uVar2 | uVar2 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 0x68) = uVar4;
    puVar6 = operator_new((ulong)uVar4 * 0x58);
    *(undefined8 **)(param_1 + 0x58) = puVar6;
    if (puVar18 == (ulong *)0x0) {
      uVar16 = *(uint *)(param_1 + 0x68);
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      puVar1 = puVar6 + (ulong)uVar16 * 0xb;
      if (puVar6 != puVar1) {
        do {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
          puVar6 = puVar6 + 0xb;
        } while (puVar1 != puVar6);
        goto LAB_00f669b8;
      }
      iVar10 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 0x68) * 0xb;
      for (; puVar8 = puVar18, puVar6 != puVar1; puVar6 = puVar6 + 0xb) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
      for (; puVar8 != puVar18 + (ulong)uVar16 * 0xb; puVar8 = puVar8 + 0xb) {
        uVar17 = *puVar8;
        if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
          lVar5 = *(long *)(param_1 + 0x58);
          if (*(int *)(param_1 + 0x68) == 0) goto LAB_00f66738;
          uVar2 = *(int *)(param_1 + 0x68) - 1;
          uVar4 = ((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar2;
          puVar11 = (ulong *)(lVar5 + (ulong)uVar4 * 0x58);
          uVar13 = *(ulong *)(lVar5 + (ulong)uVar4 * 0x58);
          if ((uVar17 == uVar13) || (uVar13 == 0xfffffffffffffff8)) {
LAB_00f66910:
            puVar9 = puVar11;
          }
          else {
            iVar10 = 1;
            puVar9 = (ulong *)0x0;
            do {
              if ((puVar9 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                puVar9 = puVar11;
              }
              uVar4 = uVar4 + iVar10;
              iVar10 = iVar10 + 1;
              uVar4 = uVar4 & uVar2;
              puVar11 = (ulong *)(lVar5 + (ulong)uVar4 * 0x58);
              uVar13 = *(ulong *)(lVar5 + (ulong)uVar4 * 0x58);
              if (uVar17 == uVar13) goto LAB_00f66910;
            } while (uVar13 != 0xfffffffffffffff8);
            if (puVar9 == (ulong *)0x0) goto LAB_00f66910;
          }
          *puVar9 = uVar17;
          puVar9[1] = (ulong)(puVar9 + 3);
          *(undefined4 *)(puVar9 + 2) = 0;
          *(undefined4 *)((long)puVar9 + 0x14) = 8;
          if ((int)puVar8[2] != 0) {
            FUN_00f661dc(puVar9 + 1,puVar8 + 1);
          }
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
          if ((ulong *)puVar8[1] != puVar8 + 3) {
            free((ulong *)puVar8[1]);
          }
        }
      }
      operator_delete(puVar18);
LAB_00f669b8:
      puVar6 = *(undefined8 **)(param_1 + 0x58);
      uVar16 = *(uint *)(param_1 + 0x68);
      iVar10 = *(int *)(param_1 + 0x60) + 1;
    }
    if (uVar16 == 0) goto LAB_00f66848;
    uVar4 = uVar16 - 1 & ((uint)(local_58 >> 4) & 0xfffffff ^ (uint)local_58 >> 9);
    puVar18 = puVar6 + (ulong)uVar4 * 0xb;
    uVar17 = puVar6[(ulong)uVar4 * 0xb];
    if ((local_58 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
      iVar15 = 1;
      puVar11 = (ulong *)0x0;
      do {
        if ((puVar11 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
          puVar11 = puVar18;
        }
        uVar4 = uVar4 + iVar15;
        iVar15 = iVar15 + 1;
        uVar4 = uVar4 & uVar16 - 1;
        puVar18 = puVar6 + (ulong)uVar4 * 0xb;
        uVar17 = puVar6[(ulong)uVar4 * 0xb];
        if (local_58 == uVar17) goto LAB_00f6683c;
      } while (uVar17 != 0xfffffffffffffff8);
      goto LAB_00f66a44;
    }
    goto LAB_00f6683c;
  }
  uVar16 = 0;
  uVar17 = param_2;
  do {
    if (*(char *)(uVar17 + 0x10) == '\t') {
      if ((param_2 != uVar17) && (*(char *)(uVar17 + 0x38) != '\0')) break;
      plVar14 = *(long **)(param_1 + 0x18);
      plVar7 = plVar14;
      if (plVar14 == *(long **)(param_1 + 0x10)) {
        plVar12 = plVar14 + *(uint *)(param_1 + 0x24);
        if (plVar14 != plVar12) goto LAB_00f66448;
LAB_00f665a4:
        plVar14 = plVar14 + *(uint *)(param_1 + 0x24);
      }
      else {
        plVar12 = plVar14 + *(uint *)(param_1 + 0x20);
        if (plVar14 != plVar12) {
LAB_00f66448:
          lVar5 = *plVar14;
          while ((lVar5 + 2U < 2 && (plVar7 = plVar7 + 1, plVar7 != plVar12))) {
            lVar5 = *plVar7;
          }
          if (plVar14 == *(long **)(param_1 + 0x10)) goto LAB_00f665a4;
        }
        plVar14 = plVar14 + *(uint *)(param_1 + 0x20);
      }
LAB_00f66484:
      if (plVar14 != plVar7) {
        if ((*(ulong *)(*plVar7 + 8) & *(ulong *)(uVar17 + 0x30)) != 0) {
          local_58 = uVar17;
          if (local_9c <= uVar16) {
            FUN_00ffe354(&local_a8,local_98,0,8);
            uVar16 = local_a0;
          }
          *(ulong *)(local_a8 + (ulong)uVar16 * 8) = local_58;
          plVar14 = (long *)(uVar17 + 0x18);
          local_a0 = local_a0 + 1;
          uVar17 = *(ulong *)(uVar17 + 8);
          uVar16 = local_a0;
          if (uVar17 != *plVar14 + 0x60U) goto LAB_00f66404;
          break;
        }
        do {
          plVar7 = plVar7 + 1;
          if (plVar7 == plVar12) {
            plVar7 = plVar12;
            break;
          }
        } while (*plVar7 + 2U < 2);
        goto LAB_00f66484;
      }
    }
    plVar14 = (long *)(uVar17 + 0x18);
    uVar17 = *(ulong *)(uVar17 + 8);
    if (uVar17 == *plVar14 + 0x60U) break;
LAB_00f66404:
  } while (uVar17 != 0);
  local_50 = auStack_40;
  local_48 = 0;
  local_44 = 8;
  local_58 = param_2;
  if (uVar16 != 0) {
    FUN_00f65dc4(&local_50,&local_a8);
  }
  uVar16 = *(uint *)(param_1 + 0x68);
  puVar18 = *(ulong **)(param_1 + 0x58);
  if (uVar16 != 0) goto LAB_00f6651c;
LAB_00f6660c:
  uVar4 = uVar16 * 2 - 1;
  uVar4 = uVar4 | uVar4 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
  if (uVar4 < 0x40) {
    uVar4 = 0x40;
  }
  *(uint *)(param_1 + 0x68) = uVar4;
  puVar6 = operator_new((ulong)uVar4 * 0x58);
  *(undefined8 **)(param_1 + 0x58) = puVar6;
  if (puVar18 == (ulong *)0x0) {
    uVar16 = *(uint *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    puVar1 = puVar6 + (ulong)uVar16 * 0xb;
    if (puVar6 != puVar1) {
      do {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
        puVar6 = puVar6 + 0xb;
      } while (puVar1 != puVar6);
      goto LAB_00f66b00;
    }
    iVar10 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 0x68) * 0xb;
    for (; puVar8 = puVar18, puVar6 != puVar1; puVar6 = puVar6 + 0xb) {
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = 0xfffffffffffffff8;
      }
    }
    for (; puVar8 != puVar18 + (ulong)uVar16 * 0xb; puVar8 = puVar8 + 0xb) {
      uVar17 = *puVar8;
      if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
        lVar5 = *(long *)(param_1 + 0x58);
        if (*(int *)(param_1 + 0x68) == 0) {
LAB_00f66738:
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xf66744);
          uRam0000000000000000 = uVar17;
          (*pcVar3)();
        }
        uVar2 = *(int *)(param_1 + 0x68) - 1;
        uVar4 = ((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar2;
        puVar11 = (ulong *)(lVar5 + (ulong)uVar4 * 0x58);
        uVar13 = *(ulong *)(lVar5 + (ulong)uVar4 * 0x58);
        if ((uVar17 == uVar13) || (uVar13 == 0xfffffffffffffff8)) {
LAB_00f666c8:
          puVar9 = puVar11;
        }
        else {
          iVar10 = 1;
          puVar9 = (ulong *)0x0;
          do {
            if ((puVar9 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
              puVar9 = puVar11;
            }
            uVar4 = uVar4 + iVar10;
            iVar10 = iVar10 + 1;
            uVar4 = uVar4 & uVar2;
            puVar11 = (ulong *)(lVar5 + (ulong)uVar4 * 0x58);
            uVar13 = *(ulong *)(lVar5 + (ulong)uVar4 * 0x58);
            if (uVar17 == uVar13) goto LAB_00f666c8;
          } while (uVar13 != 0xfffffffffffffff8);
          if (puVar9 == (ulong *)0x0) goto LAB_00f666c8;
        }
        *puVar9 = uVar17;
        puVar9[1] = (ulong)(puVar9 + 3);
        *(undefined4 *)(puVar9 + 2) = 0;
        *(undefined4 *)((long)puVar9 + 0x14) = 8;
        if ((int)puVar8[2] != 0) {
          FUN_00f661dc(puVar9 + 1,puVar8 + 1);
        }
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        if ((ulong *)puVar8[1] != puVar8 + 3) {
          free((ulong *)puVar8[1]);
        }
      }
    }
    operator_delete(puVar18);
LAB_00f66b00:
    puVar6 = *(undefined8 **)(param_1 + 0x58);
    uVar16 = *(uint *)(param_1 + 0x68);
    iVar10 = *(int *)(param_1 + 0x60) + 1;
  }
  if (uVar16 == 0) {
LAB_00f66848:
    *(int *)(param_1 + 0x60) = iVar10;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xf66858);
    (*pcVar3)();
  }
  uVar4 = uVar16 - 1 & ((uint)(local_58 >> 4) & 0xfffffff ^ (uint)local_58 >> 9);
  puVar18 = puVar6 + (ulong)uVar4 * 0xb;
  uVar17 = puVar6[(ulong)uVar4 * 0xb];
  if ((local_58 == uVar17) || (uVar17 == 0xfffffffffffffff8)) {
LAB_00f6683c:
    puVar11 = puVar18;
  }
  else {
    iVar15 = 1;
    puVar11 = (ulong *)0x0;
    do {
      if ((puVar11 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
        puVar11 = puVar18;
      }
      uVar4 = uVar4 + iVar15;
      iVar15 = iVar15 + 1;
      uVar4 = uVar4 & uVar16 - 1;
      puVar18 = puVar6 + (ulong)uVar4 * 0xb;
      uVar17 = puVar6[(ulong)uVar4 * 0xb];
      if (local_58 == uVar17) goto LAB_00f6683c;
    } while (uVar17 != 0xfffffffffffffff8);
LAB_00f66a44:
    if (puVar11 == (ulong *)0x0) goto LAB_00f6683c;
  }
LAB_00f66780:
  *(int *)(param_1 + 0x60) = iVar10;
  if (*puVar11 == 0xfffffffffffffff8) {
    *puVar11 = local_58;
  }
  else {
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
    *puVar11 = local_58;
  }
  puVar8 = puVar11 + 1;
  puVar11[1] = (ulong)(puVar11 + 3);
  *(undefined4 *)(puVar11 + 2) = 0;
  *(undefined4 *)((long)puVar11 + 0x14) = 8;
  if (local_48 != 0) {
    FUN_00f661dc(puVar8,&local_50);
  }
LAB_00f6654c:
  if (local_50 != auStack_40) {
    free(local_50);
  }
  if (local_a8 != local_98) {
    free(local_a8);
  }
  return puVar8;
}

