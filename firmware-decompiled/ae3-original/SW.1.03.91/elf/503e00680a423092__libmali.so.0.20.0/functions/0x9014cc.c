// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_009014cc
// address: 0x9014cc
// body: available
// range: 0x9014cc-0x901b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00901510) */

undefined1 FUN_009014cc(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  code *pcVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *****pppppuVar9;
  long lVar10;
  undefined8 *****pppppuVar11;
  undefined8 *****pppppuVar12;
  int iVar13;
  undefined1 uVar14;
  char *pcVar15;
  undefined8 ****ppppuVar16;
  byte bVar17;
  undefined4 uVar18;
  long lVar19;
  long lVar20;
  ulong unaff_x23;
  undefined1 uStack0000000000000000;
  long local_820;
  undefined8 local_818;
  undefined1 local_810;
  uint local_808;
  int local_804;
  undefined8 *****local_800;
  uint local_7f8;
  
  local_808 = (uint)((byte)local_808 | 1);
  local_818 = *(undefined8 *)(param_1 + 0x10);
  local_808 = local_808 & 1;
  local_810 = 0;
  local_804 = 0;
  pppppuVar9 = &local_800;
  if ((undefined8 *****)&uStack0000000000000000 != pppppuVar9) {
    do {
      if (pppppuVar9 != (undefined8 *****)0x0) {
        *pppppuVar9 = (undefined8 ****)0x0;
        *(undefined4 *)(pppppuVar9 + 1) = 0xffffffff;
      }
      pppppuVar9 = pppppuVar9 + 4;
    } while ((undefined8 *****)&uStack0000000000000000 != pppppuVar9);
  }
  lVar19 = *(long *)(param_1 + 0xc0);
  lVar20 = *(long *)(*(long *)(param_1 + 0xb8) + 8);
  local_820 = param_1;
  do {
    if (lVar19 == lVar20) {
      uVar14 = 0;
LAB_009015d4:
      if ((local_808 & 1) == 0) {
        operator_delete(local_800);
      }
      return uVar14;
    }
    if (lVar19 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x9017cc);
      (*pcVar5)();
    }
    pcVar15 = *(char **)(lVar19 + 0x20);
    pcVar2 = pcVar15 + (ulong)*(ushort *)(lVar19 + 0x32) * 0x10;
    if (pcVar2 != pcVar15) {
      bVar17 = 0;
      do {
        while (cVar4 = *pcVar15, cVar4 == '\0') {
          pcVar1 = pcVar15 + 0x10;
          bVar6 = FUN_00b44b3c(pcVar15);
          bVar17 = bVar17 | bVar6;
          pcVar15 = pcVar1;
          if (pcVar2 == pcVar1) goto LAB_009015c0;
        }
        pcVar15 = pcVar15 + 0x10;
        bVar17 = bVar17 | (byte)(cVar4 - 0xeU) < 0x69;
      } while (pcVar2 != pcVar15);
LAB_009015c0:
      if (bVar17 != 0) {
        FUN_007c8934(param_1);
        lVar20 = *(long *)(local_820 + 0xb8);
        lVar19 = *(long *)(local_820 + 0xc0);
        if (lVar19 != *(long *)(lVar20 + 8)) {
          do {
            if (lVar19 == 0) {
              lVar10 = 0;
            }
            else {
              lVar10 = lVar19 + -8;
            }
            unaff_x23 = unaff_x23 & 0xffffffff00000000;
            FUN_008ff404(&local_820,lVar10,unaff_x23);
            lVar19 = *(long *)(lVar19 + 8);
          } while (lVar19 != *(long *)(lVar20 + 8));
        }
        lVar19 = local_820;
        ppppuVar16 = *(undefined8 *****)(local_820 + 0xa8);
        iVar3 = *(int *)(local_820 + 0xb0);
        if ((local_808 & 1) == 0) {
          if (local_7f8 != 0) {
            uVar8 = local_7f8 - 1;
            pppppuVar9 = local_800;
            goto LAB_009017f8;
          }
          pppppuVar11 = (undefined8 *****)0x0;
          iVar13 = (local_808 >> 1) + 1;
          uVar7 = 0;
LAB_00901684:
          uVar8 = uVar7 * 3;
LAB_00901690:
          if ((uint)(iVar13 * 4) < uVar8) {
            if ((uVar7 - local_804) - iVar13 <= uVar7 >> 3) {
              FUN_008fbcd4(&local_808);
              if ((local_808 & 1) == 0) {
                if (local_7f8 == 0) goto LAB_00901998;
                uVar8 = local_7f8 - 1;
                pppppuVar9 = local_800;
              }
              else {
                uVar8 = 0x3f;
                pppppuVar9 = &local_800;
              }
              iVar13 = 1;
              uVar7 = ((uint)((ulong)ppppuVar16 >> 9) ^ (uint)((ulong)ppppuVar16 >> 4)) + iVar3;
              pppppuVar11 = (undefined8 *****)0x0;
              while( true ) {
                uVar7 = uVar8 & uVar7;
                pppppuVar12 = pppppuVar9 + (ulong)uVar7 * 4;
                if ((pppppuVar9[(ulong)uVar7 * 4] == ppppuVar16) &&
                   (*(int *)(pppppuVar12 + 1) == iVar3)) break;
                if (pppppuVar9[(ulong)uVar7 * 4] == (undefined8 ****)0x0) {
                  if (*(int *)(pppppuVar12 + 1) == -1) {
                    if (pppppuVar11 != (undefined8 *****)0x0) goto LAB_00901ac8;
                    break;
                  }
                  if ((*(int *)(pppppuVar12 + 1) == -2) && (pppppuVar11 == (undefined8 *****)0x0)) {
                    pppppuVar11 = pppppuVar12;
                  }
                }
                uVar7 = iVar13 + uVar7;
                iVar13 = iVar13 + 1;
              }
LAB_00901a88:
              pppppuVar11 = pppppuVar12;
              iVar13 = (local_808 >> 1) + 1;
            }
          }
          else {
            FUN_008fbcd4(&local_808,uVar7 * 2);
            if ((local_808 & 1) == 0) {
              if (local_7f8 == 0) {
LAB_00901998:
                local_808 = local_808 & 1 | ((local_808 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1000,0x9019b8);
                (*pcVar5)();
              }
              uVar8 = local_7f8 - 1;
              pppppuVar9 = local_800;
            }
            else {
              uVar8 = 0x3f;
              pppppuVar9 = &local_800;
            }
            iVar13 = 1;
            uVar7 = ((uint)((ulong)ppppuVar16 >> 9) ^ (uint)((ulong)ppppuVar16 >> 4)) + iVar3;
            pppppuVar12 = (undefined8 *****)0x0;
            while( true ) {
              uVar7 = uVar8 & uVar7;
              pppppuVar11 = pppppuVar9 + (ulong)uVar7 * 4;
              if ((pppppuVar9[(ulong)uVar7 * 4] == ppppuVar16) &&
                 (*(int *)(pppppuVar11 + 1) == iVar3)) break;
              if (pppppuVar9[(ulong)uVar7 * 4] == (undefined8 ****)0x0) {
                if (*(int *)(pppppuVar11 + 1) == -1) {
                  if (pppppuVar12 != (undefined8 *****)0x0) goto LAB_00901a88;
                  break;
                }
                if ((*(int *)(pppppuVar11 + 1) == -2) && (pppppuVar12 == (undefined8 *****)0x0)) {
                  pppppuVar12 = pppppuVar11;
                }
              }
              uVar7 = iVar13 + uVar7;
              iVar13 = iVar13 + 1;
            }
LAB_00901ac8:
            iVar13 = (local_808 >> 1) + 1;
          }
          local_808 = local_808 & 1 | iVar13 << 1;
          if ((*pppppuVar11 != (undefined8 ****)0x0) || (*(int *)(pppppuVar11 + 1) != -1)) {
            local_804 = local_804 + -1;
          }
          *(int *)(pppppuVar11 + 1) = iVar3;
          uVar18 = 0;
          *pppppuVar11 = ppppuVar16;
          pppppuVar11[2] = (undefined8 ****)0x0;
          *(undefined4 *)(pppppuVar11 + 3) = 0;
LAB_009016e4:
          *(undefined8 *)(lVar19 + 0xa8) = 0;
          *(undefined4 *)(lVar19 + 0xb0) = uVar18;
          uVar8 = local_808 >> 1;
          if (uVar8 == 0) goto LAB_009016f8;
LAB_00901884:
          uVar7 = uVar8 << 2;
          if ((local_808 & 1) != 0) goto LAB_00901890;
LAB_00901710:
          if ((uVar7 < local_7f8) && (0x40 < local_7f8)) {
            if ((uVar8 == 0) || (uVar8 - 1 == 0)) {
              operator_delete(local_800);
LAB_00901904:
              local_808 = (uint)((byte)local_808 | 1);
            }
            else {
              uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(uVar8 - 1) & 0x1f);
              if (local_7f8 == uVar8) {
                local_804 = 0;
                local_808 = local_808 & 1;
                if (local_808 == 0) {
                  lVar19 = (ulong)local_7f8 << 5;
                  pppppuVar9 = local_800;
                }
                else {
                  lVar19 = 0x800;
                  pppppuVar9 = &local_800;
                }
                pppppuVar11 = (undefined8 *****)((long)pppppuVar9 + lVar19);
                for (; pppppuVar9 != pppppuVar11; pppppuVar9 = pppppuVar9 + 4) {
                  if (pppppuVar9 != (undefined8 *****)0x0) {
                    *pppppuVar9 = (undefined8 ****)0x0;
                    *(undefined4 *)(pppppuVar9 + 1) = 0xffffffff;
                  }
                }
                goto LAB_009018e0;
              }
              operator_delete(local_800);
              if (uVar8 < 0x41) goto LAB_00901904;
              local_808 = local_808 & 0xfffffffe;
              local_800 = operator_new((ulong)uVar8 << 5);
              local_7f8 = uVar8;
            }
            local_804 = 0;
            local_808 = local_808 & 1;
            if (local_808 == 0) {
              lVar19 = (ulong)local_7f8 << 5;
              pppppuVar9 = local_800;
            }
            else {
              lVar19 = 0x800;
              pppppuVar9 = &local_800;
            }
            pppppuVar11 = (undefined8 *****)((long)pppppuVar9 + lVar19);
            for (; pppppuVar9 != pppppuVar11; pppppuVar9 = pppppuVar9 + 4) {
              if (pppppuVar9 != (undefined8 *****)0x0) {
                *pppppuVar9 = (undefined8 ****)0x0;
                *(undefined4 *)(pppppuVar9 + 1) = 0xffffffff;
              }
            }
          }
          else {
            lVar19 = (ulong)local_7f8 << 5;
            pppppuVar9 = local_800;
LAB_009018ac:
            pppppuVar11 = (undefined8 *****)((long)pppppuVar9 + lVar19);
            for (; pppppuVar11 != pppppuVar9; pppppuVar9 = pppppuVar9 + 4) {
              *pppppuVar9 = (undefined8 ****)0x0;
              *(undefined4 *)(pppppuVar9 + 1) = 0xffffffff;
            }
            local_804 = 0;
            local_808 = local_808 & 1;
          }
        }
        else {
          uVar8 = 0x3f;
          pppppuVar9 = &local_800;
LAB_009017f8:
          iVar13 = 1;
          uVar7 = ((uint)((ulong)ppppuVar16 >> 9) ^ (uint)((ulong)ppppuVar16 >> 4)) + iVar3;
          pppppuVar11 = (undefined8 *****)0x0;
          while( true ) {
            uVar7 = uVar8 & uVar7;
            pppppuVar12 = pppppuVar9 + (ulong)uVar7 * 4;
            if ((pppppuVar9[(ulong)uVar7 * 4] == ppppuVar16) && (*(int *)(pppppuVar12 + 1) == iVar3)
               ) break;
            if (pppppuVar9[(ulong)uVar7 * 4] == (undefined8 ****)0x0) {
              if (*(int *)(pppppuVar12 + 1) == -1) {
                if (pppppuVar11 == (undefined8 *****)0x0) {
                  pppppuVar11 = pppppuVar12;
                }
                uVar8 = 0xc0;
                uVar7 = 0x40;
                iVar13 = (local_808 >> 1) + 1;
                if ((local_808 & 1) == 0) {
                  uVar7 = local_7f8;
                  goto LAB_00901684;
                }
                goto LAB_00901690;
              }
              if ((*(int *)(pppppuVar12 + 1) == -2) && (pppppuVar11 == (undefined8 *****)0x0)) {
                pppppuVar11 = pppppuVar12;
              }
            }
            uVar7 = iVar13 + uVar7;
            iVar13 = iVar13 + 1;
          }
          ppppuVar16 = pppppuVar12[2];
          uVar18 = *(undefined4 *)(pppppuVar12 + 3);
          if (ppppuVar16 == (undefined8 ****)0x0) goto LAB_009016e4;
          FUN_007d286c(ppppuVar16,local_820,0);
          *(undefined8 *****)(lVar19 + 0xa8) = ppppuVar16;
          *(undefined4 *)(lVar19 + 0xb0) = uVar18;
          FUN_007d2870(lVar19,0);
          uVar8 = local_808 >> 1;
          if (uVar8 != 0) goto LAB_00901884;
LAB_009016f8:
          if (local_804 != 0) {
            if ((local_808 & 1) == 0) {
              uVar7 = 0;
              uVar8 = 0;
              goto LAB_00901710;
            }
LAB_00901890:
            lVar19 = 0x800;
            pppppuVar9 = &local_800;
            goto LAB_009018ac;
          }
        }
LAB_009018e0:
        FUN_007db378(local_820);
        uVar14 = local_810;
        goto LAB_009015d4;
      }
    }
    lVar19 = *(long *)(lVar19 + 8);
  } while( true );
}

