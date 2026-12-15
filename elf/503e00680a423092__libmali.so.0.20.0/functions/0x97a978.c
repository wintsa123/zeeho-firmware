// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0097a978
// address: 0x97a978
// body: available
// range: 0x97a978-0x97b0e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097a978(long param_1,ulong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong *puVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  int iVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *puVar21;
  
  uVar4 = *(uint *)(param_1 + 400);
  puVar20 = *(ulong **)(param_1 + 0x180);
  uVar6 = (uint)param_2;
  if (uVar4 == 0) {
LAB_0097aaa4:
    uVar5 = uVar4 * 2 - 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(param_1 + 400) = uVar5;
    puVar8 = operator_new((ulong)uVar5 * 0x38);
    *(undefined8 **)(param_1 + 0x180) = puVar8;
    if (puVar20 == (ulong *)0x0) {
      uVar4 = *(uint *)(param_1 + 400);
      *(undefined4 *)(param_1 + 0x188) = 0;
      *(undefined4 *)(param_1 + 0x18c) = 0;
      puVar1 = puVar8 + (ulong)uVar4 * 7;
      if (puVar8 != puVar1) {
        do {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
          puVar8 = puVar8 + 7;
        } while (puVar1 != puVar8);
        goto LAB_0097abd8;
      }
      iVar11 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x188) = 0;
      *(undefined4 *)(param_1 + 0x18c) = 0;
      puVar1 = puVar8 + (ulong)*(uint *)(param_1 + 400) * 7;
      for (; puVar8 != puVar1; puVar8 = puVar8 + 7) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
      }
      puVar19 = puVar20 + 3;
      for (puVar17 = puVar20; puVar17 != puVar20 + (ulong)uVar4 * 7; puVar17 = puVar17 + 7) {
        uVar9 = *puVar17;
        if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
          lVar13 = *(long *)(param_1 + 0x180);
          if (*(int *)(param_1 + 400) == 0) goto LAB_0097acb4;
          uVar12 = *(int *)(param_1 + 400) - 1;
          uVar5 = ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar12;
          puVar21 = (ulong *)(lVar13 + (ulong)uVar5 * 0x38);
          uVar15 = *(ulong *)(lVar13 + (ulong)uVar5 * 0x38);
          if ((uVar9 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
            iVar11 = 1;
            puVar14 = (ulong *)0x0;
            do {
              if ((puVar14 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar14 = puVar21;
              }
              uVar5 = uVar5 + iVar11;
              iVar11 = iVar11 + 1;
              uVar5 = uVar5 & uVar12;
              puVar21 = (ulong *)(lVar13 + (ulong)uVar5 * 0x38);
              uVar15 = *(ulong *)(lVar13 + (ulong)uVar5 * 0x38);
              if (uVar9 == uVar15) goto LAB_0097ab80;
            } while (uVar15 != 0xfffffffffffffff8);
            if (puVar14 != (ulong *)0x0) {
              puVar21 = puVar14;
            }
          }
LAB_0097ab80:
          puVar14 = puVar21 + 3;
          puVar7 = puVar21 + 1;
          *puVar21 = uVar9;
          puVar21[1] = (ulong)puVar14;
          *(undefined4 *)(puVar21 + 2) = 0;
          *(undefined4 *)((long)puVar21 + 0x14) = 4;
          uVar5 = (uint)puVar17[2];
          if ((uVar5 == 0) || (puVar7 == puVar17 + 1)) {
            puVar16 = puVar19;
          }
          else {
            puVar16 = (ulong *)puVar17[1];
            if (puVar16 == puVar19) {
              uVar9 = (ulong)uVar5;
              puVar10 = puVar19;
              if (4 < uVar9) {
                FUN_00ffe354(puVar7,puVar14,uVar9,8);
                puVar10 = (ulong *)puVar17[1];
                puVar14 = (ulong *)puVar21[1];
                uVar9 = (ulong)(uint)puVar17[2];
              }
              if (uVar9 != 0) {
                memcpy(puVar14,puVar10,uVar9 << 3);
              }
              *(uint *)(puVar21 + 2) = uVar5;
              *(undefined4 *)(puVar17 + 2) = 0;
            }
            else {
              *puVar7 = (ulong)puVar16;
              *(int *)(puVar21 + 2) = (int)puVar17[2];
              *(undefined4 *)((long)puVar21 + 0x14) = *(undefined4 *)((long)puVar17 + 0x14);
              puVar17[1] = (ulong)puVar19;
              *(undefined4 *)((long)puVar17 + 0x14) = 0;
              *(undefined4 *)(puVar17 + 2) = 0;
              puVar16 = puVar19;
            }
          }
          *(int *)(param_1 + 0x188) = *(int *)(param_1 + 0x188) + 1;
          if ((ulong *)puVar17[1] != puVar16) {
            free((ulong *)puVar17[1]);
          }
        }
        puVar19 = puVar19 + 7;
      }
      operator_delete(puVar20);
LAB_0097abd8:
      puVar8 = *(undefined8 **)(param_1 + 0x180);
      uVar4 = *(uint *)(param_1 + 400);
      iVar11 = *(int *)(param_1 + 0x188) + 1;
    }
    if (uVar4 == 0) {
LAB_0097aca4:
      *(int *)(param_1 + 0x188) = iVar11;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x97acb4);
      (*pcVar3)();
    }
    uVar6 = uVar4 - 1 & (uVar6 >> 4 ^ uVar6 >> 9);
    puVar19 = puVar8 + (ulong)uVar6 * 7;
    uVar9 = puVar8[(ulong)uVar6 * 7];
    if ((uVar9 != param_2) && (uVar9 != 0xfffffffffffffff8)) {
      iVar18 = 1;
      puVar20 = (ulong *)0x0;
      do {
        if ((puVar20 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar20 = puVar19;
        }
        uVar6 = uVar6 + iVar18;
        iVar18 = iVar18 + 1;
        uVar6 = uVar6 & uVar4 - 1;
        puVar19 = puVar8 + (ulong)uVar6 * 7;
        uVar9 = puVar8[(ulong)uVar6 * 7];
        if (uVar9 == param_2) goto LAB_0097aa68;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar20 != (ulong *)0x0) {
        puVar19 = puVar20;
      }
    }
  }
  else {
    uVar2 = uVar4 - 1;
    uVar5 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar6 >> 9;
    uVar12 = uVar2 & uVar5;
    puVar19 = puVar20 + (ulong)uVar12 * 7;
    uVar9 = puVar20[(ulong)uVar12 * 7];
    if (uVar9 == param_2) {
LAB_0097a9d0:
      uVar4 = (uint)puVar19[2];
      if (*(uint *)((long)puVar19 + 0x14) <= uVar4) {
        FUN_00ffe354(puVar19 + 1,puVar19 + 3,0);
        uVar4 = (uint)puVar19[2];
      }
      goto LAB_0097a9e0;
    }
    if (uVar9 != 0xfffffffffffffff8) {
      iVar11 = 1;
      puVar17 = (ulong *)0x0;
      do {
        if ((puVar17 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar17 = puVar19;
        }
        uVar12 = uVar12 + iVar11;
        iVar11 = iVar11 + 1;
        uVar12 = uVar12 & uVar2;
        puVar19 = puVar20 + (ulong)uVar12 * 7;
        uVar9 = puVar20[(ulong)uVar12 * 7];
        if (uVar9 == param_2) goto LAB_0097a9d0;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar17 != (ulong *)0x0) {
        puVar19 = puVar17;
      }
    }
    iVar11 = *(int *)(param_1 + 0x188) + 1;
    if (uVar4 * 3 <= (uint)(iVar11 * 4)) goto LAB_0097aaa4;
    if ((uVar4 - *(int *)(param_1 + 0x18c)) - iVar11 <= uVar4 >> 3) {
      uVar2 = uVar2 | uVar2 >> 1;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      uVar6 = (uVar2 | uVar2 >> 0x10) + 1;
      if (uVar6 < 0x40) {
        uVar6 = 0x40;
      }
      *(uint *)(param_1 + 400) = uVar6;
      puVar8 = operator_new((ulong)uVar6 * 0x38);
      *(undefined8 **)(param_1 + 0x180) = puVar8;
      if (puVar20 == (ulong *)0x0) {
        uVar4 = *(uint *)(param_1 + 400);
        *(undefined4 *)(param_1 + 0x188) = 0;
        *(undefined4 *)(param_1 + 0x18c) = 0;
        puVar1 = puVar8 + (ulong)uVar4 * 7;
        if (puVar8 != puVar1) {
          do {
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
            puVar8 = puVar8 + 7;
          } while (puVar1 != puVar8);
          goto LAB_0097adf0;
        }
        iVar11 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x188) = 0;
        *(undefined4 *)(param_1 + 0x18c) = 0;
        puVar1 = puVar8 + (ulong)*(uint *)(param_1 + 400) * 7;
        for (; puVar8 != puVar1; puVar8 = puVar8 + 7) {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
        }
        puVar19 = puVar20 + 3;
        for (puVar17 = puVar20; puVar17 != puVar20 + (ulong)uVar4 * 7; puVar17 = puVar17 + 7) {
          uVar9 = *puVar17;
          if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
            lVar13 = *(long *)(param_1 + 0x180);
            if (*(int *)(param_1 + 400) == 0) {
LAB_0097acb4:
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0x97acc0);
              uRam0000000000000000 = uVar9;
              (*pcVar3)();
            }
            uVar12 = *(int *)(param_1 + 400) - 1;
            uVar6 = ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar12;
            puVar21 = (ulong *)(lVar13 + (ulong)uVar6 * 0x38);
            uVar15 = *(ulong *)(lVar13 + (ulong)uVar6 * 0x38);
            if ((uVar9 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
              iVar11 = 1;
              puVar14 = (ulong *)0x0;
              do {
                if ((puVar14 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                  puVar14 = puVar21;
                }
                uVar6 = uVar6 + iVar11;
                iVar11 = iVar11 + 1;
                uVar6 = uVar6 & uVar12;
                puVar21 = (ulong *)(lVar13 + (ulong)uVar6 * 0x38);
                uVar15 = *(ulong *)(lVar13 + (ulong)uVar6 * 0x38);
                if (uVar9 == uVar15) goto LAB_0097ad98;
              } while (uVar15 != 0xfffffffffffffff8);
              if (puVar14 != (ulong *)0x0) {
                puVar21 = puVar14;
              }
            }
LAB_0097ad98:
            puVar14 = puVar21 + 3;
            puVar7 = puVar21 + 1;
            *puVar21 = uVar9;
            puVar21[1] = (ulong)puVar14;
            *(undefined4 *)(puVar21 + 2) = 0;
            *(undefined4 *)((long)puVar21 + 0x14) = 4;
            uVar6 = (uint)puVar17[2];
            if ((uVar6 == 0) || (puVar7 == puVar17 + 1)) {
              puVar16 = puVar19;
            }
            else {
              puVar16 = (ulong *)puVar17[1];
              if (puVar16 == puVar19) {
                uVar9 = (ulong)uVar6;
                puVar10 = puVar19;
                if (4 < uVar9) {
                  FUN_00ffe354(puVar7,puVar14,uVar9,8);
                  puVar10 = (ulong *)puVar17[1];
                  puVar14 = (ulong *)puVar21[1];
                  uVar9 = (ulong)(uint)puVar17[2];
                }
                if (uVar9 != 0) {
                  memcpy(puVar14,puVar10,uVar9 << 3);
                }
                *(uint *)(puVar21 + 2) = uVar6;
                *(undefined4 *)(puVar17 + 2) = 0;
              }
              else {
                *puVar7 = (ulong)puVar16;
                *(int *)(puVar21 + 2) = (int)puVar17[2];
                *(undefined4 *)((long)puVar21 + 0x14) = *(undefined4 *)((long)puVar17 + 0x14);
                puVar17[1] = (ulong)puVar19;
                *(undefined4 *)((long)puVar17 + 0x14) = 0;
                *(undefined4 *)(puVar17 + 2) = 0;
                puVar16 = puVar19;
              }
            }
            *(int *)(param_1 + 0x188) = *(int *)(param_1 + 0x188) + 1;
            if ((ulong *)puVar17[1] != puVar16) {
              free((ulong *)puVar17[1]);
            }
          }
          puVar19 = puVar19 + 7;
        }
        operator_delete(puVar20);
LAB_0097adf0:
        puVar8 = *(undefined8 **)(param_1 + 0x180);
        uVar4 = *(uint *)(param_1 + 400);
        iVar11 = *(int *)(param_1 + 0x188) + 1;
      }
      if (uVar4 == 0) goto LAB_0097aca4;
      uVar5 = uVar4 - 1 & uVar5;
      puVar19 = puVar8 + (ulong)uVar5 * 7;
      uVar9 = puVar8[(ulong)uVar5 * 7];
      if ((uVar9 != param_2) && (uVar9 != 0xfffffffffffffff8)) {
        iVar18 = 1;
        puVar20 = (ulong *)0x0;
        do {
          if ((puVar20 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
            puVar20 = puVar19;
          }
          uVar5 = uVar5 + iVar18;
          iVar18 = iVar18 + 1;
          uVar5 = uVar5 & uVar4 - 1;
          puVar19 = puVar8 + (ulong)uVar5 * 7;
          uVar9 = puVar8[(ulong)uVar5 * 7];
          if (uVar9 == param_2) goto LAB_0097aa68;
        } while (uVar9 != 0xfffffffffffffff8);
        if (puVar20 != (ulong *)0x0) {
          puVar19 = puVar20;
        }
      }
    }
  }
LAB_0097aa68:
  *(int *)(param_1 + 0x188) = iVar11;
  if (*puVar19 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + -1;
  }
  puVar19[1] = (ulong)(puVar19 + 3);
  uVar4 = 0;
  *puVar19 = param_2;
  *(undefined4 *)(puVar19 + 2) = 0;
  *(undefined4 *)((long)puVar19 + 0x14) = 4;
LAB_0097a9e0:
  *(undefined8 *)(puVar19[1] + (ulong)uVar4 * 8) = param_3;
  *(int *)(puVar19 + 2) = (int)puVar19[2] + 1;
  return;
}

