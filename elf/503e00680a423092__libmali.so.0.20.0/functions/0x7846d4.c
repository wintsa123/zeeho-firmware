// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_007846d4
// address: 0x7846d4
// body: available
// range: 0x7846d4-0x784bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_007846d4(undefined8 *param_1,long *param_2,ulong *param_3,long param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  code *pcVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  int iVar17;
  ulong *puVar18;
  
  uVar8 = *(uint *)(param_2 + 2);
  puVar18 = (ulong *)*param_2;
  if (uVar8 != 0) {
    uVar9 = *param_3;
    uVar2 = uVar8 - 1;
    uVar5 = ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar2;
    puVar15 = puVar18 + (ulong)uVar5 * 7;
    uVar11 = puVar18[(ulong)uVar5 * 7];
    if (uVar9 == uVar11) {
LAB_0078472c:
      *param_1 = puVar15;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[1] = puVar18 + (ulong)uVar8 * 7;
      return param_1;
    }
    if (uVar11 != 0xfffffffffffffff8) {
      iVar7 = 1;
      puVar16 = (ulong *)0x0;
      do {
        if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar16 = puVar15;
        }
        uVar5 = uVar5 + iVar7;
        iVar7 = iVar7 + 1;
        uVar5 = uVar5 & uVar2;
        puVar15 = puVar18 + (ulong)uVar5 * 7;
        uVar11 = puVar18[(ulong)uVar5 * 7];
        if (uVar9 == uVar11) goto LAB_0078472c;
      } while (uVar11 != 0xfffffffffffffff8);
      if (puVar16 != (ulong *)0x0) {
        puVar15 = puVar16;
      }
    }
    iVar7 = (int)param_2[1] + 1;
    if ((uint)(iVar7 * 4) < uVar8 * 3) {
      if ((uVar8 - *(int *)((long)param_2 + 0xc)) - iVar7 <= uVar8 >> 3) {
        uVar2 = uVar2 | uVar2 >> 1;
        uVar2 = uVar2 | uVar2 >> 2;
        uVar2 = uVar2 | uVar2 >> 4;
        uVar2 = uVar2 | uVar2 >> 8;
        uVar5 = (uVar2 | uVar2 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        *(uint *)(param_2 + 2) = uVar5;
        puVar6 = operator_new((ulong)uVar5 * 0x38);
        *param_2 = (long)puVar6;
        if (puVar18 == (ulong *)0x0) {
          uVar8 = *(uint *)(param_2 + 2);
          *(undefined4 *)(param_2 + 1) = 0;
          *(undefined4 *)((long)param_2 + 0xc) = 0;
          puVar1 = puVar6 + (ulong)uVar8 * 7;
          if (puVar6 == puVar1) {
            iVar7 = 1;
          }
          else {
            do {
              if (puVar6 != (undefined8 *)0x0) {
                *puVar6 = 0xfffffffffffffff8;
              }
              puVar6 = puVar6 + 7;
            } while (puVar1 != puVar6);
            puVar6 = (undefined8 *)*param_2;
            uVar8 = *(uint *)(param_2 + 2);
            iVar7 = (int)param_2[1] + 1;
          }
        }
        else {
          *(undefined4 *)(param_2 + 1) = 0;
          *(undefined4 *)((long)param_2 + 0xc) = 0;
          puVar1 = puVar6 + (ulong)*(uint *)(param_2 + 2) * 7;
          while( true ) {
            puVar15 = puVar18;
            uVar3 = uRam0000000000000000;
            if (puVar6 == puVar1) break;
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
            puVar6 = puVar6 + 7;
          }
          for (; puVar15 != puVar18 + (ulong)uVar8 * 7; puVar15 = puVar15 + 7) {
            uRam0000000000000000 = *puVar15;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar10 = *param_2;
              if ((int)param_2[2] == 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0x7849bc);
                (*pcVar4)();
              }
              uVar2 = (int)param_2[2] - 1;
              uVar5 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                      (uint)uRam0000000000000000 >> 9) & uVar2;
              puVar16 = (ulong *)(lVar10 + (ulong)uVar5 * 0x38);
              uVar9 = *(ulong *)(lVar10 + (ulong)uVar5 * 0x38);
              puVar12 = puVar16;
              if ((uRam0000000000000000 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
                iVar7 = 1;
                puVar14 = (ulong *)0x0;
                do {
                  if ((puVar14 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
                    puVar14 = puVar16;
                  }
                  uVar5 = uVar5 + iVar7;
                  iVar7 = iVar7 + 1;
                  uVar5 = uVar5 & uVar2;
                  puVar16 = (ulong *)(lVar10 + (ulong)uVar5 * 0x38);
                  uVar9 = *(ulong *)(lVar10 + (ulong)uVar5 * 0x38);
                  puVar12 = puVar16;
                  if (uRam0000000000000000 == uVar9) goto LAB_0078493c;
                } while (uVar9 != 0xfffffffffffffff8);
                puVar12 = puVar14;
                if (puVar14 == (ulong *)0x0) {
                  puVar12 = puVar16;
                }
              }
LAB_0078493c:
              *puVar12 = uRam0000000000000000;
              uRam0000000000000000 = uVar3;
              puVar12[1] = (ulong)(puVar12 + 3);
              *(undefined4 *)(puVar12 + 2) = 0;
              *(undefined4 *)((long)puVar12 + 0x14) = 4;
              if ((int)puVar15[2] != 0) {
                FUN_0078328c(puVar12 + 1,puVar15 + 1);
              }
              *(int *)(param_2 + 1) = (int)param_2[1] + 1;
              uVar3 = uRam0000000000000000;
              if ((ulong *)puVar15[1] != puVar15 + 3) {
                free((ulong *)puVar15[1]);
                uVar3 = uRam0000000000000000;
              }
            }
            uRam0000000000000000 = uVar3;
            uVar3 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar3;
          operator_delete(puVar18);
          puVar6 = (undefined8 *)*param_2;
          uVar8 = *(uint *)(param_2 + 2);
          iVar7 = (int)param_2[1] + 1;
        }
        if (uVar8 != 0) {
          uVar11 = *param_3;
          uVar9 = (ulong)(uVar8 - 1 & ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9));
          puVar18 = puVar6 + uVar9 * 7;
          uVar13 = puVar6[uVar9 * 7];
          puVar15 = puVar18;
          if ((uVar11 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
            iVar17 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                puVar16 = puVar18;
              }
              uVar5 = (int)uVar9 + iVar17;
              iVar17 = iVar17 + 1;
              uVar9 = (ulong)(uVar5 & uVar8 - 1);
              puVar18 = puVar6 + uVar9 * 7;
              uVar13 = puVar6[uVar9 * 7];
              puVar15 = puVar18;
              if (uVar11 == uVar13) goto LAB_00784798;
            } while (uVar13 != 0xfffffffffffffff8);
            puVar15 = puVar16;
            if (puVar16 == (ulong *)0x0) {
              puVar15 = puVar18;
            }
          }
          goto LAB_00784798;
        }
        goto LAB_00784a64;
      }
      goto LAB_00784798;
    }
  }
  FUN_00784124(param_2,uVar8 * 2);
  lVar10 = *param_2;
  if ((int)param_2[2] == 0) {
    iVar7 = (int)param_2[1] + 1;
LAB_00784a64:
    *(int *)(param_2 + 1) = iVar7;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x784a74);
    (*pcVar4)();
  }
  uVar9 = *param_3;
  uVar5 = (int)param_2[2] - 1;
  uVar8 = ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar5;
  puVar18 = (ulong *)(lVar10 + (ulong)uVar8 * 0x38);
  uVar11 = *(ulong *)(lVar10 + (ulong)uVar8 * 0x38);
  if ((uVar9 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
    iVar7 = 1;
    puVar15 = (ulong *)0x0;
    do {
      if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
        puVar15 = puVar18;
      }
      uVar8 = uVar8 + iVar7;
      iVar7 = iVar7 + 1;
      uVar8 = uVar8 & uVar5;
      puVar18 = (ulong *)(lVar10 + (ulong)uVar8 * 0x38);
      uVar11 = *(ulong *)(lVar10 + (ulong)uVar8 * 0x38);
      if (uVar9 == uVar11) goto LAB_00784870;
    } while (uVar11 != 0xfffffffffffffff8);
    if (puVar15 != (ulong *)0x0) {
      iVar7 = (int)param_2[1] + 1;
      goto LAB_00784798;
    }
  }
LAB_00784870:
  puVar15 = puVar18;
  iVar7 = (int)param_2[1] + 1;
LAB_00784798:
  *(int *)(param_2 + 1) = iVar7;
  if (*puVar15 == 0xfffffffffffffff8) {
    *puVar15 = *param_3;
  }
  else {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
    *puVar15 = *param_3;
  }
  puVar15[1] = (ulong)(puVar15 + 3);
  *(undefined4 *)(puVar15 + 2) = 0;
  *(undefined4 *)((long)puVar15 + 0x14) = 4;
  if (*(int *)(param_4 + 8) != 0) {
    FUN_0078328c(puVar15 + 1,param_4);
  }
  uVar8 = *(uint *)(param_2 + 2);
  lVar10 = *param_2;
  *param_1 = puVar15;
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[1] = lVar10 + (ulong)uVar8 * 0x38;
  return param_1;
}

