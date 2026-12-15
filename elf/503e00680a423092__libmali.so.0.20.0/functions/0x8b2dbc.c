// 功能：功能未能确认；检查 local_118 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_008b2dbc
// address: 0x8b2dbc
// body: available
// range: 0x8b2dbc-0x8b3667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008b2e28) */
/* WARNING: Removing unreachable block (ram,0x008b2e44) */
/* WARNING: Removing unreachable block (ram,0x008b3090) */
/* WARNING: Removing unreachable block (ram,0x008b2e7c) */
/* WARNING: Removing unreachable block (ram,0x008b2e84) */
/* WARNING: Removing unreachable block (ram,0x008b34ec) */
/* WARNING: Removing unreachable block (ram,0x008b2e8c) */
/* WARNING: Removing unreachable block (ram,0x008b2ea0) */
/* WARNING: Removing unreachable block (ram,0x008b3524) */
/* WARNING: Removing unreachable block (ram,0x008b3528) */

undefined8 FUN_008b2dbc(undefined8 *param_1,undefined8 *****param_2)

{
  undefined8 ****ppppuVar1;
  long lVar2;
  code *pcVar3;
  undefined8 ******ppppppuVar4;
  ulong uVar5;
  ulong *puVar6;
  undefined8 ******ppppppuVar7;
  undefined8 *****pppppuVar8;
  ulong *puVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 *****pppppuVar14;
  undefined8 ******ppppppuVar15;
  int iVar16;
  undefined8 ******ppppppuVar17;
  undefined8 ****ppppuVar18;
  uint uVar19;
  undefined8 *****pppppuVar20;
  uint local_118;
  int local_114;
  undefined8 ******local_110;
  uint local_108;
  undefined8 *****local_90;
  uint local_88;
  uint local_84;
  undefined8 ****appppuStack_80 [16];
  
  if (param_2[6] != (undefined8 ****)0x0) {
    return 0;
  }
  local_114 = 0;
  local_118 = (uint)((byte)local_118 | 1);
  local_118 = local_118 & 1;
  ppppppuVar4 = &local_110;
  do {
    if (ppppppuVar4 != (undefined8 ******)0x0) {
      *ppppppuVar4 = (undefined8 *****)0xfffffffffffffff8;
    }
    ppppppuVar4 = ppppppuVar4 + 1;
  } while (&local_90 != ppppppuVar4);
  local_90 = appppuStack_80;
  local_88 = 0;
  local_84 = 0x10;
  local_84 = 0x10;
  local_88 = 0;
  uVar5 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & 0xf);
  ppppppuVar4 = &local_110 + uVar5;
  pppppuVar8 = (&local_110)[uVar5];
  if (param_2 == pppppuVar8) {
LAB_008b3084:
    uVar19 = local_118;
  }
  else {
    if (pppppuVar8 != (undefined8 *****)0xfffffffffffffff8) {
      iVar16 = 1;
      ppppppuVar15 = (undefined8 ******)0x0;
      do {
        if ((ppppppuVar15 == (undefined8 ******)0x0) &&
           (pppppuVar8 == (undefined8 *****)0xfffffffffffffff0)) {
          ppppppuVar15 = ppppppuVar4;
        }
        uVar19 = (int)uVar5 + iVar16;
        iVar16 = iVar16 + 1;
        uVar5 = (ulong)(uVar19 & 0xf);
        ppppppuVar4 = &local_110 + uVar5;
        pppppuVar8 = (&local_110)[uVar5];
        if (param_2 == pppppuVar8) goto LAB_008b3084;
      } while (pppppuVar8 != (undefined8 *****)0xfffffffffffffff8);
      if (ppppppuVar15 != (undefined8 ******)0x0) {
        ppppppuVar4 = ppppppuVar15;
      }
    }
    local_84 = 0x10;
    local_88 = 0;
    local_114 = 0;
    local_118 = local_118 | 2;
    if (*ppppppuVar4 != (undefined8 *****)0xfffffffffffffff8) {
      local_114 = -1;
    }
    *ppppppuVar4 = param_2;
    if (local_84 <= local_88) {
      FUN_00ffe354(&local_90,appppuStack_80,0,8);
    }
    local_90[local_88] = param_2;
    local_88 = local_88 + 1;
    uVar19 = local_118 & 1;
  }
  pppppuVar8 = (undefined8 *****)local_90[(ulong)local_88 - 1];
  if (uVar19 != 0) goto LAB_008b2f98;
LAB_008b2f48:
  if (local_108 != 0) {
    uVar19 = local_108 - 1;
    ppppppuVar4 = local_110;
    goto LAB_008b2fa0;
  }
LAB_008b2f54:
  local_88 = local_88 - 1;
  do {
    if (pppppuVar8 != (undefined8 *****)0x0) {
      if (pppppuVar8[6] == (undefined8 ****)0x0) {
        ppppuVar18 = pppppuVar8[4];
        ppppuVar1 = ppppuVar18 + (ulong)*(ushort *)(pppppuVar8 + 7) * 5;
        if (ppppuVar18 != ppppuVar1) {
          do {
            pppppuVar20 = (undefined8 *****)*ppppuVar18;
            uVar19 = (uint)pppppuVar20;
            if ((local_118 & 1) == 0) {
              if (local_108 != 0) {
                uVar11 = local_108 - 1;
                ppppppuVar4 = local_110;
                goto LAB_008b3190;
              }
              uVar11 = 0;
              ppppppuVar15 = (undefined8 ******)0x0;
              iVar16 = (local_118 >> 1) + 1;
LAB_008b30ec:
              uVar12 = uVar11 * 3;
LAB_008b30f8:
              if ((uint)(iVar16 * 4) < uVar12) {
                if ((uVar11 - local_114) - iVar16 <= uVar11 >> 3) {
                  FUN_008b2a38(&local_118);
                  if ((local_118 & 1) == 0) {
                    if (local_108 == 0) goto LAB_008b3344;
                    uVar11 = local_108 - 1;
                    ppppppuVar4 = local_110;
                  }
                  else {
                    uVar11 = 0xf;
                    ppppppuVar4 = &local_110;
                  }
                  uVar5 = (ulong)(uVar11 & (uVar19 >> 4 ^ uVar19 >> 9));
                  ppppppuVar7 = ppppppuVar4 + uVar5;
                  pppppuVar14 = ppppppuVar4[uVar5];
                  if ((pppppuVar20 != pppppuVar14) &&
                     (pppppuVar14 != (undefined8 *****)0xfffffffffffffff8)) {
                    iVar16 = 1;
                    ppppppuVar15 = (undefined8 ******)0x0;
                    do {
                      if ((ppppppuVar15 == (undefined8 ******)0x0) &&
                         (pppppuVar14 == (undefined8 *****)0xfffffffffffffff0)) {
                        ppppppuVar15 = ppppppuVar7;
                      }
                      uVar19 = (int)uVar5 + iVar16;
                      iVar16 = iVar16 + 1;
                      uVar5 = (ulong)(uVar19 & uVar11);
                      ppppppuVar7 = ppppppuVar4 + uVar5;
                      pppppuVar14 = ppppppuVar4[uVar5];
                      if (pppppuVar20 == pppppuVar14) goto LAB_008b33a4;
                    } while (pppppuVar14 != (undefined8 *****)0xfffffffffffffff8);
                    goto LAB_008b3474;
                  }
                  goto LAB_008b33a4;
                }
              }
              else {
                FUN_008b2a38(&local_118,uVar11 * 2);
                if ((local_118 & 1) == 0) {
                  if (local_108 == 0) {
LAB_008b3344:
                    local_118 = local_118 & 1 | ((local_118 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(1000,0x8b3364);
                    (*pcVar3)();
                  }
                  uVar11 = local_108 - 1;
                  ppppppuVar4 = local_110;
                }
                else {
                  uVar11 = 0xf;
                  ppppppuVar4 = &local_110;
                }
                uVar5 = (ulong)(uVar11 & (uVar19 >> 4 ^ uVar19 >> 9));
                ppppppuVar7 = ppppppuVar4 + uVar5;
                pppppuVar14 = ppppppuVar4[uVar5];
                if ((pppppuVar20 != pppppuVar14) &&
                   (pppppuVar14 != (undefined8 *****)0xfffffffffffffff8)) {
                  iVar16 = 1;
                  ppppppuVar15 = (undefined8 ******)0x0;
                  do {
                    if ((ppppppuVar15 == (undefined8 ******)0x0) &&
                       (pppppuVar14 == (undefined8 *****)0xfffffffffffffff0)) {
                      ppppppuVar15 = ppppppuVar7;
                    }
                    uVar19 = (int)uVar5 + iVar16;
                    iVar16 = iVar16 + 1;
                    uVar5 = (ulong)(uVar19 & uVar11);
                    ppppppuVar7 = ppppppuVar4 + uVar5;
                    pppppuVar14 = ppppppuVar4[uVar5];
                    if (pppppuVar20 == pppppuVar14) goto LAB_008b33a4;
                  } while (pppppuVar14 != (undefined8 *****)0xfffffffffffffff8);
LAB_008b3474:
                  if (ppppppuVar15 != (undefined8 ******)0x0) {
                    iVar16 = (local_118 >> 1) + 1;
                    goto LAB_008b3118;
                  }
                }
LAB_008b33a4:
                iVar16 = (local_118 >> 1) + 1;
                ppppppuVar15 = ppppppuVar7;
              }
LAB_008b3118:
              local_118 = local_118 & 1 | iVar16 << 1;
              if (*ppppppuVar15 != (undefined8 *****)0xfffffffffffffff8) {
                local_114 = local_114 + -1;
              }
              *ppppppuVar15 = pppppuVar20;
              if (local_84 <= local_88) {
                FUN_00ffe354(&local_90,appppuStack_80,0,8);
              }
              local_90[local_88] = pppppuVar20;
              local_88 = local_88 + 1;
            }
            else {
              uVar11 = 0xf;
              ppppppuVar4 = &local_110;
LAB_008b3190:
              uVar5 = (ulong)(uVar11 & ((uint)((ulong)pppppuVar20 >> 4) & 0xfffffff ^ uVar19 >> 9));
              ppppppuVar15 = ppppppuVar4 + uVar5;
              pppppuVar14 = ppppppuVar4[uVar5];
              if (pppppuVar20 != pppppuVar14) {
                if (pppppuVar14 != (undefined8 *****)0xfffffffffffffff8) {
                  iVar16 = 1;
                  ppppppuVar17 = (undefined8 ******)0x0;
                  ppppppuVar7 = ppppppuVar15;
                  do {
                    if ((ppppppuVar17 == (undefined8 ******)0x0) &&
                       (pppppuVar14 == (undefined8 *****)0xfffffffffffffff0)) {
                      ppppppuVar17 = ppppppuVar7;
                    }
                    uVar12 = (int)uVar5 + iVar16;
                    iVar16 = iVar16 + 1;
                    uVar5 = (ulong)(uVar12 & uVar11);
                    ppppppuVar7 = ppppppuVar4 + uVar5;
                    pppppuVar14 = ppppppuVar4[uVar5];
                    if (pppppuVar20 == pppppuVar14) goto LAB_008b3168;
                  } while (pppppuVar14 != (undefined8 *****)0xfffffffffffffff8);
                  ppppppuVar15 = ppppppuVar17;
                  if (ppppppuVar17 == (undefined8 ******)0x0) {
                    ppppppuVar15 = ppppppuVar7;
                  }
                }
                iVar16 = (local_118 >> 1) + 1;
                if ((local_118 & 1) == 0) {
                  uVar11 = local_108;
                  goto LAB_008b30ec;
                }
                uVar12 = 0x30;
                uVar11 = 0x10;
                goto LAB_008b30f8;
              }
            }
LAB_008b3168:
            ppppuVar18 = ppppuVar18 + 5;
          } while (ppppuVar1 != ppppuVar18);
        }
        puVar6 = (ulong *)param_1[0x49];
        if (puVar6 == (ulong *)param_1[0x4a]) {
          puVar9 = puVar6 + *(uint *)((long)param_1 + 0x25c);
          if (puVar6 == puVar9) {
            puVar9 = puVar6;
          }
          else {
            do {
              if ((undefined8 *****)*puVar6 == pppppuVar8) goto LAB_008b3228;
              puVar6 = puVar6 + 1;
            } while (puVar9 != puVar6);
            puVar6 = puVar9;
          }
        }
        else {
          puVar6 = (ulong *)FUN_00ffdd34(param_1 + 0x49,pppppuVar8);
          if ((undefined8 *****)*puVar6 == pppppuVar8) {
            if (param_1[0x49] == param_1[0x4a]) {
              puVar9 = (ulong *)(param_1[0x49] + (ulong)*(uint *)((long)param_1 + 0x25c) * 8);
            }
            else {
              puVar9 = (ulong *)(param_1[0x4a] + (ulong)*(uint *)(param_1 + 0x4b) * 8);
            }
          }
          else if (param_1[0x49] == param_1[0x4a]) {
            puVar6 = (ulong *)(param_1[0x49] + (ulong)*(uint *)((long)param_1 + 0x25c) * 8);
            puVar9 = puVar6;
          }
          else {
            puVar6 = (ulong *)(param_1[0x4a] + (ulong)*(uint *)(param_1 + 0x4b) * 8);
            puVar9 = puVar6;
          }
        }
LAB_008b3228:
        if (puVar9 != puVar6) {
          *puVar6 = 0xfffffffffffffffe;
          *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
        }
        uVar19 = *(uint *)(param_1 + 0x48);
        lVar10 = param_1[0x46];
        if (uVar19 != 0) {
          uVar5 = (ulong)(((uint)((ulong)pppppuVar8 >> 4) & 0xfffffff ^ (uint)pppppuVar8 >> 9) &
                         uVar19 - 1);
          lVar2 = uVar5 * 0x10;
          if (*(undefined8 ******)(lVar10 + lVar2) == pppppuVar8) {
LAB_008b3274:
            puVar13 = (undefined8 *)(lVar10 + lVar2);
            if (puVar13 != (undefined8 *)(lVar10 + (ulong)uVar19 * 0x10)) {
              *(undefined8 *)(param_1[4] + (ulong)*(uint *)(puVar13 + 1) * 8) = 0;
              *puVar13 = 0xfffffffffffffff0;
              *(int *)(param_1 + 0x47) = *(int *)(param_1 + 0x47) + -1;
              *(int *)((long)param_1 + 0x23c) = *(int *)((long)param_1 + 0x23c) + 1;
            }
          }
          else if (*(undefined8 ******)(lVar10 + lVar2) != (undefined8 *****)0xfffffffffffffff8) {
            iVar16 = 1;
            do {
              uVar11 = (int)uVar5 + iVar16;
              iVar16 = iVar16 + 1;
              uVar5 = (ulong)(uVar11 & uVar19 - 1);
              lVar2 = uVar5 * 0x10;
              if (*(undefined8 ******)(lVar10 + lVar2) == pppppuVar8) goto LAB_008b3274;
            } while (*(undefined8 ******)(lVar10 + lVar2) != (undefined8 *****)0xfffffffffffffff8);
          }
        }
        FUN_007db6f4(*param_1,pppppuVar8);
      }
      else {
        FUN_0087c148(param_1);
      }
    }
    if (local_88 == 0) {
      if (local_90 != appppuStack_80) {
        free(local_90);
      }
      if ((local_118 & 1) == 0) {
        operator_delete(local_110);
      }
      return 1;
    }
    pppppuVar8 = (undefined8 *****)local_90[(ulong)local_88 - 1];
    if ((local_118 & 1) == 0) goto LAB_008b2f48;
LAB_008b2f98:
    uVar19 = 0xf;
    ppppppuVar4 = &local_110;
LAB_008b2fa0:
    uVar5 = (ulong)(uVar19 & ((uint)((ulong)pppppuVar8 >> 4) & 0xfffffff ^ (uint)pppppuVar8 >> 9));
    if (pppppuVar8 != ppppppuVar4[uVar5]) {
      if (ppppppuVar4[uVar5] == (undefined8 *****)0xfffffffffffffff8) goto LAB_008b2f54;
      iVar16 = 1;
      while( true ) {
        uVar11 = (int)uVar5 + iVar16;
        iVar16 = iVar16 + 1;
        uVar5 = (ulong)(uVar11 & uVar19);
        if (pppppuVar8 == ppppppuVar4[uVar5]) break;
        if (ppppppuVar4[uVar5] == (undefined8 *****)0xfffffffffffffff8) goto LAB_008b2f54;
      }
    }
    ppppppuVar4[uVar5] = (undefined8 *****)0xfffffffffffffff0;
    local_114 = local_114 + 1;
    local_118 = local_118 & 1 | ((local_118 >> 1) - 1) * 2;
    local_88 = local_88 - 1;
  } while( true );
}

