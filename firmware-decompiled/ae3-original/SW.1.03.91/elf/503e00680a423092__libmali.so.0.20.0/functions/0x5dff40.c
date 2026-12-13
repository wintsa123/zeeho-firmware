// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_005dff40
// address: 0x5dff40
// body: available
// range: 0x5dff40-0x5e0683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005dff40(long param_1,long param_2,uint param_3,long *param_4)

{
  long *plVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long local_48;
  ushort local_40;
  undefined4 local_3c;
  int local_38;
  long *local_30;
  uint local_28;
  uint local_24;
  long local_20 [4];
  
  local_28 = 0;
  lVar16 = *param_4;
  local_24 = 4;
  lVar14 = lVar16 + (ulong)*(uint *)(param_4 + 1) * 0x18;
  lVar15 = *(long *)(param_2 + 8);
  local_30 = local_20;
  if (lVar16 != lVar14) {
    do {
      lVar7 = lVar16 + 0x18;
      local_48 = lVar16;
      if (local_24 <= local_28) {
        FUN_00ffe354(&local_30,local_20,0,8);
      }
      plVar9 = local_30;
      local_30[local_28] = local_48;
      local_28 = local_28 + 1;
      lVar16 = lVar7;
    } while (lVar14 != lVar7);
    uVar5 = (ulong)local_28 * 8;
    plVar1 = local_30 + local_28;
    if (plVar1 != local_30) {
      FUN_005daa9c(local_30,plVar1,(0x3f - LZCOUNT((long)uVar5 >> 3)) * 2,0);
      if (uVar5 < 0x88) {
        FUN_005dac60(plVar9,plVar1);
      }
      else {
        plVar17 = plVar9 + 0x10;
        FUN_005dac60(plVar9,plVar17);
        if (plVar1 != plVar17) {
          lVar14 = plVar9[0xf];
          lVar16 = *plVar17;
          plVar9 = plVar9 + 0xf;
          if (*(uint *)(lVar14 + 8) < *(uint *)(lVar16 + 8)) goto LAB_005e047c;
          do {
            *plVar17 = lVar16;
            while( true ) {
              plVar17 = plVar17 + 1;
              if (plVar1 == plVar17) goto LAB_005e004c;
              lVar14 = plVar17[-1];
              lVar16 = *plVar17;
              plVar9 = plVar17 + -1;
              if (*(uint *)(lVar16 + 8) <= *(uint *)(lVar14 + 8)) break;
LAB_005e047c:
              while( true ) {
                plVar9[1] = lVar14;
                lVar14 = plVar9[-1];
                if (*(uint *)(lVar16 + 8) <= *(uint *)(lVar14 + 8)) break;
                plVar9 = plVar9 + -1;
              }
              *plVar9 = lVar16;
            }
          } while( true );
        }
      }
    }
  }
LAB_005e004c:
  local_48 = *(long *)(lVar15 + 0x18);
  local_40 = 0;
  local_3c = 1;
  local_38 = 3;
  FUN_005d06a8(&local_48);
  if (local_38 != 0x10) {
    do {
      uVar2 = local_40;
      lVar16 = *(long *)(lVar15 + 0x28);
      lVar14 = lVar16 + (ulong)local_40 * 0x20;
      if (*(char *)(lVar16 + (ulong)local_40 * 0x20) == '\0') {
        lVar16 = *(long *)(*(long *)(param_1 + 0xa50) + 0x898);
        if ((ulong)*(uint *)(param_2 + 0xd8) <
            (ulong)((*(long *)(*(long *)(param_1 + 0xa50) + 0x8a0) - lVar16 >> 3) *
                   -0x7b425ed097b425ed)) {
          uVar5 = (ulong)*(ushort *)(lVar16 + (ulong)*(uint *)(param_2 + 0xd8) * 0xd8);
        }
        else {
          uVar5 = FUN_005dfe88(param_2);
        }
        if (((((*(byte *)(*(long *)(param_2 + 8) + 0x12) & 7) != 2) || (0xf < ((uint)uVar5 & 0x1f)))
            || ((uVar5 >> 7 & 1) == 0)) ||
           (((uint)uVar2 != ((uint)(uVar5 >> 8) & 3) &&
            (((uVar5 >> 10 & 1) == 0 ||
             (uVar4 = FUN_00a5a980(*(long *)(param_2 + 8)), uVar2 != uVar4)))))) {
          iVar3 = local_38;
          lVar16 = (long)((ulong)local_28 * 8) >> 5;
          plVar9 = local_30;
          if (lVar16 == 0) {
LAB_005e050c:
            lVar16 = (long)(local_30 + local_28) - (long)plVar9 >> 3;
            if (lVar16 == 2) {
              iVar10 = *(int *)(param_1 + 0x10);
              iVar12 = *(int *)(lVar14 + 4);
LAB_005e0624:
              if ((param_3 != *(int *)(*plVar9 + 8) - iVar10) && (*(int *)(*plVar9 + 0xc) == iVar12)
                 ) goto LAB_005e026c;
              plVar9 = plVar9 + 1;
            }
            else {
              if (lVar16 == 3) {
                iVar10 = *(int *)(param_1 + 0x10);
                iVar12 = *(int *)(lVar14 + 4);
                if ((param_3 != *(int *)(*plVar9 + 8) - iVar10) &&
                   (*(int *)(*plVar9 + 0xc) == iVar12)) goto LAB_005e026c;
                plVar9 = plVar9 + 1;
                goto LAB_005e0624;
              }
              if (lVar16 != 1) goto LAB_005e00b0;
              iVar10 = *(int *)(param_1 + 0x10);
              iVar12 = *(int *)(lVar14 + 4);
            }
            if ((param_3 == *(int *)(*plVar9 + 8) - iVar10) || (*(int *)(*plVar9 + 0xc) != iVar12))
            goto LAB_005e00b0;
          }
          else {
            iVar12 = *(int *)(lVar14 + 4);
            iVar10 = *(int *)(param_1 + 0x10);
            if ((*(int *)(*local_30 + 0xc) != iVar12) ||
               (param_3 == *(int *)(*local_30 + 8) - iVar10)) {
              do {
                if ((param_3 != *(int *)(plVar9[1] + 8) - iVar10) &&
                   (*(int *)(plVar9[1] + 0xc) == iVar12)) {
                  plVar9 = plVar9 + 1;
                  break;
                }
                if ((param_3 != *(int *)(plVar9[2] + 8) - iVar10) &&
                   (*(int *)(plVar9[2] + 0xc) == iVar12)) {
                  plVar9 = plVar9 + 2;
                  break;
                }
                if ((param_3 != *(int *)(plVar9[3] + 8) - iVar10) &&
                   (*(int *)(plVar9[3] + 0xc) == iVar12)) {
                  plVar9 = plVar9 + 3;
                  break;
                }
                lVar16 = lVar16 + -1;
                plVar9 = plVar9 + 4;
                if (lVar16 == 0) goto LAB_005e050c;
              } while ((param_3 == *(int *)(*plVar9 + 8) - iVar10) ||
                      (*(int *)(*plVar9 + 0xc) != iVar12));
            }
          }
LAB_005e026c:
          if (local_30 + local_28 != plVar9) {
            lVar16 = *(long *)(param_1 + 0x40);
            lVar14 = lVar16 + (ulong)param_3 * 0xa0;
            iVar10 = *(int *)(*plVar9 + 8) - iVar10;
            uVar4 = *(uint *)(lVar14 + 0x18);
            piVar6 = *(int **)(lVar14 + 0x10);
            piVar11 = piVar6 + (ulong)uVar4 * 2;
            if ((piVar6 != piVar11) && (local_38 - 1U < 2)) {
              do {
                iVar12 = *piVar6;
                piVar6 = piVar6 + 2;
                if (iVar10 == iVar12) goto LAB_005e02dc;
              } while (piVar11 != piVar6);
            }
            if (*(uint *)(lVar14 + 0x1c) <= uVar4) {
              FUN_00ffe354(lVar14 + 0x10,lVar14 + 0x20,0,8);
              uVar4 = *(uint *)(lVar14 + 0x18);
              piVar11 = (int *)(*(long *)(lVar14 + 0x10) + (ulong)uVar4 * 8);
            }
            if (piVar11 != (int *)0x0) {
              *piVar11 = iVar10;
              piVar11[1] = iVar3;
              uVar4 = *(uint *)(lVar14 + 0x18);
            }
            *(uint *)(lVar14 + 0x18) = uVar4 + 1;
            lVar16 = *(long *)(param_1 + 0x40);
LAB_005e02dc:
            lVar7 = (ulong)*(uint *)(param_1 + 0x48) * 0xa0;
            lVar14 = lVar16 + lVar7;
            lVar7 = (lVar7 >> 5) * -0x3333333333333333 >> 2;
            if (lVar7 == 0) {
LAB_005e0380:
              lVar8 = (lVar14 - lVar16 >> 5) * -0x3333333333333333;
              if (lVar8 == 2) {
LAB_005e04ec:
                if (iVar10 == *(int *)(lVar14 + -0x98)) {
LAB_005e05ec:
                  lVar7 = lVar14;
                  goto LAB_005e03a4;
                }
                lVar14 = lVar14 + -0xa0;
              }
              else {
                if (lVar8 == 3) {
                  if (iVar10 != *(int *)(lVar14 + -0x98)) {
                    lVar14 = lVar14 + -0xa0;
                    goto LAB_005e04ec;
                  }
                  goto LAB_005e05ec;
                }
                lVar7 = lVar16;
                if (lVar8 != 1) goto LAB_005e03a4;
              }
              if (iVar10 == *(int *)(lVar14 + -0x98)) {
                lVar16 = lVar14;
              }
              lVar7 = lVar16;
            }
            else if (iVar10 == *(int *)(lVar14 + -0x98)) {
              lVar7 = lVar14;
            }
            else if (iVar10 == *(int *)(lVar14 + -0x138)) {
              lVar7 = lVar14 + -0xa0;
            }
            else if (iVar10 == *(int *)(lVar14 + -0x1d8)) {
              lVar7 = lVar14 + -0x140;
            }
            else {
              if (iVar10 != *(int *)(lVar14 + -0x278)) {
                lVar13 = lVar14 + lVar7 * -0x280;
                piVar6 = (int *)(lVar14 + -0x458);
                lVar8 = lVar14;
                while( true ) {
                  lVar7 = lVar8 + -0x280;
                  lVar14 = lVar13;
                  if (lVar13 == lVar7) break;
                  if (iVar10 == *(int *)(lVar8 + -0x318)) {
                    goto LAB_005e03a4;
                  }
                  if (iVar10 == piVar6[0x28]) {
                    lVar7 = lVar8 + -800;
                    goto LAB_005e03a4;
                  }
                  if (iVar10 == *piVar6) {
                    lVar7 = lVar8 + -0x3c0;
                    goto LAB_005e03a4;
                  }
                  if (iVar10 == piVar6[-0x28]) {
                    lVar7 = lVar8 + -0x460;
                    goto LAB_005e03a4;
                  }
                  piVar6 = piVar6 + -0xa0;
                  lVar8 = lVar7;
                }
                goto LAB_005e0380;
              }
              lVar7 = lVar14 + -0x1e0;
            }
LAB_005e03a4:
            uVar4 = *(uint *)(lVar7 + -0x88);
            piVar6 = *(int **)(lVar7 + -0x90);
            piVar11 = piVar6 + (ulong)uVar4 * 2;
            for (; piVar6 != piVar11; piVar6 = piVar6 + 2) {
              if (iVar10 == *piVar6) goto LAB_005e00b0;
            }
            if (*(uint *)(lVar7 + -0x84) <= uVar4) {
              FUN_00ffe354(lVar7 + -0x90,lVar7 + -0x80,0,8);
              uVar4 = *(uint *)(lVar7 + -0x88);
              piVar11 = (int *)(*(long *)(lVar7 + -0x90) + (ulong)uVar4 * 8);
            }
            if (piVar11 != (int *)0x0) {
              *piVar11 = iVar10;
              piVar11[1] = 1;
              uVar4 = *(uint *)(lVar7 + -0x88);
            }
            *(uint *)(lVar7 + -0x88) = uVar4 + 1;
          }
        }
      }
LAB_005e00b0:
      FUN_005df088(&local_48);
    } while (local_38 != 0x10);
  }
  if (local_30 != local_20) {
    free(local_30);
  }
  return;
}

