// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0071a00c
// address: 0x71a00c
// body: available
// range: 0x71a00c-0x71a5ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0071a00c(long *param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong *puVar20;
  void *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = *(uint *)(param_1 + 2);
  lVar12 = *param_1;
  uVar9 = (uint)param_2;
  if (uVar3 != 0) {
    uVar11 = (ulong)(uVar3 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar9 >> 9));
    lVar5 = uVar11 * 0x10;
    if (*(ulong *)(lVar12 + lVar5) == param_2) {
LAB_0071a054:
      if (lVar12 + lVar5 != lVar12 + (ulong)uVar3 * 0x10) {
        return *(undefined4 *)(lVar12 + lVar5 + 8);
      }
    }
    else if (*(ulong *)(lVar12 + lVar5) != 0xfffffffffffffff8) {
      iVar13 = 1;
      do {
        uVar8 = (int)uVar11 + iVar13;
        iVar13 = iVar13 + 1;
        uVar11 = (ulong)(uVar8 & uVar3 - 1);
        lVar5 = uVar11 * 0x10;
        if (*(ulong *)(lVar12 + lVar5) == param_2) goto LAB_0071a054;
      } while (*(ulong *)(lVar12 + lVar5) != 0xfffffffffffffff8);
    }
  }
  local_8 = 0;
  local_18 = (void *)0x0;
  local_10 = 0;
  local_c = 0;
  uVar7 = FUN_00718d7c(param_2,&local_18);
  uVar3 = *(uint *)(param_1 + 2);
  puVar20 = (ulong *)*param_1;
  if (uVar3 == 0) {
LAB_0071a188:
    uVar8 = uVar3 * 2 - 1;
    uVar8 = uVar8 | uVar8 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar8;
    puVar10 = operator_new((ulong)uVar8 << 4);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = (long)puVar10;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    uVar8 = *(uint *)(param_1 + 2);
    if (puVar20 == (ulong *)0x0) {
      puVar2 = puVar10 + (ulong)uVar8 * 2;
      if (puVar10 != puVar2) {
        do {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
          puVar10 = puVar10 + 2;
        } while (puVar2 != puVar10);
        goto LAB_0071a37c;
      }
    }
    else {
      puVar2 = puVar10 + (ulong)uVar8 * 2;
      for (; puVar15 = puVar20, puVar10 != puVar2; puVar10 = puVar10 + 2) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
      }
      for (; puVar15 != puVar20 + (ulong)uVar3 * 2; puVar15 = puVar15 + 2) {
        uVar11 = *puVar15;
        if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
          lVar12 = *param_1;
          if ((int)param_1[2] == 0) goto LAB_0071a278;
          uVar8 = (int)param_1[2] - 1;
          uVar14 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar8);
          puVar16 = (ulong *)(lVar12 + uVar14 * 0x10);
          uVar17 = *(ulong *)(lVar12 + uVar14 * 0x10);
          puVar19 = puVar16;
          if ((uVar11 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
            iVar13 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                puVar18 = puVar16;
              }
              uVar4 = (int)uVar14 + iVar13;
              iVar13 = iVar13 + 1;
              uVar14 = (ulong)(uVar4 & uVar8);
              puVar16 = (ulong *)(lVar12 + uVar14 * 0x10);
              uVar17 = *(ulong *)(lVar12 + uVar14 * 0x10);
              puVar19 = puVar16;
              if (uVar11 == uVar17) goto LAB_0071a234;
            } while (uVar17 != 0xfffffffffffffff8);
            puVar19 = puVar18;
            if (puVar18 == (ulong *)0x0) {
              puVar19 = puVar16;
            }
          }
LAB_0071a234:
          *puVar19 = uVar11;
          *(int *)(puVar19 + 1) = (int)puVar15[1];
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
      }
      operator_delete(puVar20);
LAB_0071a37c:
      uVar8 = *(uint *)(param_1 + 2);
    }
    lVar12 = *param_1;
    if (uVar8 == 0) {
LAB_0071a3b8:
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0x71a3d0);
      (*pcVar6)();
    }
    uVar11 = (ulong)(uVar8 - 1 & (uVar9 >> 4 ^ uVar9 >> 9));
    puVar20 = (ulong *)(lVar12 + uVar11 * 0x10);
    uVar14 = *(ulong *)(lVar12 + uVar11 * 0x10);
    if ((uVar14 != param_2) && (uVar14 != 0xfffffffffffffff8)) {
      iVar13 = 1;
      puVar15 = (ulong *)0x0;
      do {
        if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar15 = puVar20;
        }
        uVar3 = (int)uVar11 + iVar13;
        iVar13 = iVar13 + 1;
        uVar11 = (ulong)(uVar3 & uVar8 - 1);
        puVar20 = (ulong *)(lVar12 + uVar11 * 0x10);
        uVar14 = *(ulong *)(lVar12 + uVar11 * 0x10);
        if (uVar14 == param_2) goto LAB_0071a3ac;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar15 != (ulong *)0x0) {
        iVar13 = (int)param_1[1] + 1;
        goto LAB_0071a160;
      }
    }
LAB_0071a3ac:
    puVar15 = puVar20;
    iVar13 = (int)param_1[1] + 1;
  }
  else {
    uVar4 = uVar3 - 1;
    uVar8 = uVar9 >> 4 ^ uVar9 >> 9;
    uVar14 = (ulong)(uVar4 & uVar8);
    puVar15 = puVar20 + uVar14 * 2;
    uVar11 = puVar20[uVar14 * 2];
    if (uVar11 == param_2) goto LAB_0071a104;
    if (uVar11 != 0xfffffffffffffff8) {
      iVar13 = 1;
      puVar16 = (ulong *)0x0;
      do {
        if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar16 = puVar15;
        }
        uVar1 = (int)uVar14 + iVar13;
        iVar13 = iVar13 + 1;
        uVar14 = (ulong)(uVar1 & uVar4);
        puVar15 = puVar20 + uVar14 * 2;
        uVar11 = puVar20[uVar14 * 2];
        if (uVar11 == param_2) goto LAB_0071a104;
      } while (uVar11 != 0xfffffffffffffff8);
      if (puVar16 != (ulong *)0x0) {
        puVar15 = puVar16;
      }
    }
    iVar13 = (int)param_1[1] + 1;
    if (uVar3 * 3 <= (uint)(iVar13 * 4)) goto LAB_0071a188;
    if ((uVar3 - *(int *)((long)param_1 + 0xc)) - iVar13 <= uVar3 >> 3) {
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar9 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar9 < 0x40) {
        uVar9 = 0x40;
      }
      *(uint *)(param_1 + 2) = uVar9;
      puVar10 = operator_new((ulong)uVar9 << 4);
      *(undefined4 *)(param_1 + 1) = 0;
      *param_1 = (long)puVar10;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      uVar9 = *(uint *)(param_1 + 2);
      if (puVar20 == (ulong *)0x0) {
        puVar2 = puVar10 + (ulong)uVar9 * 2;
        if (puVar10 != puVar2) {
          do {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 2;
          } while (puVar2 != puVar10);
          goto LAB_0071a3d8;
        }
      }
      else {
        puVar2 = puVar10 + (ulong)uVar9 * 2;
        for (; puVar15 = puVar20, puVar10 != puVar2; puVar10 = puVar10 + 2) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        for (; puVar15 != puVar20 + (ulong)uVar3 * 2; puVar15 = puVar15 + 2) {
          uVar11 = *puVar15;
          if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
            lVar12 = *param_1;
            if ((int)param_1[2] == 0) {
LAB_0071a278:
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0x71a284);
              uRam0000000000000000 = uVar11;
              (*pcVar6)();
            }
            uVar9 = (int)param_1[2] - 1;
            uVar14 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar9);
            puVar16 = (ulong *)(lVar12 + uVar14 * 0x10);
            uVar17 = *(ulong *)(lVar12 + uVar14 * 0x10);
            if ((uVar11 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
              iVar13 = 1;
              puVar19 = (ulong *)0x0;
              do {
                if ((puVar19 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                  puVar19 = puVar16;
                }
                uVar4 = (int)uVar14 + iVar13;
                iVar13 = iVar13 + 1;
                uVar14 = (ulong)(uVar4 & uVar9);
                puVar16 = (ulong *)(lVar12 + uVar14 * 0x10);
                uVar17 = *(ulong *)(lVar12 + uVar14 * 0x10);
                if (uVar11 == uVar17) goto LAB_0071a32c;
              } while (uVar17 != 0xfffffffffffffff8);
              if (puVar19 != (ulong *)0x0) {
                puVar16 = puVar19;
              }
            }
LAB_0071a32c:
            *puVar16 = uVar11;
            *(int *)(puVar16 + 1) = (int)puVar15[1];
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          }
        }
        operator_delete(puVar20);
LAB_0071a3d8:
        uVar9 = *(uint *)(param_1 + 2);
      }
      lVar12 = *param_1;
      if (uVar9 == 0) goto LAB_0071a3b8;
      uVar14 = (ulong)(uVar9 - 1 & uVar8);
      puVar20 = (ulong *)(lVar12 + uVar14 * 0x10);
      uVar11 = *(ulong *)(lVar12 + uVar14 * 0x10);
      if ((uVar11 != param_2) && (uVar11 != 0xfffffffffffffff8)) {
        iVar13 = 1;
        puVar15 = (ulong *)0x0;
        do {
          if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
            puVar15 = puVar20;
          }
          uVar3 = (int)uVar14 + iVar13;
          iVar13 = iVar13 + 1;
          uVar14 = (ulong)(uVar3 & uVar9 - 1);
          puVar20 = (ulong *)(lVar12 + uVar14 * 0x10);
          uVar11 = *(ulong *)(lVar12 + uVar14 * 0x10);
          if (uVar11 == param_2) goto LAB_0071a3ac;
        } while (uVar11 != 0xfffffffffffffff8);
        if (puVar15 != (ulong *)0x0) {
          iVar13 = (int)param_1[1] + 1;
          goto LAB_0071a160;
        }
      }
      goto LAB_0071a3ac;
    }
  }
LAB_0071a160:
  *(int *)(param_1 + 1) = iVar13;
  if (*puVar15 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar15 = param_2;
  *(undefined4 *)(puVar15 + 1) = 0;
LAB_0071a104:
  *(undefined4 *)(puVar15 + 1) = uVar7;
  operator_delete(local_18);
  return uVar7;
}

