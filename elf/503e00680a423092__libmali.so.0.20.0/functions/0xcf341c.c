// 功能：功能未能确认；可见将 0 写入 puVar10 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00cf341c
// address: 0xcf341c
// body: available
// range: 0xcf341c-0xcf38f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00cf341c(long *param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined8 uVar4;
  code *pcVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  ulong *puVar10;
  ulong uVar11;
  uint uVar12;
  ulong *puVar13;
  uint uVar14;
  uint uVar15;
  ulong *puVar16;
  ulong *puVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  ulong local_10;
  ulong *local_8;
  
  uVar14 = *(uint *)(param_1 + 2);
  uVar6 = (ulong)uVar14;
  lVar8 = *param_1;
  if (uVar14 == 0) {
    lVar20 = *(long *)(param_2 + 0x28) + 0x28;
    lVar19 = *(long *)(*(long *)(param_2 + 0x28) + 0x30);
    if (lVar20 == lVar19) goto LAB_00cf3640;
LAB_00cf34b4:
    iVar21 = 0;
    do {
      if (lVar19 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xcf3548);
        (*pcVar5)();
      }
      if (*(char *)(lVar19 + -8) == '7') {
        if ((*(byte *)(lVar19 + -1) >> 6 & 1) == 0) {
          plVar9 = (long *)(lVar19 + -0x18 + ((ulong)*(uint *)(lVar19 + -4) & 0xfffffff) * -0x18);
        }
        else {
          plVar9 = *(long **)(lVar19 + -0x20);
        }
        cVar3 = *(char *)(*plVar9 + 0x10);
joined_r0x00cf35f0:
        if (cVar3 == '6') {
          local_10 = lVar19 - 0x18;
          uVar14 = *(uint *)(param_1 + 2);
          puVar13 = (ulong *)*param_1;
          if (uVar14 == 0) {
LAB_00cf36d0:
            FUN_00cf3280(param_1,uVar14 * 2);
LAB_00cf36dc:
            FUN_00cf2868(param_1,&local_10,&local_8);
            iVar18 = (int)param_1[1] + 1;
            puVar10 = local_8;
LAB_00cf36a8:
            *(int *)(param_1 + 1) = iVar18;
            if (*puVar10 != 0xfffffffffffffff8) {
              *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
            }
            *puVar10 = local_10;
            *(undefined4 *)(puVar10 + 1) = 0;
          }
          else {
            uVar12 = uVar14 - 1;
            uVar6 = (ulong)(((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9) & uVar12);
            puVar10 = puVar13 + uVar6 * 2;
            uVar11 = puVar13[uVar6 * 2];
            if (local_10 != uVar11) {
              if (uVar11 != 0xfffffffffffffff8) {
                iVar18 = 1;
                puVar16 = (ulong *)0x0;
                do {
                  if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                    puVar16 = puVar10;
                  }
                  uVar15 = (int)uVar6 + iVar18;
                  iVar18 = iVar18 + 1;
                  uVar6 = (ulong)(uVar15 & uVar12);
                  puVar10 = puVar13 + uVar6 * 2;
                  uVar11 = puVar13[uVar6 * 2];
                  if (local_10 == uVar11) goto LAB_00cf35b4;
                } while (uVar11 != 0xfffffffffffffff8);
                if (puVar16 != (ulong *)0x0) {
                  puVar10 = puVar16;
                }
              }
              iVar18 = (int)param_1[1] + 1;
              if (uVar14 * 3 <= (uint)(iVar18 * 4)) goto LAB_00cf36d0;
              if ((uVar14 - *(int *)((long)param_1 + 0xc)) - iVar18 <= uVar14 >> 3) {
                uVar12 = uVar12 | uVar12 >> 1;
                uVar12 = uVar12 | uVar12 >> 2;
                uVar12 = uVar12 | uVar12 >> 4;
                uVar12 = uVar12 | uVar12 >> 8;
                uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
                if (uVar12 < 0x40) {
                  uVar12 = 0x40;
                }
                *(uint *)(param_1 + 2) = uVar12;
                puVar7 = operator_new((ulong)uVar12 << 4);
                *(undefined4 *)(param_1 + 1) = 0;
                *param_1 = (long)puVar7;
                *(undefined4 *)((long)param_1 + 0xc) = 0;
                if (puVar13 == (ulong *)0x0) {
                  puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 2;
                  for (; puVar7 != puVar2; puVar7 = puVar7 + 2) {
                    if (puVar7 != (undefined8 *)0x0) {
                      *puVar7 = 0xfffffffffffffff8;
                    }
                  }
                }
                else {
                  puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 2;
                  while( true ) {
                    puVar10 = puVar13;
                    uVar4 = uRam0000000000000000;
                    if (puVar7 == puVar2) break;
                    if (puVar7 != (undefined8 *)0x0) {
                      *puVar7 = 0xfffffffffffffff8;
                    }
                    puVar7 = puVar7 + 2;
                  }
                  for (; puVar10 != puVar13 + (ulong)uVar14 * 2; puVar10 = puVar10 + 2) {
                    uRam0000000000000000 = *puVar10;
                    if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                       (uRam0000000000000000 != 0xfffffffffffffff0)) {
                      lVar8 = *param_1;
                      if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
                        pcVar5 = (code *)SoftwareBreakpoint(1000,0xcf37f8);
                        (*pcVar5)();
                      }
                      uVar12 = (int)param_1[2] - 1;
                      uVar6 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                      (uint)uRam0000000000000000 >> 9) & uVar12);
                      puVar16 = (ulong *)(lVar8 + uVar6 * 0x10);
                      uVar11 = *(ulong *)(lVar8 + uVar6 * 0x10);
                      if ((uRam0000000000000000 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
                        iVar18 = 1;
                        puVar17 = (ulong *)0x0;
                        do {
                          if ((puVar17 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                            puVar17 = puVar16;
                          }
                          uVar15 = (int)uVar6 + iVar18;
                          iVar18 = iVar18 + 1;
                          uVar6 = (ulong)(uVar15 & uVar12);
                          puVar16 = (ulong *)(lVar8 + uVar6 * 0x10);
                          uVar11 = *(ulong *)(lVar8 + uVar6 * 0x10);
                          if (uRam0000000000000000 == uVar11) goto LAB_00cf37a8;
                        } while (uVar11 != 0xfffffffffffffff8);
                        if (puVar17 != (ulong *)0x0) {
                          puVar16 = puVar17;
                        }
                      }
LAB_00cf37a8:
                      *puVar16 = uRam0000000000000000;
                      uRam0000000000000000 = uVar4;
                      *(int *)(puVar16 + 1) = (int)puVar10[1];
                      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                      uVar4 = uRam0000000000000000;
                    }
                    uRam0000000000000000 = uVar4;
                    uVar4 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar4;
                  operator_delete(puVar13);
                }
                goto LAB_00cf36dc;
              }
              goto LAB_00cf36a8;
            }
          }
LAB_00cf35b4:
          *(int *)(puVar10 + 1) = iVar21;
          iVar21 = iVar21 + 1;
        }
      }
      else if (*(char *)(lVar19 + -8) == '8') {
        if ((*(byte *)(lVar19 + -1) >> 6 & 1) == 0) {
          lVar8 = lVar19 + -0x18 + ((ulong)*(uint *)(lVar19 + -4) & 0xfffffff) * -0x18;
        }
        else {
          lVar8 = *(long *)(lVar19 + -0x20);
        }
        cVar3 = *(char *)(*(long *)(lVar8 + 0x18) + 0x10);
        goto joined_r0x00cf35f0;
      }
      lVar19 = *(long *)(lVar19 + 8);
    } while (lVar20 != lVar19);
    uVar14 = *(uint *)(param_1 + 2);
    uVar6 = (ulong)uVar14;
    lVar8 = *param_1;
    if (uVar14 == 0) goto LAB_00cf3640;
    uVar15 = (uint)(param_2 >> 9) & 0x7fffff;
    uVar12 = (uint)(param_2 >> 4) & 0xfffffff;
    uVar14 = uVar14 - 1;
  }
  else {
    uVar15 = (uint)(param_2 >> 9) & 0x7fffff;
    uVar12 = (uint)(param_2 >> 4) & 0xfffffff;
    uVar14 = uVar14 - 1;
    uVar11 = (ulong)(uVar14 & (uVar15 ^ uVar12));
    lVar20 = uVar11 * 0x10;
    if (param_2 == *(ulong *)(lVar8 + lVar20)) {
LAB_00cf3470:
      if (lVar8 + lVar20 != lVar8 + uVar6 * 0x10) {
        return *(undefined4 *)(lVar8 + lVar20 + 8);
      }
    }
    else if (*(ulong *)(lVar8 + lVar20) != 0xfffffffffffffff8) {
      iVar21 = 1;
      do {
        uVar1 = (int)uVar11 + iVar21;
        iVar21 = iVar21 + 1;
        uVar11 = (ulong)(uVar1 & uVar14);
        lVar20 = uVar11 * 0x10;
        if (param_2 == *(ulong *)(lVar8 + lVar20)) goto LAB_00cf3470;
      } while (*(ulong *)(lVar8 + lVar20) != 0xfffffffffffffff8);
    }
    lVar20 = *(long *)(param_2 + 0x28) + 0x28;
    lVar19 = *(long *)(*(long *)(param_2 + 0x28) + 0x30);
    if (lVar20 != lVar19) goto LAB_00cf34b4;
  }
  uVar11 = (ulong)(uVar14 & (uVar15 ^ uVar12));
  lVar20 = uVar11 * 0x10;
  if (param_2 == *(ulong *)(lVar8 + lVar20)) {
LAB_00cf3520:
    return *(undefined4 *)(lVar8 + lVar20 + 8);
  }
  if (*(ulong *)(lVar8 + lVar20) != 0xfffffffffffffff8) {
    iVar21 = 1;
    do {
      uVar12 = (int)uVar11 + iVar21;
      iVar21 = iVar21 + 1;
      uVar11 = (ulong)(uVar12 & uVar14);
      lVar20 = uVar11 * 0x10;
      if (param_2 == *(ulong *)(lVar8 + lVar20)) goto LAB_00cf3520;
    } while (*(ulong *)(lVar8 + lVar20) != 0xfffffffffffffff8);
  }
LAB_00cf3640:
  return *(undefined4 *)(lVar8 + uVar6 * 0x10 + 8);
}

