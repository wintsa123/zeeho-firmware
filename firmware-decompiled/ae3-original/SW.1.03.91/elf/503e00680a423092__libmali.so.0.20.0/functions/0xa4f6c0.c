// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00a4f6c0
// address: 0xa4f6c0
// body: available
// range: 0xa4f6c0-0xa4fe7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4f6c0(long param_1,ulong param_2,void *param_3,long param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong *puVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  int iVar19;
  ulong *puVar20;
  ulong uVar21;
  size_t __n;
  ulong *puVar22;
  
  uVar10 = *(uint *)(param_1 + 0x1c0);
  puVar22 = *(ulong **)(param_1 + 0x1b0);
  uVar5 = (uint)param_2;
  if (uVar10 == 0) {
LAB_00a4f80c:
    uVar4 = uVar10 * 2 - 1;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 0x1c0) = uVar4;
    puVar7 = operator_new((ulong)uVar4 * 0x28);
    *(undefined8 **)(param_1 + 0x1b0) = puVar7;
    if (puVar22 == (ulong *)0x0) {
      uVar10 = *(uint *)(param_1 + 0x1c0);
      *(undefined4 *)(param_1 + 0x1b8) = 0;
      *(undefined4 *)(param_1 + 0x1bc) = 0;
      puVar1 = puVar7 + (ulong)uVar10 * 5;
      if (puVar7 != puVar1) {
        do {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
          puVar7 = puVar7 + 5;
        } while (puVar1 != puVar7);
        goto LAB_00a4f940;
      }
      iVar13 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x1b8) = 0;
      *(undefined4 *)(param_1 + 0x1bc) = 0;
      puVar1 = puVar7 + (ulong)*(uint *)(param_1 + 0x1c0) * 5;
      for (; puVar7 != puVar1; puVar7 = puVar7 + 5) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
      puVar20 = puVar22 + 3;
      for (puVar17 = puVar22; puVar17 != puVar22 + (ulong)uVar10 * 5; puVar17 = puVar17 + 5) {
        uVar8 = *puVar17;
        if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
          lVar14 = *(long *)(param_1 + 0x1b0);
          if (*(int *)(param_1 + 0x1c0) == 0) goto LAB_00a4fa1c;
          uVar11 = *(int *)(param_1 + 0x1c0) - 1;
          uVar4 = ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar11;
          puVar16 = (ulong *)(lVar14 + (ulong)uVar4 * 0x28);
          uVar12 = *(ulong *)(lVar14 + (ulong)uVar4 * 0x28);
          if ((uVar8 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
            iVar13 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                puVar15 = puVar16;
              }
              uVar4 = uVar4 + iVar13;
              iVar13 = iVar13 + 1;
              uVar4 = uVar4 & uVar11;
              puVar16 = (ulong *)(lVar14 + (ulong)uVar4 * 0x28);
              uVar12 = *(ulong *)(lVar14 + (ulong)uVar4 * 0x28);
              if (uVar8 == uVar12) goto LAB_00a4f8e8;
            } while (uVar12 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              puVar16 = puVar15;
            }
          }
LAB_00a4f8e8:
          puVar15 = puVar16 + 3;
          puVar6 = puVar16 + 1;
          *puVar16 = uVar8;
          puVar16[1] = (ulong)puVar15;
          *(undefined4 *)(puVar16 + 2) = 0;
          *(undefined4 *)((long)puVar16 + 0x14) = 4;
          uVar4 = (uint)puVar17[2];
          if ((uVar4 == 0) || (puVar6 == puVar17 + 1)) {
            puVar18 = puVar20;
          }
          else {
            puVar18 = (ulong *)puVar17[1];
            if (puVar18 == puVar20) {
              uVar8 = (ulong)uVar4;
              puVar9 = puVar20;
              if (4 < uVar8) {
                FUN_00ffe354(puVar6,puVar15,uVar8,4);
                puVar9 = (ulong *)puVar17[1];
                uVar8 = (ulong)(uint)puVar17[2];
                puVar15 = (ulong *)puVar16[1];
              }
              if (uVar8 != 0) {
                memcpy(puVar15,puVar9,uVar8 << 2);
              }
              *(uint *)(puVar16 + 2) = uVar4;
              *(undefined4 *)(puVar17 + 2) = 0;
            }
            else {
              *puVar6 = (ulong)puVar18;
              *(int *)(puVar16 + 2) = (int)puVar17[2];
              *(undefined4 *)((long)puVar16 + 0x14) = *(undefined4 *)((long)puVar17 + 0x14);
              puVar17[1] = (ulong)puVar20;
              *(undefined4 *)((long)puVar17 + 0x14) = 0;
              *(undefined4 *)(puVar17 + 2) = 0;
              puVar18 = puVar20;
            }
          }
          *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + 1;
          if ((ulong *)puVar17[1] != puVar18) {
            free((ulong *)puVar17[1]);
          }
        }
        puVar20 = puVar20 + 5;
      }
      operator_delete(puVar22);
LAB_00a4f940:
      puVar7 = *(undefined8 **)(param_1 + 0x1b0);
      uVar10 = *(uint *)(param_1 + 0x1c0);
      iVar13 = *(int *)(param_1 + 0x1b8) + 1;
    }
    if (uVar10 == 0) {
LAB_00a4fa0c:
      *(int *)(param_1 + 0x1b8) = iVar13;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xa4fa1c);
      (*pcVar3)();
    }
    uVar5 = uVar10 - 1 & (uVar5 >> 4 ^ uVar5 >> 9);
    puVar22 = puVar7 + (ulong)uVar5 * 5;
    uVar8 = puVar7[(ulong)uVar5 * 5];
    puVar20 = puVar22;
    if ((uVar8 != param_2) && (uVar8 != 0xfffffffffffffff8)) {
      iVar19 = 1;
      puVar17 = (ulong *)0x0;
      do {
        if ((puVar17 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar17 = puVar22;
        }
        uVar5 = uVar5 + iVar19;
        iVar19 = iVar19 + 1;
        uVar5 = uVar5 & uVar10 - 1;
        puVar22 = puVar7 + (ulong)uVar5 * 5;
        uVar8 = puVar7[(ulong)uVar5 * 5];
        puVar20 = puVar22;
        if (uVar8 == param_2) goto LAB_00a4f7cc;
      } while (uVar8 != 0xfffffffffffffff8);
      puVar20 = puVar17;
      if (puVar17 == (ulong *)0x0) {
        puVar20 = puVar22;
      }
    }
  }
  else {
    uVar2 = uVar10 - 1;
    uVar4 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar5 >> 9;
    uVar11 = uVar2 & uVar4;
    puVar20 = puVar22 + (ulong)uVar11 * 5;
    uVar8 = puVar22[(ulong)uVar11 * 5];
    if (uVar8 == param_2) {
LAB_00a4f71c:
      uVar12 = (ulong)(uint)puVar20[2];
      uVar8 = *(uint *)((long)puVar20 + 0x14) - uVar12;
      goto LAB_00a4f728;
    }
    if (uVar8 != 0xfffffffffffffff8) {
      iVar13 = 1;
      puVar17 = (ulong *)0x0;
      do {
        if ((puVar17 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar17 = puVar20;
        }
        uVar11 = uVar11 + iVar13;
        iVar13 = iVar13 + 1;
        uVar11 = uVar11 & uVar2;
        puVar20 = puVar22 + (ulong)uVar11 * 5;
        uVar8 = puVar22[(ulong)uVar11 * 5];
        if (uVar8 == param_2) goto LAB_00a4f71c;
      } while (uVar8 != 0xfffffffffffffff8);
      if (puVar17 != (ulong *)0x0) {
        puVar20 = puVar17;
      }
    }
    iVar13 = *(int *)(param_1 + 0x1b8) + 1;
    if (uVar10 * 3 <= (uint)(iVar13 * 4)) goto LAB_00a4f80c;
    if ((uVar10 - *(int *)(param_1 + 0x1bc)) - iVar13 <= uVar10 >> 3) {
      uVar2 = uVar2 | uVar2 >> 1;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      uVar5 = (uVar2 | uVar2 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      *(uint *)(param_1 + 0x1c0) = uVar5;
      puVar7 = operator_new((ulong)uVar5 * 0x28);
      *(undefined8 **)(param_1 + 0x1b0) = puVar7;
      if (puVar22 == (ulong *)0x0) {
        uVar10 = *(uint *)(param_1 + 0x1c0);
        *(undefined4 *)(param_1 + 0x1b8) = 0;
        *(undefined4 *)(param_1 + 0x1bc) = 0;
        puVar1 = puVar7 + (ulong)uVar10 * 5;
        if (puVar7 != puVar1) {
          do {
            if (puVar7 != (undefined8 *)0x0) {
              *puVar7 = 0xfffffffffffffff8;
            }
            puVar7 = puVar7 + 5;
          } while (puVar1 != puVar7);
          goto LAB_00a4fb58;
        }
        iVar13 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x1b8) = 0;
        *(undefined4 *)(param_1 + 0x1bc) = 0;
        puVar1 = puVar7 + (ulong)*(uint *)(param_1 + 0x1c0) * 5;
        for (; puVar7 != puVar1; puVar7 = puVar7 + 5) {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
        }
        puVar20 = puVar22 + 3;
        for (puVar17 = puVar22; puVar17 != puVar22 + (ulong)uVar10 * 5; puVar17 = puVar17 + 5) {
          uVar8 = *puVar17;
          if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
            lVar14 = *(long *)(param_1 + 0x1b0);
            if (*(int *)(param_1 + 0x1c0) == 0) {
LAB_00a4fa1c:
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xa4fa28);
              uRam0000000000000000 = uVar8;
              (*pcVar3)();
            }
            uVar11 = *(int *)(param_1 + 0x1c0) - 1;
            uVar5 = ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar11;
            puVar16 = (ulong *)(lVar14 + (ulong)uVar5 * 0x28);
            uVar12 = *(ulong *)(lVar14 + (ulong)uVar5 * 0x28);
            if ((uVar8 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
              iVar13 = 1;
              puVar15 = (ulong *)0x0;
              do {
                if ((puVar15 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                  puVar15 = puVar16;
                }
                uVar5 = uVar5 + iVar13 & uVar11;
                iVar13 = iVar13 + 1;
                puVar16 = (ulong *)(lVar14 + (ulong)uVar5 * 0x28);
                uVar12 = *(ulong *)(lVar14 + (ulong)uVar5 * 0x28);
                if (uVar8 == uVar12) goto LAB_00a4fb00;
              } while (uVar12 != 0xfffffffffffffff8);
              if (puVar15 != (ulong *)0x0) {
                puVar16 = puVar15;
              }
            }
LAB_00a4fb00:
            puVar15 = puVar16 + 3;
            puVar6 = puVar16 + 1;
            *puVar16 = uVar8;
            puVar16[1] = (ulong)puVar15;
            *(undefined4 *)(puVar16 + 2) = 0;
            *(undefined4 *)((long)puVar16 + 0x14) = 4;
            uVar5 = (uint)puVar17[2];
            if ((uVar5 == 0) || (puVar6 == puVar17 + 1)) {
              puVar18 = puVar20;
            }
            else {
              puVar18 = (ulong *)puVar17[1];
              if (puVar18 == puVar20) {
                uVar8 = (ulong)uVar5;
                puVar9 = puVar20;
                if (4 < uVar8) {
                  FUN_00ffe354(puVar6,puVar15,uVar8,4);
                  puVar9 = (ulong *)puVar17[1];
                  uVar8 = (ulong)(uint)puVar17[2];
                  puVar15 = (ulong *)puVar16[1];
                }
                if (uVar8 != 0) {
                  memcpy(puVar15,puVar9,uVar8 << 2);
                }
                *(uint *)(puVar16 + 2) = uVar5;
                *(undefined4 *)(puVar17 + 2) = 0;
              }
              else {
                *puVar6 = (ulong)puVar18;
                *(int *)(puVar16 + 2) = (int)puVar17[2];
                *(undefined4 *)((long)puVar16 + 0x14) = *(undefined4 *)((long)puVar17 + 0x14);
                puVar17[1] = (ulong)puVar20;
                *(undefined4 *)((long)puVar17 + 0x14) = 0;
                *(undefined4 *)(puVar17 + 2) = 0;
                puVar18 = puVar20;
              }
            }
            *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + 1;
            if ((ulong *)puVar17[1] != puVar18) {
              free((ulong *)puVar17[1]);
            }
          }
          puVar20 = puVar20 + 5;
        }
        operator_delete(puVar22);
LAB_00a4fb58:
        puVar7 = *(undefined8 **)(param_1 + 0x1b0);
        uVar10 = *(uint *)(param_1 + 0x1c0);
        iVar13 = *(int *)(param_1 + 0x1b8) + 1;
      }
      if (uVar10 == 0) goto LAB_00a4fa0c;
      uVar4 = uVar10 - 1 & uVar4;
      puVar20 = puVar7 + (ulong)uVar4 * 5;
      uVar8 = puVar7[(ulong)uVar4 * 5];
      if ((uVar8 != param_2) && (uVar8 != 0xfffffffffffffff8)) {
        iVar19 = 1;
        puVar22 = (ulong *)0x0;
        do {
          if ((puVar22 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
            puVar22 = puVar20;
          }
          uVar4 = uVar4 + iVar19;
          iVar19 = iVar19 + 1;
          uVar4 = uVar4 & uVar10 - 1;
          puVar20 = puVar7 + (ulong)uVar4 * 5;
          uVar8 = puVar7[(ulong)uVar4 * 5];
          if (uVar8 == param_2) goto LAB_00a4f7cc;
        } while (uVar8 != 0xfffffffffffffff8);
        if (puVar22 == (ulong *)0x0) {
          puVar22 = puVar20;
        }
        puVar20 = puVar22;
      }
    }
  }
LAB_00a4f7cc:
  *(int *)(param_1 + 0x1b8) = iVar13;
  if (*puVar20 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + -1;
  }
  puVar20[1] = (ulong)(puVar20 + 3);
  uVar12 = 0;
  *puVar20 = param_2;
  uVar8 = 4;
  *(undefined4 *)(puVar20 + 2) = 0;
  *(undefined4 *)((long)puVar20 + 0x14) = 4;
LAB_00a4f728:
  __n = param_4 << 2;
  uVar21 = (long)__n >> 2;
  if (uVar8 < uVar21) {
    FUN_00ffe354(puVar20 + 1,puVar20 + 3,uVar12 + uVar21,4);
    uVar12 = (ulong)(uint)puVar20[2];
  }
  if (__n != 0) {
    memcpy((void *)(puVar20[1] + uVar12 * 4),param_3,__n);
    uVar12 = (ulong)(uint)puVar20[2];
  }
  *(int *)(puVar20 + 2) = (int)uVar12 + (int)uVar21;
  return;
}

