// 功能：功能未能确认；可见将 param_3 写入 puVar7 偏移 2 处的操作。
// rea decompile_all
// name: FUN_005f4b00
// address: 0x5f4b00
// body: available
// range: 0x5f4b00-0x5f5147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f4b00(ulong param_1,ulong param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  ulong *puVar16;
  ulong uVar17;
  int iVar18;
  ulong *puVar19;
  ulong local_8;
  
  puVar9 = *(ulong **)(param_1 + 0x70);
  local_8 = param_2;
  if (puVar9 == *(ulong **)(param_1 + 0x78)) {
    FUN_005d3e78(param_1 + 0x68,&local_8);
  }
  else {
    lVar10 = 0;
    if (puVar9 != (ulong *)0x0) {
      *puVar9 = param_2;
      lVar10 = *(long *)(param_1 + 0x70);
    }
    *(long *)(param_1 + 0x70) = lVar10 + 8;
  }
  uVar3 = local_8;
  lVar10 = *(long *)(param_1 + 8);
  uVar11 = *(uint *)(lVar10 + 0x50);
  puVar9 = *(ulong **)(lVar10 + 0x40);
  uVar6 = (uint)local_8;
  if (uVar11 != 0) {
    uVar2 = uVar11 - 1;
    uVar5 = (uint)(local_8 >> 4) & 0xfffffff ^ uVar6 >> 9;
    uVar14 = uVar5 & uVar2;
    puVar7 = puVar9 + (ulong)uVar14 * 3;
    uVar12 = puVar9[(ulong)uVar14 * 3];
    if (uVar12 == local_8) {
LAB_005f4b80:
      puVar7[1] = param_1;
      *(undefined4 *)(puVar7 + 2) = param_3;
      return;
    }
    if (uVar12 != 0xfffffffffffffff8) {
      iVar13 = 1;
      puVar16 = (ulong *)0x0;
      do {
        if ((puVar16 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
          puVar16 = puVar7;
        }
        uVar14 = uVar14 + iVar13;
        iVar13 = iVar13 + 1;
        uVar14 = uVar14 & uVar2;
        puVar7 = puVar9 + (ulong)uVar14 * 3;
        uVar12 = puVar9[(ulong)uVar14 * 3];
        if (uVar12 == local_8) goto LAB_005f4b80;
      } while (uVar12 != 0xfffffffffffffff8);
      if (puVar16 != (ulong *)0x0) {
        puVar7 = puVar16;
      }
    }
    iVar13 = *(int *)(lVar10 + 0x48) + 1;
    if ((uint)(iVar13 * 4) < uVar11 * 3) {
      if ((uVar11 - *(int *)(lVar10 + 0x4c)) - iVar13 <= uVar11 >> 3) {
        uVar2 = uVar2 | uVar2 >> 1;
        uVar2 = uVar2 | uVar2 >> 2;
        uVar2 = uVar2 | uVar2 >> 4;
        uVar2 = uVar2 | uVar2 >> 8;
        uVar6 = (uVar2 | uVar2 >> 0x10) + 1;
        if (uVar6 < 0x40) {
          uVar6 = 0x40;
        }
        *(uint *)(lVar10 + 0x50) = uVar6;
        puVar8 = operator_new((ulong)uVar6 * 0x18);
        *(undefined8 **)(lVar10 + 0x40) = puVar8;
        if (puVar9 == (ulong *)0x0) {
          uVar11 = *(uint *)(lVar10 + 0x50);
          *(undefined4 *)(lVar10 + 0x48) = 0;
          *(undefined4 *)(lVar10 + 0x4c) = 0;
          puVar1 = puVar8 + (ulong)uVar11 * 3;
          if (puVar8 == puVar1) {
            iVar13 = 1;
          }
          else {
            do {
              if (puVar8 != (undefined8 *)0x0) {
                *puVar8 = 0xfffffffffffffff8;
              }
              puVar8 = puVar8 + 3;
            } while (puVar1 != puVar8);
            puVar8 = *(undefined8 **)(lVar10 + 0x40);
            uVar11 = *(uint *)(lVar10 + 0x50);
            iVar13 = *(int *)(lVar10 + 0x48) + 1;
          }
        }
        else {
          *(undefined4 *)(lVar10 + 0x48) = 0;
          *(undefined4 *)(lVar10 + 0x4c) = 0;
          puVar1 = puVar8 + (ulong)*(uint *)(lVar10 + 0x50) * 3;
          for (; puVar7 = puVar9, puVar8 != puVar1; puVar8 = puVar8 + 3) {
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
          }
          for (; puVar7 != puVar9 + (ulong)uVar11 * 3; puVar7 = puVar7 + 3) {
            uVar12 = *puVar7;
            if ((uVar12 != 0xfffffffffffffff8) && (uVar12 != 0xfffffffffffffff0)) {
              lVar15 = *(long *)(lVar10 + 0x40);
              if (*(int *)(lVar10 + 0x50) == 0) goto LAB_005f4d44;
              uVar14 = *(int *)(lVar10 + 0x50) - 1;
              uVar6 = ((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9) & uVar14;
              puVar16 = (ulong *)(lVar15 + (ulong)uVar6 * 0x18);
              uVar17 = *(ulong *)(lVar15 + (ulong)uVar6 * 0x18);
              if ((uVar12 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                iVar13 = 1;
                puVar19 = (ulong *)0x0;
                do {
                  if ((puVar19 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                    puVar19 = puVar16;
                  }
                  uVar6 = uVar6 + iVar13;
                  iVar13 = iVar13 + 1;
                  uVar6 = uVar6 & uVar14;
                  puVar16 = (ulong *)(lVar15 + (ulong)uVar6 * 0x18);
                  uVar17 = *(ulong *)(lVar15 + (ulong)uVar6 * 0x18);
                  if (uVar12 == uVar17) goto LAB_005f4e14;
                } while (uVar17 != 0xfffffffffffffff8);
                if (puVar19 != (ulong *)0x0) {
                  puVar16 = puVar19;
                }
              }
LAB_005f4e14:
              *puVar16 = uVar12;
              uVar12 = puVar7[2];
              puVar16[1] = puVar7[1];
              puVar16[2] = uVar12;
              *(int *)(lVar10 + 0x48) = *(int *)(lVar10 + 0x48) + 1;
            }
          }
          operator_delete(puVar9);
          puVar8 = *(undefined8 **)(lVar10 + 0x40);
          uVar11 = *(uint *)(lVar10 + 0x50);
          iVar13 = *(int *)(lVar10 + 0x48) + 1;
        }
        if (uVar11 != 0) {
          uVar5 = uVar11 - 1 & uVar5;
          puVar7 = puVar8 + (ulong)uVar5 * 3;
          uVar12 = puVar8[(ulong)uVar5 * 3];
          if ((uVar12 != uVar3) && (uVar12 != 0xfffffffffffffff8)) {
            iVar18 = 1;
            puVar9 = (ulong *)0x0;
            do {
              if ((puVar9 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                puVar9 = puVar7;
              }
              uVar5 = uVar5 + iVar18;
              iVar18 = iVar18 + 1;
              uVar5 = uVar5 & uVar11 - 1;
              puVar7 = puVar8 + (ulong)uVar5 * 3;
              uVar12 = puVar8[(ulong)uVar5 * 3];
              if (uVar12 == uVar3) goto LAB_005f4bec;
            } while (uVar12 != 0xfffffffffffffff8);
            if (puVar9 != (ulong *)0x0) {
              puVar7 = puVar9;
            }
          }
          goto LAB_005f4bec;
        }
        goto LAB_005f4f04;
      }
      goto LAB_005f4bec;
    }
  }
  uVar5 = uVar11 * 2 - 1;
  uVar5 = uVar5 | uVar5 >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
  if (uVar5 < 0x40) {
    uVar5 = 0x40;
  }
  *(uint *)(lVar10 + 0x50) = uVar5;
  puVar8 = operator_new((ulong)uVar5 * 0x18);
  *(undefined8 **)(lVar10 + 0x40) = puVar8;
  if (puVar9 == (ulong *)0x0) {
    uVar11 = *(uint *)(lVar10 + 0x50);
    *(undefined4 *)(lVar10 + 0x48) = 0;
    *(undefined4 *)(lVar10 + 0x4c) = 0;
    puVar1 = puVar8 + (ulong)uVar11 * 3;
    if (puVar8 == puVar1) {
      iVar13 = 1;
    }
    else {
      do {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
        puVar8 = puVar8 + 3;
      } while (puVar1 != puVar8);
      puVar8 = *(undefined8 **)(lVar10 + 0x40);
      uVar11 = *(uint *)(lVar10 + 0x50);
      iVar13 = *(int *)(lVar10 + 0x48) + 1;
    }
  }
  else {
    *(undefined4 *)(lVar10 + 0x48) = 0;
    *(undefined4 *)(lVar10 + 0x4c) = 0;
    puVar1 = puVar8 + (ulong)*(uint *)(lVar10 + 0x50) * 3;
    for (; puVar7 = puVar9, puVar8 != puVar1; puVar8 = puVar8 + 3) {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 0xfffffffffffffff8;
      }
    }
    for (; puVar7 != puVar9 + (ulong)uVar11 * 3; puVar7 = puVar7 + 3) {
      uVar12 = *puVar7;
      if ((uVar12 != 0xfffffffffffffff8) && (uVar12 != 0xfffffffffffffff0)) {
        lVar15 = *(long *)(lVar10 + 0x40);
        if (*(int *)(lVar10 + 0x50) == 0) {
LAB_005f4d44:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x5f4d50);
          uRam0000000000000000 = uVar12;
          (*pcVar4)();
        }
        uVar14 = *(int *)(lVar10 + 0x50) - 1;
        uVar5 = ((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9) & uVar14;
        puVar16 = (ulong *)(lVar15 + (ulong)uVar5 * 0x18);
        uVar17 = *(ulong *)(lVar15 + (ulong)uVar5 * 0x18);
        if ((uVar12 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
          iVar13 = 1;
          puVar19 = (ulong *)0x0;
          do {
            if ((puVar19 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
              puVar19 = puVar16;
            }
            uVar5 = uVar5 + iVar13;
            iVar13 = iVar13 + 1;
            uVar5 = uVar5 & uVar14;
            puVar16 = (ulong *)(lVar15 + (ulong)uVar5 * 0x18);
            uVar17 = *(ulong *)(lVar15 + (ulong)uVar5 * 0x18);
            if (uVar12 == uVar17) goto LAB_005f4cfc;
          } while (uVar17 != 0xfffffffffffffff8);
          if (puVar19 != (ulong *)0x0) {
            puVar16 = puVar19;
          }
        }
LAB_005f4cfc:
        *puVar16 = uVar12;
        uVar12 = puVar7[2];
        puVar16[1] = puVar7[1];
        puVar16[2] = uVar12;
        *(int *)(lVar10 + 0x48) = *(int *)(lVar10 + 0x48) + 1;
      }
    }
    operator_delete(puVar9);
    puVar8 = *(undefined8 **)(lVar10 + 0x40);
    uVar11 = *(uint *)(lVar10 + 0x50);
    iVar13 = *(int *)(lVar10 + 0x48) + 1;
  }
  if (uVar11 == 0) {
LAB_005f4f04:
    *(int *)(lVar10 + 0x48) = iVar13;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x5f4f14);
    (*pcVar4)();
  }
  uVar6 = uVar11 - 1 & ((uint)(uVar3 >> 4) & 0xfffffff ^ uVar6 >> 9);
  puVar7 = puVar8 + (ulong)uVar6 * 3;
  uVar12 = puVar8[(ulong)uVar6 * 3];
  if ((uVar12 != uVar3) && (uVar12 != 0xfffffffffffffff8)) {
    iVar18 = 1;
    puVar9 = (ulong *)0x0;
    do {
      if ((puVar9 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
        puVar9 = puVar7;
      }
      uVar6 = uVar6 + iVar18;
      iVar18 = iVar18 + 1;
      uVar6 = uVar6 & uVar11 - 1;
      puVar7 = puVar8 + (ulong)uVar6 * 3;
      uVar12 = puVar8[(ulong)uVar6 * 3];
      if (uVar12 == uVar3) goto LAB_005f4bec;
    } while (uVar12 != 0xfffffffffffffff8);
    if (puVar9 != (ulong *)0x0) {
      puVar7 = puVar9;
    }
  }
LAB_005f4bec:
  *(int *)(lVar10 + 0x48) = iVar13;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)(lVar10 + 0x4c) = *(int *)(lVar10 + 0x4c) + -1;
  }
  puVar7[1] = 0;
  *puVar7 = uVar3;
  *(undefined4 *)(puVar7 + 2) = 0;
  puVar7[1] = param_1;
  *(undefined4 *)(puVar7 + 2) = param_3;
  return;
}

