// 功能：功能未能确认；可见将 param_3 写入 lVar11 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00b6aba8
// address: 0xb6aba8
// body: available
// range: 0xb6aba8-0xb6b84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6aba8(long *param_1,ulong param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  ulong *puVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  
  uVar8 = *(uint *)(param_1 + 2);
  plVar10 = param_1 + 1;
  if ((uVar8 != 0) && (lVar11 = param_1[1], *(uint *)(lVar11 + 0xc) < *(uint *)(lVar11 + 8))) {
    lVar11 = lVar11 + (ulong)uVar8 * 0x10;
    uVar14 = (ulong)*(uint *)(lVar11 + -4);
    if (*(uint *)(lVar11 + -4) != 0) goto LAB_00b6af44;
LAB_00b6ac00:
    puVar16 = *(ulong **)(lVar11 + -0x10);
    if ((*(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3) <
        (*(uint *)((*puVar16 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar16 >> 1) & 3)) {
      uVar14 = FUN_00ff1ef4(plVar10,uVar8 - 1);
      if (uVar14 == 0) {
        *(ulong *)*param_1 = param_2;
      }
      else {
        uVar20 = uVar14 & 0x3f;
        uVar14 = uVar14 & 0xffffffffffffffc0;
        if ((*(ulong *)(uVar14 + (uVar20 + 0x10) * 8) == param_4) &&
           (lVar11 = uVar14 + uVar20 * 0x10, *(ulong *)(lVar11 + 8) == param_2)) {
          puVar16 = *(ulong **)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10 + -0x10);
          FUN_00ff1fa0(plVar10,*(uint *)(param_1 + 2) - 1);
          uVar18 = *puVar16;
          if (((*(uint *)((param_3 & 0xfffffffffffffff8) + 0x18) | (uint)(param_3 >> 1) & 3) <=
               (*(uint *)((uVar18 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar18 >> 1) & 3)) &&
             ((param_4 != puVar16[0x10] || (param_3 != uVar18)))) {
            lVar9 = param_1[2];
            *(ulong *)(lVar11 + 8) = param_3;
            uVar8 = (int)lVar9 - 1;
            uVar14 = (ulong)uVar8;
            if (uVar8 == 0) {
              return;
            }
            plVar10 = (long *)param_1[1];
            do {
              uVar8 = (int)uVar14 - 1;
              uVar14 = (ulong)uVar8;
              if (uVar8 == 0) {
                *(ulong *)(*plVar10 + (ulong)*(uint *)((long)plVar10 + 0xc) * 8 + 0x58) = param_3;
                return;
              }
              *(ulong *)(plVar10[uVar14 * 2] +
                        ((ulong)*(uint *)((long)plVar10 + uVar14 * 0x10 + 0xc) + 0xc) * 8) = param_3
              ;
              plVar10 = (long *)param_1[1];
            } while (*(int *)((long)plVar10 + uVar14 * 0x10 + 0xc) ==
                     (int)plVar10[uVar14 * 2 + 1] + -1);
            return;
          }
          param_2 = *(ulong *)(uVar14 + uVar20 * 0x10);
          FUN_00b672a0(param_1,0);
        }
      }
      uVar8 = *(uint *)(param_1 + 2);
      lVar11 = param_1[1] + (ulong)uVar8 * 0x10;
      uVar7 = *(uint *)(lVar11 + -8);
      uVar13 = *(uint *)(lVar11 + -4);
      uVar14 = (ulong)uVar13;
      puVar16 = *(ulong **)(lVar11 + -0x10);
      bVar6 = uVar13 == uVar7;
      if (uVar13 == 0) goto LAB_00b6ac80;
      goto LAB_00b6af54;
    }
    uVar7 = *(uint *)(lVar11 + -8);
    bVar6 = uVar7 == 0;
LAB_00b6ac80:
    iVar12 = (int)uVar14;
    if (bVar6) {
      uVar7 = uVar7 + 1;
      puVar16[uVar14 * 2] = param_2;
      puVar16[uVar14 * 2 + 1] = param_3;
      puVar16[uVar14 + 0x10] = param_4;
    }
    else if ((param_4 == puVar16[uVar14 + 0x10]) && (param_3 == puVar16[uVar14 * 2])) {
      puVar16[uVar14 * 2] = param_2;
    }
    else {
      if (uVar7 == 8) goto LAB_00b6af74;
      iVar5 = uVar7 - iVar12;
      iVar1 = iVar12 + 1;
      iVar2 = iVar5 + -1;
      if (iVar5 != 0) {
        uVar18 = (ulong)(uint)(iVar12 + iVar2);
        uVar20 = (ulong)(uint)(iVar1 + iVar2);
        iVar3 = iVar5 + -2;
        puVar16[uVar20 * 2] = puVar16[uVar18 * 2];
        puVar16[uVar20 * 2 + 1] = puVar16[uVar18 * 2 + 1];
        puVar16[uVar20 + 0x10] = puVar16[uVar18 + 0x10];
        if (iVar2 != 0) {
          uVar18 = (ulong)(uint)(iVar12 + iVar3);
          uVar20 = (ulong)(uint)(iVar1 + iVar3);
          iVar2 = iVar5 + -3;
          puVar16[uVar20 * 2] = puVar16[uVar18 * 2];
          puVar16[uVar20 * 2 + 1] = puVar16[uVar18 * 2 + 1];
          puVar16[uVar20 + 0x10] = puVar16[uVar18 + 0x10];
          if (iVar3 != 0) {
            uVar18 = (ulong)(uint)(iVar12 + iVar2);
            uVar20 = (ulong)(uint)(iVar1 + iVar2);
            iVar3 = iVar5 + -4;
            puVar16[uVar20 * 2] = puVar16[uVar18 * 2];
            puVar16[uVar20 * 2 + 1] = puVar16[uVar18 * 2 + 1];
            puVar16[uVar20 + 0x10] = puVar16[uVar18 + 0x10];
            if (iVar2 != 0) {
              uVar18 = (ulong)(uint)(iVar12 + iVar3);
              uVar20 = (ulong)(uint)(iVar1 + iVar3);
              iVar2 = iVar5 + -5;
              puVar16[uVar20 * 2] = puVar16[uVar18 * 2];
              puVar16[uVar20 * 2 + 1] = puVar16[uVar18 * 2 + 1];
              puVar16[uVar20 + 0x10] = puVar16[uVar18 + 0x10];
              if (iVar3 != 0) {
                uVar18 = (ulong)(uint)(iVar12 + iVar2);
                uVar20 = (ulong)(uint)(iVar1 + iVar2);
                iVar3 = iVar5 + -6;
                puVar16[uVar20 * 2] = puVar16[uVar18 * 2];
                puVar16[uVar20 * 2 + 1] = puVar16[uVar18 * 2 + 1];
                puVar16[uVar20 + 0x10] = puVar16[uVar18 + 0x10];
                if (iVar2 != 0) {
                  uVar18 = (ulong)(uint)(iVar12 + iVar3);
                  uVar20 = (ulong)(uint)(iVar1 + iVar3);
                  iVar2 = iVar5 + -7;
                  puVar16[uVar20 * 2] = puVar16[uVar18 * 2];
                  puVar16[uVar20 * 2 + 1] = puVar16[uVar18 * 2 + 1];
                  puVar16[uVar20 + 0x10] = puVar16[uVar18 + 0x10];
                  if (iVar3 != 0) {
                    uVar18 = (ulong)(uint)(iVar12 + iVar2);
                    uVar20 = (ulong)(uint)(iVar1 + iVar2);
                    puVar16[uVar20 * 2] = puVar16[uVar18 * 2];
                    puVar16[uVar20 * 2 + 1] = puVar16[uVar18 * 2 + 1];
                    puVar16[uVar20 + 0x10] = puVar16[uVar18 + 0x10];
                    if (iVar2 != 0) {
                      uVar18 = (ulong)(uint)(iVar12 + iVar5 + -8);
                      uVar20 = (ulong)(uint)(iVar1 + iVar5 + -8);
                      puVar16[uVar20 * 2] = puVar16[uVar18 * 2];
                      puVar16[uVar20 * 2 + 1] = puVar16[uVar18 * 2 + 1];
                      puVar16[uVar20 + 0x10] = puVar16[uVar18 + 0x10];
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar7 = uVar7 + 1;
      puVar16[uVar14 * 2] = param_2;
      puVar16[uVar14 * 2 + 1] = param_3;
      puVar16[uVar14 + 0x10] = param_4;
    }
LAB_00b6aec0:
    uVar8 = *(uint *)(param_1 + 2);
    if (8 < uVar7) goto LAB_00b6af74;
    lVar11 = param_1[1];
LAB_00b6aed0:
    uVar13 = uVar8 - 1;
    *(uint *)(lVar11 + (ulong)uVar13 * 0x10 + 8) = uVar7;
    goto joined_r0x00b6aee0;
  }
  uVar8 = *(uint *)(*param_1 + 0xc0);
  FUN_00ff1fa0(plVar10,(ulong)uVar8);
  lVar11 = param_1[1] + (ulong)uVar8 * 0x10;
  *(int *)(lVar11 + 0xc) = *(int *)(lVar11 + 0xc) + 1;
  uVar8 = *(uint *)(param_1 + 2);
  lVar11 = param_1[1] + (ulong)uVar8 * 0x10;
  uVar14 = (ulong)*(uint *)(lVar11 + -4);
  if (*(uint *)(lVar11 + -4) == 0) goto LAB_00b6ac00;
LAB_00b6af44:
  uVar7 = *(uint *)(lVar11 + -8);
  puVar16 = *(ulong **)(lVar11 + -0x10);
  bVar6 = (uint)uVar14 == uVar7;
LAB_00b6af54:
  uVar13 = (uint)uVar14;
  uVar20 = (ulong)(uVar13 - 1);
  if ((param_4 == puVar16[uVar20 + 0x10]) && (param_2 == puVar16[uVar20 * 2 + 1])) {
    *(uint *)(lVar11 + -4) = uVar13 - 1;
    if ((uVar13 == uVar7) ||
       ((param_4 != puVar16[uVar14 + 0x10] || (param_3 != puVar16[uVar14 * 2])))) {
      puVar16[uVar20 * 2 + 1] = param_3;
    }
    else {
      uVar18 = (ulong)(uVar13 + 1);
      puVar16[uVar20 * 2 + 1] = puVar16[uVar14 * 2 + 1];
      if (uVar7 != uVar13 + 1) {
        puVar16[uVar14 * 2] = puVar16[uVar18 * 2];
        puVar16[uVar14 * 2 + 1] = puVar16[uVar18 * 2 + 1];
        puVar16[uVar14 + 0x10] = puVar16[uVar18 + 0x10];
        if (uVar7 != uVar13 + 2) {
          uVar20 = (ulong)(uVar13 + 2);
          uVar14 = (ulong)(uVar13 + 3);
          puVar16[uVar18 * 2] = puVar16[uVar20 * 2];
          puVar16[uVar18 * 2 + 1] = puVar16[uVar20 * 2 + 1];
          puVar16[uVar18 + 0x10] = puVar16[uVar20 + 0x10];
          if (uVar7 != uVar13 + 3) {
            uVar18 = (ulong)(uVar13 + 4);
            puVar16[uVar20 * 2] = puVar16[uVar14 * 2];
            puVar16[uVar20 * 2 + 1] = puVar16[uVar14 * 2 + 1];
            puVar16[uVar20 + 0x10] = puVar16[uVar14 + 0x10];
            if (uVar7 != uVar13 + 4) {
              uVar20 = (ulong)(uVar13 + 5);
              puVar16[uVar14 * 2] = puVar16[uVar18 * 2];
              puVar16[uVar14 * 2 + 1] = puVar16[uVar18 * 2 + 1];
              puVar16[uVar14 + 0x10] = puVar16[uVar18 + 0x10];
              if (uVar7 != uVar13 + 5) {
                uVar14 = (ulong)(uVar13 + 6);
                puVar16[uVar18 * 2] = puVar16[uVar20 * 2];
                puVar16[uVar18 * 2 + 1] = puVar16[uVar20 * 2 + 1];
                puVar16[uVar18 + 0x10] = puVar16[uVar20 + 0x10];
                if (uVar7 != uVar13 + 6) {
                  uVar18 = (ulong)(uVar13 + 7);
                  puVar16[uVar20 * 2] = puVar16[uVar14 * 2];
                  puVar16[uVar20 * 2 + 1] = puVar16[uVar14 * 2 + 1];
                  puVar16[uVar20 + 0x10] = puVar16[uVar14 + 0x10];
                  if (uVar7 != uVar13 + 7) {
                    uVar20 = (ulong)(uVar13 + 8);
                    puVar16[uVar14 * 2] = puVar16[uVar18 * 2];
                    puVar16[uVar14 * 2 + 1] = puVar16[uVar18 * 2 + 1];
                    puVar16[uVar14 + 0x10] = puVar16[uVar18 + 0x10];
                    if (uVar7 != uVar13 + 8) {
                      puVar16[uVar18 * 2] = puVar16[uVar20 * 2];
                      puVar16[uVar18 * 2 + 1] = puVar16[uVar20 * 2 + 1];
                      puVar16[uVar18 + 0x10] = puVar16[uVar20 + 0x10];
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar7 = uVar7 - 1;
    }
    goto LAB_00b6aec0;
  }
  if (uVar13 != 8) goto LAB_00b6ac80;
LAB_00b6af74:
  FUN_00b6a654(param_1,uVar8 - 1);
  uVar8 = *(uint *)(param_1 + 2);
  lVar9 = param_1[1];
  lVar11 = lVar9 + (ulong)uVar8 * 0x10;
  uVar13 = *(uint *)(lVar11 + -4);
  uVar7 = *(uint *)(lVar11 + -8);
  lVar19 = *(long *)(lVar11 + -0x10);
  bVar6 = uVar13 == uVar7;
  if (uVar13 == 0) {
LAB_00b6afa8:
    if (bVar6) {
      uVar7 = uVar7 + 1;
      lVar11 = (ulong)uVar13 * 0x10;
      *(ulong *)(lVar19 + lVar11) = param_2;
      *(ulong *)(lVar19 + lVar11 + 8) = param_3;
      *(ulong *)(lVar19 + ((ulong)uVar13 + 0x10) * 8) = param_4;
      uVar8 = *(uint *)(param_1 + 2);
      lVar9 = param_1[1];
    }
    else {
      uVar14 = (ulong)uVar13;
      lVar11 = lVar19 + uVar14 * 8;
      if ((param_4 != *(ulong *)(lVar11 + 0x80)) || (param_3 != *(ulong *)(lVar19 + uVar14 * 0x10)))
      {
        if (uVar7 == 8) goto LAB_00b6b224;
        iVar2 = uVar7 - uVar13;
        iVar12 = uVar13 + 1;
        iVar1 = iVar2 + -1;
        if (iVar2 != 0) {
          lVar17 = (ulong)(uVar13 + iVar1) * 0x10;
          lVar9 = (ulong)(uint)(iVar1 + iVar12) * 0x10;
          iVar5 = iVar2 + -2;
          *(undefined8 *)(lVar19 + lVar9) = *(undefined8 *)(lVar19 + lVar17);
          *(undefined8 *)(lVar19 + lVar9 + 8) = *(undefined8 *)(lVar19 + lVar17 + 8);
          *(undefined8 *)(lVar19 + ((ulong)(uint)(iVar1 + iVar12) + 0x10) * 8) =
               *(undefined8 *)(lVar19 + ((ulong)(uVar13 + iVar1) + 0x10) * 8);
          if (iVar1 != 0) {
            lVar17 = (ulong)(uVar13 + iVar5) * 0x10;
            lVar9 = (ulong)(uint)(iVar12 + iVar5) * 0x10;
            iVar1 = iVar2 + -3;
            *(undefined8 *)(lVar19 + lVar9) = *(undefined8 *)(lVar19 + lVar17);
            *(undefined8 *)(lVar19 + lVar9 + 8) = *(undefined8 *)(lVar19 + lVar17 + 8);
            *(undefined8 *)(lVar19 + ((ulong)(uint)(iVar12 + iVar5) + 0x10) * 8) =
                 *(undefined8 *)(lVar19 + ((ulong)(uVar13 + iVar5) + 0x10) * 8);
            if (iVar5 != 0) {
              lVar17 = (ulong)(uVar13 + iVar1) * 0x10;
              lVar9 = (ulong)(uint)(iVar12 + iVar1) * 0x10;
              iVar5 = iVar2 + -4;
              *(undefined8 *)(lVar19 + lVar9) = *(undefined8 *)(lVar19 + lVar17);
              *(undefined8 *)(lVar19 + lVar9 + 8) = *(undefined8 *)(lVar19 + lVar17 + 8);
              *(undefined8 *)(lVar19 + ((ulong)(uint)(iVar12 + iVar1) + 0x10) * 8) =
                   *(undefined8 *)(lVar19 + ((ulong)(uVar13 + iVar1) + 0x10) * 8);
              if (iVar1 != 0) {
                lVar17 = (ulong)(uVar13 + iVar5) * 0x10;
                lVar9 = (ulong)(uint)(iVar12 + iVar5) * 0x10;
                iVar1 = iVar2 + -5;
                *(undefined8 *)(lVar19 + lVar9) = *(undefined8 *)(lVar19 + lVar17);
                *(undefined8 *)(lVar19 + lVar9 + 8) = *(undefined8 *)(lVar19 + lVar17 + 8);
                *(undefined8 *)(lVar19 + ((ulong)(uint)(iVar12 + iVar5) + 0x10) * 8) =
                     *(undefined8 *)(lVar19 + ((ulong)(uVar13 + iVar5) + 0x10) * 8);
                if (iVar5 != 0) {
                  lVar17 = (ulong)(uVar13 + iVar1) * 0x10;
                  lVar9 = (ulong)(uint)(iVar12 + iVar1) * 0x10;
                  iVar5 = iVar2 + -6;
                  *(undefined8 *)(lVar19 + lVar9) = *(undefined8 *)(lVar19 + lVar17);
                  *(undefined8 *)(lVar19 + lVar9 + 8) = *(undefined8 *)(lVar19 + lVar17 + 8);
                  *(undefined8 *)(lVar19 + ((ulong)(uint)(iVar12 + iVar1) + 0x10) * 8) =
                       *(undefined8 *)(lVar19 + ((ulong)(uVar13 + iVar1) + 0x10) * 8);
                  if (iVar1 != 0) {
                    lVar17 = (ulong)(uVar13 + iVar5) * 0x10;
                    lVar9 = (ulong)(uint)(iVar12 + iVar5) * 0x10;
                    iVar1 = iVar2 + -7;
                    *(undefined8 *)(lVar19 + lVar9) = *(undefined8 *)(lVar19 + lVar17);
                    *(undefined8 *)(lVar19 + lVar9 + 8) = *(undefined8 *)(lVar19 + lVar17 + 8);
                    *(undefined8 *)(lVar19 + ((ulong)(uint)(iVar12 + iVar5) + 0x10) * 8) =
                         *(undefined8 *)(lVar19 + ((ulong)(uVar13 + iVar5) + 0x10) * 8);
                    if (iVar5 != 0) {
                      lVar17 = (ulong)(uVar13 + iVar1) * 0x10;
                      lVar9 = (ulong)(uint)(iVar12 + iVar1) * 0x10;
                      *(undefined8 *)(lVar19 + lVar9) = *(undefined8 *)(lVar19 + lVar17);
                      *(undefined8 *)(lVar19 + lVar9 + 8) = *(undefined8 *)(lVar19 + lVar17 + 8);
                      *(undefined8 *)(lVar19 + ((ulong)(uint)(iVar12 + iVar1) + 0x10) * 8) =
                           *(undefined8 *)(lVar19 + ((ulong)(uVar13 + iVar1) + 0x10) * 8);
                      if (iVar1 != 0) {
                        uVar18 = (ulong)(uVar13 + iVar2 + -8);
                        uVar20 = (ulong)(uint)(iVar12 + iVar2 + -8);
                        lVar17 = uVar18 * 0x10;
                        lVar9 = uVar20 * 0x10;
                        *(undefined8 *)(lVar19 + lVar9) = *(undefined8 *)(lVar19 + lVar17);
                        *(undefined8 *)(lVar19 + lVar9 + 8) = *(undefined8 *)(lVar19 + lVar17 + 8);
                        *(undefined8 *)(lVar19 + (uVar20 + 0x10) * 8) =
                             *(undefined8 *)(lVar19 + (uVar18 + 0x10) * 8);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar7 = uVar7 + 1;
        *(ulong *)(lVar19 + uVar14 * 0x10) = param_2;
        *(ulong *)(lVar19 + uVar14 * 0x10 + 8) = param_3;
        *(ulong *)(lVar11 + 0x80) = param_4;
        uVar8 = *(uint *)(param_1 + 2);
        lVar11 = param_1[1];
        goto LAB_00b6aed0;
      }
      *(ulong *)(lVar19 + uVar14 * 0x10) = param_2;
      uVar8 = *(uint *)(param_1 + 2);
      lVar9 = param_1[1];
    }
  }
  else {
    uVar4 = uVar13 - 1;
    if ((param_4 == *(ulong *)(lVar19 + ((ulong)uVar4 + 0x10) * 8)) &&
       (lVar17 = lVar19 + (ulong)uVar4 * 0x10, param_2 == *(ulong *)(lVar17 + 8))) {
      *(uint *)(lVar11 + -4) = uVar4;
      if (uVar13 != uVar7) {
        lVar11 = (ulong)uVar13 + 0x10;
        if ((param_4 == *(ulong *)(lVar19 + lVar11 * 8)) &&
           (lVar9 = (ulong)uVar13 * 0x10, param_3 == *(ulong *)(lVar19 + lVar9))) {
          uVar8 = uVar13 + 1;
          *(undefined8 *)(lVar17 + 8) = *(undefined8 *)(lVar19 + lVar9 + 8);
          if (uVar7 != uVar8) {
            uVar4 = uVar13 + 2;
            lVar17 = (ulong)uVar8 + 0x10;
            lVar15 = (ulong)uVar8 * 0x10;
            *(undefined8 *)(lVar19 + lVar9) = *(undefined8 *)(lVar19 + lVar15);
            *(undefined8 *)(lVar19 + lVar9 + 8) = *(undefined8 *)(lVar19 + lVar15 + 8);
            *(undefined8 *)(lVar19 + lVar11 * 8) = *(undefined8 *)(lVar19 + lVar17 * 8);
            if (uVar7 != uVar4) {
              lVar11 = (ulong)uVar4 + 0x10;
              lVar9 = (ulong)uVar4 * 0x10;
              uVar14 = (ulong)(uVar13 + 3);
              *(undefined8 *)(lVar19 + lVar15) = *(undefined8 *)(lVar19 + lVar9);
              *(undefined8 *)(lVar19 + lVar15 + 8) = *(undefined8 *)(lVar19 + lVar9 + 8);
              *(undefined8 *)(lVar19 + lVar17 * 8) = *(undefined8 *)(lVar19 + lVar11 * 8);
              if (uVar7 != uVar13 + 3) {
                uVar8 = uVar13 + 4;
                *(undefined8 *)(lVar19 + lVar9) = *(undefined8 *)(lVar19 + uVar14 * 0x10);
                *(undefined8 *)(lVar19 + lVar9 + 8) = *(undefined8 *)(lVar19 + uVar14 * 0x10 + 8);
                *(undefined8 *)(lVar19 + lVar11 * 8) = *(undefined8 *)(lVar19 + (uVar14 + 0x10) * 8)
                ;
                if (uVar7 != uVar8) {
                  lVar11 = (ulong)uVar8 + 0x10;
                  lVar9 = (ulong)uVar8 * 0x10;
                  uVar8 = uVar13 + 5;
                  *(undefined8 *)(lVar19 + uVar14 * 0x10) = *(undefined8 *)(lVar19 + lVar9);
                  *(undefined8 *)(lVar19 + uVar14 * 0x10 + 8) = *(undefined8 *)(lVar19 + lVar9 + 8);
                  *(undefined8 *)(lVar19 + (uVar14 + 0x10) * 8) =
                       *(undefined8 *)(lVar19 + lVar11 * 8);
                  if (uVar7 != uVar8) {
                    lVar17 = (ulong)uVar8 + 0x10;
                    lVar15 = (ulong)uVar8 * 0x10;
                    uVar8 = uVar13 + 6;
                    *(undefined8 *)(lVar19 + lVar9) = *(undefined8 *)(lVar19 + lVar15);
                    *(undefined8 *)(lVar19 + lVar9 + 8) = *(undefined8 *)(lVar19 + lVar15 + 8);
                    *(undefined8 *)(lVar19 + lVar11 * 8) = *(undefined8 *)(lVar19 + lVar17 * 8);
                    if (uVar7 != uVar8) {
                      lVar11 = (ulong)uVar8 + 0x10;
                      lVar9 = (ulong)uVar8 * 0x10;
                      uVar8 = uVar13 + 7;
                      *(undefined8 *)(lVar19 + lVar15) = *(undefined8 *)(lVar19 + lVar9);
                      *(undefined8 *)(lVar19 + lVar15 + 8) = *(undefined8 *)(lVar19 + lVar9 + 8);
                      *(undefined8 *)(lVar19 + lVar17 * 8) = *(undefined8 *)(lVar19 + lVar11 * 8);
                      if (uVar7 != uVar8) {
                        lVar17 = (ulong)uVar8 + 0x10;
                        lVar15 = (ulong)uVar8 * 0x10;
                        uVar13 = uVar13 + 8;
                        *(undefined8 *)(lVar19 + lVar9) = *(undefined8 *)(lVar19 + lVar15);
                        *(undefined8 *)(lVar19 + lVar9 + 8) = *(undefined8 *)(lVar19 + lVar15 + 8);
                        *(undefined8 *)(lVar19 + lVar11 * 8) = *(undefined8 *)(lVar19 + lVar17 * 8);
                        if (uVar7 != uVar13) {
                          lVar11 = (ulong)uVar13 * 0x10;
                          *(undefined8 *)(lVar19 + lVar15) = *(undefined8 *)(lVar19 + lVar11);
                          *(undefined8 *)(lVar19 + lVar15 + 8) =
                               *(undefined8 *)(lVar19 + lVar11 + 8);
                          *(undefined8 *)(lVar19 + lVar17 * 8) =
                               *(undefined8 *)(lVar19 + ((ulong)uVar13 + 0x10) * 8);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          uVar7 = uVar7 - 1;
          uVar8 = *(uint *)(param_1 + 2);
          lVar9 = param_1[1];
          goto LAB_00b6b228;
        }
      }
      *(ulong *)(lVar17 + 8) = param_3;
      uVar8 = *(uint *)(param_1 + 2);
      lVar9 = param_1[1];
    }
    else {
      if (uVar13 != 8) goto LAB_00b6afa8;
LAB_00b6b224:
      uVar7 = 9;
    }
  }
LAB_00b6b228:
  uVar13 = uVar8 - 1;
  *(uint *)(lVar9 + (ulong)uVar13 * 0x10 + 8) = uVar7;
joined_r0x00b6aee0:
  if (uVar13 != 0) {
    lVar11 = (ulong)(uVar8 - 2) * 0x10;
    lVar9 = *(long *)(param_1[1] + lVar11);
    uVar8 = *(uint *)(param_1[1] + lVar11 + 0xc);
    *(ulong *)(lVar9 + (ulong)uVar8 * 8) =
         (ulong)(uVar7 - 1) | *(ulong *)(lVar9 + (ulong)uVar8 * 8) & 0xffffffffffffffc0;
  }
  if ((bVar6) && (uVar8 = (int)param_1[2] - 1, uVar14 = (ulong)uVar8, uVar8 != 0)) {
    plVar10 = (long *)param_1[1];
    do {
      uVar8 = (int)uVar14 - 1;
      uVar14 = (ulong)uVar8;
      if (uVar8 == 0) {
        *(ulong *)(*plVar10 + (ulong)*(uint *)((long)plVar10 + 0xc) * 8 + 0x58) = param_3;
        return;
      }
      *(ulong *)(plVar10[uVar14 * 2] +
                ((ulong)*(uint *)((long)plVar10 + uVar14 * 0x10 + 0xc) + 0xc) * 8) = param_3;
      plVar10 = (long *)param_1[1];
    } while (*(int *)((long)plVar10 + uVar14 * 0x10 + 0xc) == (int)plVar10[uVar14 * 2 + 1] + -1);
  }
  return;
}

