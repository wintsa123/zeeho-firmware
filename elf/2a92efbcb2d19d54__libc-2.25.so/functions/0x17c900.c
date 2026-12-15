// 功能：功能未能确认；可见对 strcmp、__assert_fail 的调用。
// rea decompile_all
// name: strcoll_l
// address: 0x17c900
// body: available
// range: 0x17c900-0x17d6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17d644 to 0x177c80 strcmp (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x17d68c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17d6ac to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int strcoll_l(char *__s1,char *__s2,__locale_t __l)

{
  int iVar1;
  uint *puVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  uint uVar19;
  __locale_data *p_Var20;
  ulong uVar21;
  byte bVar22;
  byte bVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte bVar32;
  byte *pbVar33;
  uint uVar34;
  uint uVar35;
  byte *pbVar36;
  uint uVar37;
  byte *pbVar38;
  ulong uVar39;
  ulong uVar40;
  long lVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  ulong local_70;
  uint local_64;
  byte *local_40;
  byte *local_38;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  uint local_8;
  uint local_4;
  
  p_Var20 = __l->__locales[3];
  uVar5 = *(uint *)(p_Var20 + 0x40);
  uVar29 = (ulong)uVar5;
  if (uVar29 == 0) {
    iVar10 = strcmp(__s1,__s2);
    return iVar10;
  }
  if ((*__s1 == '\0') || (*__s2 == '\0')) {
    return (uint)(*__s1 != '\0') - (uint)(*__s2 != '\0');
  }
  lVar12 = *(long *)(p_Var20 + 0x60);
  lVar3 = *(long *)(p_Var20 + 0x48);
  uVar4 = *(ulong *)(p_Var20 + 0x50);
  uVar13 = *(ulong *)(p_Var20 + 0x68);
  lVar41 = *(long *)(p_Var20 + 0x58);
  if ((uVar4 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) table) % __alignof__ (table[0]) == 0","strcoll_l.c",0x120,
                  "__strcoll_l");
  }
  if ((uVar13 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) indirect) % __alignof__ (indirect[0]) == 0","strcoll_l.c",0x123,
                  "__strcoll_l");
  }
  iVar10 = 0;
  lVar14 = 0;
  local_70 = 0;
  local_20 = 0;
  local_18 = 0;
LAB_0017c990:
  uVar44 = 0xffffffffffffffff;
  uVar37 = 0;
  uVar40 = 0xffffffffffffffff;
  uVar43 = 0;
  uVar35 = 0;
  uVar34 = 0;
  uVar16 = 0;
  uVar45 = 0xffffffffffffffff;
  uVar39 = 0xffffffffffffffff;
  uVar42 = 0;
  iVar11 = (int)local_70;
  local_64 = 0;
  pbVar30 = (byte *)__s1;
  pbVar31 = (byte *)__s2;
LAB_0017c9e0:
  local_28 = 0;
  uVar46 = local_20;
  pbVar38 = pbVar30;
LAB_0017ca08:
  local_28 = local_28 + 1;
  if (uVar45 != 0xffffffffffffffff) {
    local_20 = uVar46;
    if (uVar45 != uVar39) {
      pbVar30 = local_38;
      uVar46 = uVar45;
      if (uVar45 < uVar39) {
LAB_0017ca40:
        pbVar33 = pbVar30 + 1;
        uVar16 = *(uint *)(uVar4 + (ulong)*pbVar30 * 4);
        if ((long)(int)uVar16 < 0) {
          puVar15 = (uint *)(lVar12 - (int)uVar16);
          do {
            bVar6 = (byte)puVar15[1];
            uVar16 = *puVar15;
            while (uVar27 = (ulong)bVar6, -1 < (int)uVar16) {
              if (uVar27 == 0) goto joined_r0x0017cab8;
              if (pbVar30[1] == *(byte *)((long)puVar15 + 5)) {
                uVar24 = 0;
                do {
                  uVar21 = uVar24 + 1;
                  if (uVar27 == uVar21) {
                    pbVar33 = pbVar33 + uVar21;
                    goto joined_r0x0017cab8;
                  }
                  lVar18 = uVar24 + 6;
                  lVar28 = uVar24 + 2;
                  uVar24 = uVar21;
                } while (*(byte *)((long)puVar15 + lVar18) == pbVar30[lVar28]);
              }
              puVar2 = (uint *)((long)puVar15 + uVar27 + 5);
              uVar27 = uVar27 + 1 & 3;
              puVar15 = (uint *)((long)puVar2 + (4 - uVar27));
              if (uVar27 == 0) {
                puVar15 = puVar2;
              }
              bVar6 = (byte)puVar15[1];
              uVar16 = *puVar15;
            }
            if (uVar27 == 0) {
              uVar27 = 0;
              lVar18 = 0;
              goto LAB_0017cd20;
            }
            bVar6 = *(byte *)((long)puVar15 + 5);
            bVar7 = pbVar30[1];
            if (bVar6 == bVar7) {
              uVar24 = 0;
              do {
                uVar21 = uVar24 + 1;
                if (uVar27 == uVar21) {
                  lVar18 = 0;
                  uVar27 = uVar21;
                  goto LAB_0017cd20;
                }
                bVar32 = *(byte *)((long)puVar15 + uVar24 + 6);
                lVar18 = uVar24 + 2;
                uVar24 = uVar21;
                bVar22 = pbVar30[lVar18];
              } while (bVar32 == pbVar30[lVar18]);
            }
            else {
              bVar32 = bVar6;
              bVar22 = bVar7;
            }
            if (bVar32 <= bVar22) {
              bVar32 = *(byte *)((long)puVar15 + uVar27 + 5);
              if (bVar32 == bVar7) {
                uVar24 = 0;
                do {
                  uVar21 = uVar24 + 1;
                  if (uVar27 == uVar21) {
                    uVar27 = uVar21;
                    bVar7 = bVar32;
                    goto LAB_0017cd7c;
                  }
                  bVar22 = *(byte *)((long)puVar15 + uVar21 + uVar27 + 5);
                  lVar18 = uVar24 + 2;
                  uVar24 = uVar21;
                  bVar23 = pbVar30[lVar18];
                } while (bVar22 == pbVar30[lVar18]);
              }
              else {
                bVar23 = bVar7;
                bVar22 = bVar32;
              }
              if (bVar23 <= bVar22) goto LAB_0017cd7c;
            }
            puVar15 = (uint *)((long)puVar15 + (uVar27 * 2 - (uVar27 * 2 + 1 & 3)) + 9);
          } while( true );
        }
        goto joined_r0x0017cab8;
      }
      goto LAB_0017cac4;
    }
    if (uVar42 < uVar46) {
      uVar45 = 0xffffffffffffffff;
      uVar35 = local_4;
      goto LAB_0017cacc;
    }
    uVar16 = 0;
    uVar9 = 0;
    goto LAB_0017cb18;
  }
  uVar45 = uVar46;
  pbVar33 = pbVar30;
  iVar17 = iVar10;
LAB_0017d228:
  local_20 = uVar45;
  pbVar30 = pbVar33;
  uVar16 = uVar34;
  iVar10 = iVar17;
  if (*pbVar33 != 0) {
    uVar16 = *(uint *)(uVar4 + (ulong)*pbVar33 * 4);
    uVar42 = (ulong)uVar16;
    pbVar30 = pbVar33 + 1;
    if ((long)(int)uVar16 < 0) {
      puVar15 = (uint *)(lVar12 - (int)uVar16);
      do {
        bVar6 = (byte)puVar15[1];
        uVar16 = *puVar15;
        while (uVar27 = (ulong)bVar6, -1 < (int)uVar16) {
          uVar42 = (ulong)uVar16;
          if (uVar27 == 0) goto LAB_0017d1f8;
          if (pbVar33[1] == *(byte *)((long)puVar15 + 5)) {
            uVar24 = 0;
            do {
              uVar21 = uVar24 + 1;
              if (uVar27 == uVar21) {
                pbVar30 = pbVar30 + uVar21;
                goto LAB_0017d1f8;
              }
              lVar18 = uVar24 + 6;
              lVar28 = uVar24 + 2;
              uVar24 = uVar21;
            } while (*(byte *)((long)puVar15 + lVar18) == pbVar33[lVar28]);
          }
          puVar2 = (uint *)((long)puVar15 + uVar27 + 5);
          uVar42 = uVar27 + 1 & 3;
          puVar15 = (uint *)((long)puVar2 + (4 - uVar42));
          if (uVar42 == 0) {
            puVar15 = puVar2;
          }
          bVar6 = (byte)puVar15[1];
          uVar16 = *puVar15;
        }
        if (uVar27 == 0) {
          uVar27 = 0;
          lVar18 = 0;
          goto LAB_0017d30c;
        }
        bVar6 = *(byte *)((long)puVar15 + 5);
        bVar7 = pbVar33[1];
        if (bVar7 == bVar6) {
          uVar42 = 0;
          do {
            uVar24 = uVar42 + 1;
            if (uVar27 == uVar24) {
              lVar18 = 0;
              uVar27 = uVar24;
              goto LAB_0017d30c;
            }
            bVar32 = *(byte *)((long)puVar15 + uVar42 + 6);
            lVar18 = uVar42 + 2;
            uVar42 = uVar24;
            bVar22 = pbVar33[lVar18];
          } while (bVar32 == pbVar33[lVar18]);
        }
        else {
          bVar32 = bVar6;
          bVar22 = bVar7;
        }
        if (bVar32 <= bVar22) {
          bVar32 = *(byte *)((long)puVar15 + uVar27 + 5);
          if (bVar7 == bVar32) {
            uVar42 = 0;
            do {
              uVar24 = uVar42 + 1;
              if (uVar27 == uVar24) {
                uVar27 = uVar24;
                bVar7 = bVar32;
                goto LAB_0017d36c;
              }
              bVar22 = *(byte *)((long)puVar15 + uVar24 + uVar27 + 5);
              lVar18 = uVar42 + 2;
              uVar42 = uVar24;
              bVar23 = pbVar33[lVar18];
            } while (bVar22 == pbVar33[lVar18]);
          }
          else {
            bVar23 = bVar7;
            bVar22 = bVar32;
          }
          if (bVar23 <= bVar22) goto LAB_0017d36c;
        }
        puVar15 = (uint *)((long)puVar15 + (uVar27 * 2 - (uVar27 * 2 + 1 & 3)) + 9);
      } while( true );
    }
    goto LAB_0017d1f8;
  }
LAB_0017d408:
  uVar45 = uVar46;
  if (uVar46 < uVar42) {
    uVar39 = uVar42 - 1;
    local_38 = pbVar38;
    pbVar38 = pbVar30;
    if (uVar42 < local_20) {
      local_4 = uVar16;
      if (uVar39 <= uVar46) goto LAB_0017cacc;
      uVar39 = uVar42 - 2;
      uVar16 = uVar35;
    }
    uVar35 = uVar16;
    goto LAB_0017cacc;
  }
  if (!(uVar42 != local_20 && uVar46 <= uVar42)) {
    uVar9 = 0;
    goto LAB_0017cb18;
  }
  uVar45 = 0xffffffffffffffff;
  uVar35 = uVar16;
  goto LAB_0017cacc;
LAB_0017cd7c:
  uVar34 = (uint)bVar7;
  uVar24 = 0;
  uVar21 = uVar24;
  if (bVar6 == uVar34) {
    do {
      uVar24 = uVar21 + 1;
      bVar6 = *(byte *)((long)puVar15 + uVar21 + 6);
      uVar34 = (uint)pbVar30[uVar21 + 2];
      uVar21 = uVar24;
    } while (bVar6 == uVar34);
  }
  lVar18 = 0;
  while( true ) {
    lVar18 = (long)(int)(uVar34 - bVar6) + lVar18 * 0x100;
    if (uVar27 <= uVar24 + 1) break;
    uVar34 = (uint)pbVar30[uVar24 + 2];
    bVar6 = *(byte *)((long)puVar15 + uVar24 + 6);
    uVar24 = uVar24 + 1;
  }
LAB_0017cd20:
  uVar16 = *(uint *)(uVar13 + (lVar18 - (int)uVar16) * 4);
  pbVar33 = pbVar33 + uVar27;
joined_r0x0017cab8:
  pbVar30 = pbVar33;
  uVar46 = uVar46 + 1;
  if (uVar46 == uVar39) goto LAB_0017cac0;
  goto LAB_0017ca40;
LAB_0017cac0:
  uVar16 = uVar16 & 0xffffff;
LAB_0017cac4:
  uVar39 = uVar39 - 1;
  pbVar30 = pbVar38;
  uVar35 = uVar16;
LAB_0017cacc:
  uVar16 = uVar35 + 1;
  uVar9 = (uint)*(byte *)(lVar41 + (int)uVar35);
  if (iVar11 != 0) {
    iVar17 = 0;
    do {
      iVar1 = uVar16 + uVar9;
      iVar17 = iVar17 + 1;
      uVar16 = iVar1 + 1;
      uVar9 = (uint)*(byte *)(lVar41 + iVar1);
    } while (iVar17 != iVar11);
  }
  uVar46 = local_20;
  uVar34 = uVar16;
  uVar35 = uVar16;
  if (uVar9 != 0) {
LAB_0017cb18:
    uVar34 = uVar16;
    uVar35 = uVar16;
    if (local_64 != 0) goto LAB_0017d564;
LAB_0017cb20:
    uVar46 = 0;
    pbVar38 = pbVar31;
LAB_0017cb50:
    uVar46 = uVar46 + 1;
    pbVar33 = pbVar38;
    if (uVar44 == 0xffffffffffffffff) {
      uVar44 = local_18;
      uVar34 = uVar37;
LAB_0017cfd4:
      uVar27 = uVar44;
      uVar19 = uVar37;
      uVar35 = uVar34;
      if (*pbVar31 != 0) {
        uVar35 = *(uint *)(uVar4 + (ulong)*pbVar31 * 4);
        pbVar36 = pbVar31 + 1;
        if ((long)(int)uVar35 < 0) {
          puVar15 = (uint *)(lVar12 - (int)uVar35);
          do {
            bVar6 = (byte)puVar15[1];
            uVar35 = *puVar15;
            while (uVar43 = (ulong)bVar6, -1 < (int)uVar35) {
              if (uVar43 == 0) {
LAB_0017d044:
                bVar6 = *(byte *)(lVar3 + (int)(iVar11 + (uVar35 >> 0x18) * uVar5));
                pbVar31 = pbVar36;
                goto joined_r0x0017d05c;
              }
              if (*(byte *)((long)puVar15 + 5) == pbVar31[1]) {
                uVar27 = 0;
                do {
                  uVar24 = uVar27 + 1;
                  if (uVar43 == uVar24) {
                    pbVar36 = pbVar36 + uVar24;
                    goto LAB_0017d044;
                  }
                  lVar18 = uVar27 + 6;
                  lVar28 = uVar27 + 2;
                  uVar27 = uVar24;
                } while (*(byte *)((long)puVar15 + lVar18) == pbVar31[lVar28]);
              }
              puVar2 = (uint *)((long)puVar15 + uVar43 + 5);
              uVar43 = uVar43 + 1 & 3;
              puVar15 = (uint *)((long)puVar2 + (4 - uVar43));
              if (uVar43 == 0) {
                puVar15 = puVar2;
              }
              bVar6 = (byte)puVar15[1];
              uVar35 = *puVar15;
            }
            if (uVar43 == 0) {
              uVar43 = 0;
              lVar18 = 0;
              goto LAB_0017d100;
            }
            bVar6 = *(byte *)((long)puVar15 + 5);
            bVar7 = pbVar31[1];
            if (bVar6 == bVar7) {
              uVar27 = 0;
              do {
                uVar24 = uVar27 + 1;
                if (uVar43 == uVar24) {
                  lVar18 = 0;
                  uVar43 = uVar24;
                  goto LAB_0017d100;
                }
                bVar32 = *(byte *)((long)puVar15 + uVar27 + 6);
                lVar18 = uVar27 + 2;
                uVar27 = uVar24;
                bVar22 = pbVar31[lVar18];
              } while (bVar32 == pbVar31[lVar18]);
            }
            else {
              bVar32 = bVar6;
              bVar22 = bVar7;
            }
            if (bVar32 <= bVar22) {
              bVar32 = *(byte *)((long)puVar15 + uVar43 + 5);
              if (bVar32 == bVar7) {
                uVar27 = 0;
                do {
                  uVar24 = uVar27 + 1;
                  if (uVar43 == uVar24) {
                    uVar43 = uVar24;
                    bVar7 = bVar32;
                    goto LAB_0017d15c;
                  }
                  bVar22 = *(byte *)((long)puVar15 + uVar24 + uVar43 + 5);
                  lVar18 = uVar27 + 2;
                  uVar27 = uVar24;
                  bVar23 = pbVar31[lVar18];
                } while (bVar22 == pbVar31[lVar18]);
              }
              else {
                bVar23 = bVar7;
                bVar22 = bVar32;
              }
              if (bVar23 <= bVar22) goto LAB_0017d15c;
            }
            puVar15 = (uint *)((long)puVar15 + (uVar43 * 2 - (uVar43 * 2 + 1 & 3)) + 9);
          } while( true );
        }
        goto LAB_0017cfb0;
      }
LAB_0017d070:
      if (local_18 < uVar43) {
        uVar40 = uVar43 - 1;
        pbVar33 = pbVar31;
        local_40 = pbVar38;
        uVar44 = local_18;
        if (uVar43 < uVar27) {
          local_8 = uVar35;
          if (uVar40 <= local_18) goto LAB_0017cc14;
          uVar40 = uVar43 - 2;
          uVar35 = uVar19;
        }
        uVar19 = uVar35;
      }
      else {
        bVar8 = uVar43 < local_18;
        local_18 = uVar27;
        if (uVar43 == uVar27 || bVar8) goto joined_r0x0017d60c;
        uVar44 = 0xffffffffffffffff;
        uVar19 = uVar35;
      }
      goto LAB_0017cc14;
    }
    uVar27 = local_18;
    if (uVar44 != uVar40) {
      pbVar31 = local_40;
      uVar24 = uVar44;
      if (uVar44 < uVar40) {
LAB_0017cb88:
        pbVar36 = pbVar31 + 1;
        uVar37 = *(uint *)(uVar4 + (ulong)*pbVar31 * 4);
        if ((long)(int)uVar37 < 0) {
          puVar15 = (uint *)(lVar12 - (int)uVar37);
          do {
            bVar6 = (byte)puVar15[1];
            uVar37 = *puVar15;
            while (uVar21 = (ulong)bVar6, -1 < (int)uVar37) {
              if (uVar21 == 0) goto joined_r0x0017cc00;
              if (*(byte *)((long)puVar15 + 5) == pbVar31[1]) {
                uVar25 = 0;
                do {
                  uVar26 = uVar25 + 1;
                  if (uVar21 == uVar26) {
                    pbVar36 = pbVar36 + uVar26;
                    goto joined_r0x0017cc00;
                  }
                  lVar18 = uVar25 + 6;
                  lVar28 = uVar25 + 2;
                  uVar25 = uVar26;
                } while (*(byte *)((long)puVar15 + lVar18) == pbVar31[lVar28]);
              }
              puVar2 = (uint *)((long)puVar15 + uVar21 + 5);
              uVar21 = uVar21 + 1 & 3;
              puVar15 = (uint *)((long)puVar2 + (4 - uVar21));
              if (uVar21 == 0) {
                puVar15 = puVar2;
              }
              bVar6 = (byte)puVar15[1];
              uVar37 = *puVar15;
            }
            if (uVar21 == 0) {
              uVar21 = 0;
              lVar18 = 0;
              goto LAB_0017ce78;
            }
            bVar6 = *(byte *)((long)puVar15 + 5);
            bVar7 = pbVar31[1];
            if (bVar7 == bVar6) {
              uVar25 = 0;
              do {
                uVar26 = uVar25 + 1;
                if (uVar21 == uVar26) {
                  lVar18 = 0;
                  uVar21 = uVar26;
                  goto LAB_0017ce78;
                }
                bVar32 = *(byte *)((long)puVar15 + uVar25 + 6);
                lVar18 = uVar25 + 2;
                uVar25 = uVar26;
                bVar22 = pbVar31[lVar18];
              } while (bVar32 == pbVar31[lVar18]);
            }
            else {
              bVar32 = bVar6;
              bVar22 = bVar7;
            }
            if (bVar32 <= bVar22) {
              bVar32 = *(byte *)((long)puVar15 + uVar21 + 5);
              if (bVar7 == bVar32) {
                uVar25 = 0;
                do {
                  uVar26 = uVar25 + 1;
                  if (uVar21 == uVar26) {
                    uVar21 = uVar26;
                    bVar7 = bVar32;
                    goto LAB_0017ced4;
                  }
                  bVar22 = *(byte *)((long)puVar15 + uVar26 + uVar21 + 5);
                  lVar18 = uVar25 + 2;
                  uVar25 = uVar26;
                  bVar23 = pbVar31[lVar18];
                } while (bVar22 == pbVar31[lVar18]);
              }
              else {
                bVar23 = bVar7;
                bVar22 = bVar32;
              }
              if (bVar23 <= bVar22) goto LAB_0017ced4;
            }
            puVar15 = (uint *)((long)puVar15 + (uVar21 * 2 - (uVar21 * 2 + 1 & 3)) + 9);
          } while( true );
        }
        goto joined_r0x0017cc00;
      }
      goto LAB_0017cc0c;
    }
    if (uVar43 < local_18) {
      uVar44 = 0xffffffffffffffff;
      uVar19 = local_8;
      goto LAB_0017cc14;
    }
joined_r0x0017d60c:
    if (uVar9 != 0) {
      return 1;
    }
    if ((local_70 == 0) && (iVar11 = strcmp(__s1,__s2), iVar11 == 0)) {
      return 0;
    }
    local_70 = local_70 + 1;
    lVar14 = (long)iVar10;
    if (uVar29 == local_70) {
      return 0;
    }
    goto LAB_0017c990;
  }
  goto LAB_0017ca08;
LAB_0017d36c:
  uVar35 = (uint)bVar7;
  uVar42 = 0;
  uVar24 = uVar42;
  if (uVar35 == bVar6) {
    do {
      uVar42 = uVar24 + 1;
      bVar6 = *(byte *)((long)puVar15 + uVar24 + 6);
      uVar35 = (uint)pbVar33[uVar24 + 2];
      uVar24 = uVar42;
    } while (bVar6 == uVar35);
  }
  lVar18 = 0;
  while( true ) {
    lVar18 = (long)(int)(uVar35 - bVar6) + lVar18 * 0x100;
    if (uVar27 <= uVar42 + 1) break;
    uVar35 = (uint)pbVar33[uVar42 + 2];
    bVar6 = *(byte *)((long)puVar15 + uVar42 + 6);
    uVar42 = uVar42 + 1;
  }
LAB_0017d30c:
  pbVar30 = pbVar30 + uVar27;
  uVar42 = (ulong)*(uint *)(uVar13 + (lVar18 - (int)uVar16) * 4);
LAB_0017d1f8:
  iVar1 = (int)(uVar42 >> 0x18);
  local_20 = uVar45 + 1;
  iVar10 = iVar1;
  if (uVar45 != 0) {
    iVar10 = iVar17;
  }
  uVar16 = (uint)uVar42 & 0xffffff;
  uVar35 = uVar34;
  if ((*(byte *)(lVar3 + (int)(iVar11 + iVar1 * uVar5)) >> 1 & 1) == 0) {
    uVar42 = uVar45;
    goto LAB_0017d408;
  }
  uVar45 = local_20;
  pbVar33 = pbVar30;
  uVar42 = local_20;
  uVar34 = uVar16;
  iVar17 = iVar10;
  goto LAB_0017d228;
LAB_0017d15c:
  uVar37 = (uint)bVar7;
  uVar27 = 0;
  uVar24 = uVar27;
  if (bVar6 == uVar37) {
    do {
      uVar27 = uVar24 + 1;
      bVar6 = *(byte *)((long)puVar15 + uVar24 + 6);
      uVar37 = (uint)pbVar31[uVar24 + 2];
      uVar24 = uVar27;
    } while (bVar6 == uVar37);
  }
  lVar18 = 0;
  while( true ) {
    lVar18 = (long)(int)(uVar37 - bVar6) + lVar18 * 0x100;
    if (uVar43 <= uVar27 + 1) break;
    uVar37 = (uint)pbVar31[uVar27 + 2];
    bVar6 = *(byte *)((long)puVar15 + uVar27 + 6);
    uVar27 = uVar27 + 1;
  }
LAB_0017d100:
  pbVar36 = pbVar36 + uVar43;
  uVar35 = *(uint *)(uVar13 + (lVar18 - (int)uVar35) * 4);
LAB_0017cfb0:
  bVar6 = *(byte *)(lVar3 + (int)(iVar11 + (uVar35 >> 0x18) * uVar5));
  pbVar31 = pbVar36;
joined_r0x0017d05c:
  uVar35 = uVar35 & 0xffffff;
  if ((bVar6 >> 1 & 1) == 0) {
    uVar27 = uVar44 + 1;
    uVar43 = uVar44;
    uVar19 = uVar34;
    goto LAB_0017d070;
  }
  uVar44 = uVar44 + 1;
  uVar43 = uVar44;
  uVar37 = uVar34;
  uVar34 = uVar35;
  goto LAB_0017cfd4;
LAB_0017ced4:
  uVar34 = (uint)bVar7;
  uVar25 = 0;
  uVar26 = uVar25;
  if (bVar6 == uVar34) {
    do {
      uVar25 = uVar26 + 1;
      bVar6 = *(byte *)((long)puVar15 + uVar26 + 6);
      uVar34 = (uint)pbVar31[uVar26 + 2];
      uVar26 = uVar25;
    } while (bVar6 == uVar34);
  }
  lVar18 = 0;
  while( true ) {
    lVar18 = (long)(int)(uVar34 - bVar6) + lVar18 * 0x100;
    if (uVar21 <= uVar25 + 1) break;
    uVar34 = (uint)pbVar31[uVar25 + 2];
    bVar6 = *(byte *)((long)puVar15 + uVar25 + 6);
    uVar25 = uVar25 + 1;
  }
LAB_0017ce78:
  uVar37 = *(uint *)(uVar13 + (lVar18 - (int)uVar37) * 4);
  pbVar36 = pbVar36 + uVar21;
joined_r0x0017cc00:
  pbVar31 = pbVar36;
  uVar24 = uVar24 + 1;
  if (uVar40 == uVar24) goto LAB_0017cc08;
  goto LAB_0017cb88;
LAB_0017cc08:
  uVar37 = uVar37 & 0xffffff;
LAB_0017cc0c:
  uVar40 = uVar40 - 1;
  pbVar31 = pbVar38;
  uVar19 = uVar37;
LAB_0017cc14:
  uVar37 = uVar19 + 1;
  local_64 = (uint)*(byte *)(lVar41 + (int)uVar19);
  if (iVar11 != 0) {
    iVar17 = 0;
    do {
      iVar1 = uVar37 + local_64;
      iVar17 = iVar17 + 1;
      uVar37 = iVar1 + 1;
      local_64 = (uint)*(byte *)(lVar41 + iVar1);
    } while (iVar17 != iVar11);
  }
  pbVar38 = pbVar33;
  local_18 = uVar27;
  uVar34 = uVar16;
  uVar35 = uVar16;
  if (local_64 != 0) goto joined_r0x0017cc68;
  goto LAB_0017cb50;
joined_r0x0017cc68:
  if (uVar9 == 0) {
    return -1;
  }
  bVar8 = (*(byte *)(lVar3 + lVar14 * uVar29 + local_70) & 4) != 0;
  if (bVar8 && uVar46 != local_28) {
    iVar10 = 1;
    if (local_28 <= uVar46) {
      iVar10 = -1;
    }
    return iVar10;
  }
  lVar18 = (long)(int)uVar37;
  lVar28 = (int)uVar16 - lVar18;
  do {
    uVar37 = (uint)lVar18;
    uVar19 = (uint)*(byte *)(lVar41 + lVar28 + lVar18);
    if (uVar19 != *(byte *)(lVar41 + lVar18)) {
      iVar17 = uVar19 - *(byte *)(lVar41 + lVar18);
      if (iVar17 != 0) {
        return iVar17;
      }
      goto LAB_0017d550;
    }
    uVar9 = uVar9 - 1;
    local_64 = local_64 - 1;
    uVar37 = uVar37 + 1;
    uVar16 = uVar16 + 1;
    lVar18 = lVar18 + 1;
    uVar34 = uVar16;
    uVar35 = uVar16;
  } while (0 < (int)uVar9 && 0 < (int)local_64);
  if (bVar8 && uVar9 != local_64) {
    return uVar9 - local_64;
  }
LAB_0017d550:
  if (uVar9 == 0) goto LAB_0017c9e0;
  local_28 = 0;
  if (local_64 == 0) goto LAB_0017cb20;
LAB_0017d564:
  uVar46 = 0;
  goto joined_r0x0017cc68;
}

