// 功能：功能未能确认；检查条件 *param_3 != 0。
// rea decompile_all
// name: FUN_00372040
// address: 0x372040
// body: available
// range: 0x372040-0x372493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00372040(undefined8 param_1,long *param_2,uint *param_3,uint *param_4,undefined8 param_5)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  long *plVar10;
  long *plVar9;
  uint uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  
  uVar18 = 0;
  if (*param_3 != 0) {
    do {
      lVar17 = *(long *)(*(long *)(param_3 + 2) + uVar18 * 8);
      uVar16 = *(uint *)(lVar17 + 0x5c);
      if (uVar16 == 0xffffffff) {
        lVar5 = thunk_FUN_00385528(lVar17);
        if ((*(int *)(lVar5 + 0x3c) == 10) && (*(int *)(lVar5 + 0x18) != 0)) {
          plVar8 = *(long **)(lVar5 + 0x20);
          if (*(int *)(*plVar8 + 0x5c) == -1) {
            plVar9 = plVar8 + (ulong)(*(int *)(lVar5 + 0x18) - 1) + 1;
            do {
              plVar8 = plVar8 + 1;
              if (plVar8 == plVar9) goto LAB_00372104;
            } while (*(int *)(*plVar8 + 0x5c) == -1);
          }
          uVar16 = *(uint *)(lVar17 + 0x5c);
          if (uVar16 != 0xffffffff) goto LAB_00372084;
          lVar5 = thunk_FUN_00385528(lVar17);
          if ((*(int *)(lVar5 + 0x3c) == 10) && (uVar11 = *(uint *)(lVar5 + 0x18), uVar11 != 0)) {
            plVar8 = *(long **)(lVar5 + 0x20);
            uVar16 = *(uint *)(*plVar8 + 0x5c);
            if (uVar16 != 0xffffffff) {
              iVar7 = uVar16 + *(int *)(*plVar8 + 0x74);
              if (1 < uVar11) {
                bVar4 = true;
                plVar9 = plVar8 + 1;
                do {
                  plVar10 = plVar9 + 1;
                  iVar2 = *(int *)(*plVar9 + 0x5c);
                  bVar3 = iVar2 != iVar7;
                  iVar7 = iVar7 + *(int *)(*plVar9 + 0x74);
                  if (iVar2 == -1 || bVar3) {
                    bVar4 = false;
                  }
                  plVar9 = plVar10;
                } while (plVar10 != plVar8 + (ulong)(uVar11 - 2) + 2);
                goto LAB_003721dc;
              }
              goto LAB_00372098;
            }
          }
LAB_003721e0:
          uVar16 = *(uint *)(lVar17 + 0x5c);
          bVar4 = uVar16 == 0xffffffff;
          if (bVar4) {
            uVar16 = 0;
          }
          if (*(int *)(lVar17 + 0x3c) == 8) {
            lVar5 = thunk_FUN_00385528(lVar17);
            uVar11 = *(uint *)(lVar5 + 0x18);
            if (uVar11 != 0) goto LAB_00372208;
          }
          else {
            uVar11 = *(uint *)(lVar17 + 0x18);
            lVar5 = lVar17;
            if (uVar11 == 0) goto LAB_00372104;
LAB_00372208:
            lVar6 = 0;
            uVar15 = 0;
            do {
              lVar12 = *(long *)(*(long *)(lVar5 + 0x20) + lVar6);
              uVar14 = *(uint *)(lVar12 + 0x5c);
              if (*(uint *)(lVar12 + 0x5c) == 0xffffffff) {
                if (bVar4) {
                  FUN_00377340(param_5,"L0001",
                               "Interface block member %s is missing explicit location qualifier.\nWhen some members are declared with explicit location either the block must be declared with explicit location, or all members must be correctly declared with explicit locations."
                               ,*(undefined8 *)(lVar12 + 0x50));
                  return 3;
                }
                uVar14 = uVar16;
              }
              iVar7 = *(int *)(lVar12 + 0x74);
              uVar1 = *param_4;
              if (uVar1 != 0) {
                lVar13 = 0;
                do {
                  uVar16 = *(uint *)(*param_2 + lVar13 * 4);
                  if ((uVar14 <= uVar16) && (uVar16 < uVar14 + iVar7)) {
                    FUN_00377340(param_5,"L0001",
                                 "Explicit location for variables \'%s\' and \'%s\' overlap.",
                                 *(undefined8 *)(lVar12 + 0x50),
                                 *(undefined8 *)(*(long *)(param_2[1] + lVar13 * 8) + 0x50));
                    return 3;
                  }
                  lVar13 = lVar13 + 1;
                } while ((uint)lVar13 < uVar1);
              }
              uVar16 = uVar14 + iVar7;
              if (iVar7 != 0) {
                do {
                  *(uint *)(*param_2 + (ulong)uVar1 * 4) = uVar14;
                  uVar14 = uVar14 + 1;
                  *(long *)(param_2[1] + (ulong)*param_4 * 8) = lVar17;
                  uVar1 = *param_4 + 1;
                  *param_4 = uVar1;
                } while (uVar14 != uVar16);
              }
              uVar15 = uVar15 + 1;
              lVar6 = lVar6 + 8;
            } while (uVar15 < uVar11);
          }
          if (*(int *)(lVar17 + 0x3c) == 8) {
            uVar11 = *param_4;
            iVar7 = *(int *)(lVar17 + 0x74) - *(int *)(lVar5 + 0x74);
            if (uVar11 != 0) {
              lVar5 = 0;
              do {
                uVar15 = *(uint *)(*param_2 + lVar5 * 4);
                if ((uVar16 <= uVar15) && (uVar15 < iVar7 + uVar16)) goto LAB_00372380;
                lVar5 = lVar5 + 1;
              } while ((uint)lVar5 < uVar11);
            }
            if (iVar7 != 0) {
              uVar15 = iVar7 + uVar16;
              do {
                *(uint *)(*param_2 + (ulong)uVar11 * 4) = uVar16;
                uVar16 = uVar16 + 1;
                *(long *)(param_2[1] + (ulong)*param_4 * 8) = lVar17;
                uVar11 = *param_4 + 1;
                *param_4 = uVar11;
              } while (uVar16 != uVar15);
            }
          }
        }
      }
      else {
LAB_00372084:
        lVar5 = thunk_FUN_00385528(lVar17);
        if ((*(int *)(lVar5 + 0x3c) == 10) && (*(uint *)(lVar5 + 0x18) != 0)) {
          lVar6 = 0;
          bVar4 = true;
          uVar11 = uVar16;
          do {
            lVar12 = *(long *)(*(long *)(lVar5 + 0x20) + lVar6 * 8);
            lVar6 = lVar6 + 1;
            uVar15 = *(uint *)(lVar12 + 0x5c);
            bVar3 = uVar15 != uVar11;
            uVar11 = uVar11 + *(int *)(lVar12 + 0x74);
            if (uVar15 != 0xffffffff && bVar3) {
              bVar4 = false;
            }
          } while ((uint)lVar6 < *(uint *)(lVar5 + 0x18));
LAB_003721dc:
          if (!bVar4) goto LAB_003721e0;
        }
LAB_00372098:
        uVar11 = *param_4;
        iVar7 = *(int *)(lVar17 + 0x74);
        if (uVar11 != 0) {
          lVar5 = 0;
          do {
            uVar15 = *(uint *)(*param_2 + lVar5 * 4);
            if ((uVar16 <= uVar15) && (uVar15 < uVar16 + iVar7)) {
LAB_00372380:
              FUN_00377340(param_5,"L0001",
                           "Explicit location for variables \'%s\' and \'%s\' overlap.",
                           *(undefined8 *)(lVar17 + 0x50),
                           *(undefined8 *)(*(long *)(param_2[1] + lVar5 * 8) + 0x50));
              return 3;
            }
            lVar5 = lVar5 + 1;
          } while ((uint)lVar5 < uVar11);
        }
        if (iVar7 != 0) {
          uVar15 = uVar16 + iVar7;
          do {
            *(uint *)(*param_2 + (ulong)uVar11 * 4) = uVar16;
            uVar16 = uVar16 + 1;
            *(long *)(param_2[1] + (ulong)*param_4 * 8) = lVar17;
            uVar11 = *param_4 + 1;
            *param_4 = uVar11;
          } while (uVar16 != uVar15);
        }
      }
LAB_00372104:
      uVar16 = (int)uVar18 + 1;
      uVar18 = (ulong)uVar16;
    } while (uVar16 < *param_3);
  }
  return 0;
}

