// 功能：功能未能确认；可见对 strlen、stpncpy 的调用。
// rea decompile_all
// name: strxfrm_l
// address: 0x17d768
// body: available
// range: 0x17d768-0x17f7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17f7ac to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17f7cc to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t strxfrm_l(char *__dest,char *__src,size_t __n,__locale_t __l)

{
  int iVar1;
  size_t __n_00;
  long lVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  size_t sVar11;
  uint *puVar12;
  ulong uVar13;
  uint *puVar14;
  byte bVar15;
  byte bVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  uint *puVar21;
  ulong uVar22;
  long lVar23;
  byte *pbVar24;
  byte *pbVar25;
  ulong uVar26;
  long lVar27;
  __locale_data *p_Var28;
  byte *pbVar29;
  byte *pbVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  char cVar34;
  ulong uVar35;
  char *pcVar36;
  int extraout_w8;
  uint *extraout_x8;
  uint *extraout_x8_00;
  uint *extraout_x8_01;
  byte *extraout_x9;
  byte *extraout_x9_00;
  byte *extraout_x9_01;
  ulong extraout_x9_02;
  long extraout_x9_03;
  ulong extraout_x9_04;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x10_01;
  long lVar37;
  long extraout_x10_02;
  long extraout_x10_03;
  long extraout_x10_04;
  uint extraout_w11;
  int iVar38;
  int iVar39;
  uint *puVar40;
  uint *extraout_x11;
  uint *extraout_x11_00;
  ulong extraout_x11_01;
  ulong extraout_x11_02;
  ulong extraout_x11_03;
  ulong extraout_x12;
  ulong extraout_x12_00;
  ulong extraout_x12_01;
  byte *pbVar41;
  byte *extraout_x12_02;
  byte *extraout_x12_03;
  uint uVar42;
  uint extraout_w13;
  uint uVar43;
  byte *extraout_x13;
  byte bVar44;
  uint *puVar45;
  uint *extraout_x14;
  uint *extraout_x14_00;
  uint *extraout_x14_01;
  uint uVar46;
  uint extraout_w15;
  ulong extraout_x15;
  ulong extraout_x15_00;
  ulong extraout_x15_01;
  ulong extraout_x15_02;
  ulong extraout_x15_03;
  ulong extraout_x18;
  ulong extraout_x18_00;
  ulong extraout_x18_01;
  long lVar47;
  long extraout_x18_02;
  long extraout_x18_03;
  long extraout_x18_04;
  int iVar48;
  ulong uVar49;
  ulong uVar50;
  byte local_50d0 [4112];
  uint local_40c0 [4100];
  ulong local_40;
  char local_8 [8];
  
  p_Var28 = __l->__locales[3];
  uVar3 = *(uint *)(p_Var28 + 0x40);
  uVar10 = (ulong)uVar3;
  if (uVar10 == 0) {
    sVar11 = strlen(__src);
    if (__n != 0) {
      __n_00 = sVar11 + 1;
      if (__n < sVar11 + 1) {
        __n_00 = __n;
      }
      stpncpy(__dest,__src,__n_00);
    }
  }
  else {
    uVar20 = (ulong)(byte)*__src;
    uVar7 = (uint)(byte)*__src;
    if (uVar7 != 0) {
      lVar2 = *(long *)(p_Var28 + 0x48);
      uVar49 = *(ulong *)(p_Var28 + 0x50);
      lVar37 = *(long *)(p_Var28 + 0x58);
      lVar23 = *(long *)(p_Var28 + 0x60);
      uVar50 = *(ulong *)(p_Var28 + 0x68);
      if ((uVar49 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("((uintptr_t) l_data.table) % __alignof__ (l_data.table[0]) == 0",
                      "strxfrm_l.c",0x2c1,"__strxfrm_l");
      }
      if ((uVar50 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("((uintptr_t) l_data.indirect) % __alignof__ (l_data.indirect[0]) == 0",
                      "strxfrm_l.c",0x2c4,"__strxfrm_l");
      }
      puVar14 = local_40c0;
      pbVar41 = local_50d0;
      uVar35 = 0;
      pbVar30 = (byte *)__src;
LAB_0017d858:
      uVar7 = *(uint *)(uVar49 + (ulong)uVar7 * 4);
      pbVar24 = pbVar30 + 1;
      if ((long)(int)uVar7 < 0) {
        puVar12 = (uint *)(lVar23 - (int)uVar7);
LAB_0017d86c:
        do {
          bVar4 = (byte)puVar12[1];
          uVar7 = *puVar12;
          while (uVar31 = (ulong)bVar4, -1 < (int)uVar7) {
            if (uVar31 == 0) {
LAB_0017d8c0:
              bVar4 = *pbVar24;
              pbVar41[uVar35] = (byte)(uVar7 >> 0x18);
              puVar14[uVar35] = uVar7 & 0xffffff;
              pbVar30 = pbVar24;
              goto joined_r0x0017d8d8;
            }
            if (*(byte *)((long)puVar12 + 5) == pbVar30[1]) {
              uVar19 = 0;
              do {
                uVar17 = uVar19 + 1;
                if (uVar31 == uVar17) {
                  pbVar24 = pbVar24 + uVar17;
                  goto LAB_0017d8c0;
                }
                lVar47 = uVar19 + 6;
                lVar33 = uVar19 + 2;
                uVar19 = uVar17;
              } while (*(byte *)((long)puVar12 + lVar47) == pbVar30[lVar33]);
            }
            puVar45 = (uint *)((long)puVar12 + uVar31 + 5);
            uVar31 = uVar31 + 1 & 3;
            puVar12 = (uint *)((long)puVar45 + (4 - uVar31));
            if (uVar31 == 0) {
              puVar12 = puVar45;
            }
            bVar4 = (byte)puVar12[1];
            uVar7 = *puVar12;
          }
          if (uVar31 == 0) {
            uVar31 = 0;
            lVar47 = 0;
            goto LAB_0017dcec;
          }
          bVar4 = *(byte *)((long)puVar12 + 5);
          bVar5 = pbVar30[1];
          if (bVar4 == bVar5) {
            uVar19 = 0;
            do {
              uVar17 = uVar19 + 1;
              if (uVar31 == uVar17) {
                lVar47 = 0;
                uVar31 = uVar17;
                goto LAB_0017dcec;
              }
              bVar44 = *(byte *)((long)puVar12 + uVar19 + 6);
              lVar47 = uVar19 + 2;
              uVar19 = uVar17;
              bVar15 = pbVar30[lVar47];
            } while (bVar44 == pbVar30[lVar47]);
          }
          else {
            bVar15 = bVar5;
            bVar44 = bVar4;
          }
          if (bVar44 <= bVar15) {
            bVar44 = *(byte *)((long)puVar12 + uVar31 + 5);
            if (bVar44 == bVar5) {
              uVar19 = 0;
              do {
                uVar17 = uVar19 + 1;
                if (uVar31 == uVar17) {
                  uVar31 = uVar17;
                  bVar5 = bVar44;
                  goto LAB_0017dd48;
                }
                bVar15 = *(byte *)((long)puVar12 + uVar17 + uVar31 + 5);
                lVar47 = uVar19 + 2;
                uVar19 = uVar17;
                bVar16 = pbVar30[lVar47];
              } while (bVar15 == pbVar30[lVar47]);
            }
            else {
              bVar16 = bVar5;
              bVar15 = bVar44;
            }
            if (bVar16 <= bVar15) goto LAB_0017dd48;
            puVar12 = (uint *)((long)puVar12 + (uVar31 * 2 - (uVar31 * 2 + 1 & 3)) + 9);
            goto LAB_0017d86c;
          }
          puVar12 = (uint *)((long)puVar12 + (uVar31 * 2 - (uVar31 * 2 + 1 & 3)) + 9);
        } while( true );
      }
      goto LAB_0017d830;
    }
    sVar11 = 0;
    if (__n != 0) {
      *__dest = '\0';
    }
  }
  return sVar11;
LAB_0017dd48:
  uVar43 = (uint)bVar5;
  uVar19 = 0;
  uVar17 = uVar19;
  if (bVar4 == uVar43) {
    do {
      uVar19 = uVar17 + 1;
      bVar4 = *(byte *)((long)puVar12 + uVar17 + 6);
      uVar43 = (uint)pbVar30[uVar17 + 2];
      uVar17 = uVar19;
    } while (bVar4 == uVar43);
  }
  lVar47 = 0;
  while( true ) {
    lVar47 = (long)(int)(uVar43 - bVar4) + lVar47 * 0x100;
    if (uVar31 <= uVar19 + 1) break;
    bVar4 = *(byte *)((long)puVar12 + uVar19 + 6);
    uVar43 = (uint)pbVar30[uVar19 + 2];
    uVar19 = uVar19 + 1;
  }
LAB_0017dcec:
  pbVar24 = pbVar24 + uVar31;
  uVar7 = *(uint *)(uVar50 + (lVar47 - (int)uVar7) * 4);
LAB_0017d830:
  bVar4 = *pbVar24;
  pbVar41[uVar35] = (byte)(uVar7 >> 0x18);
  puVar14[uVar35] = uVar7 & 0xffffff;
  pbVar30 = pbVar24;
joined_r0x0017d8d8:
  uVar7 = (uint)bVar4;
  if (uVar7 == 0) {
    uVar50 = uVar35 + 1;
    pbVar41[uVar50] = 0;
    uVar20 = 0;
    puVar12 = puVar14 + uVar50;
    uVar49 = 0;
    puVar45 = puVar14 + uVar35;
    bVar4 = *(byte *)(lVar2 + (ulong)uVar3 * (ulong)local_50d0[0]);
    uVar7 = (uint)bVar4;
    puVar21 = puVar45;
    if ((bVar4 >> 2 & 1) != 0) goto LAB_0017dadc;
    do {
      uVar31 = 0;
      uVar17 = 0xffffffffffffffff;
      uVar19 = uVar49;
      do {
        if ((uVar7 & 1) == 0) {
          if (uVar17 == 0xffffffffffffffff) {
            uVar17 = uVar31;
          }
        }
        else {
          if ((uVar17 != 0xffffffffffffffff) && (uVar17 < uVar31)) {
            puVar21 = puVar14 + uVar31;
            uVar22 = uVar19;
            do {
              while( true ) {
                uVar43 = puVar21[-1];
                uVar7 = uVar43 + 1;
                puVar21[-1] = uVar7;
                bVar4 = *(byte *)(lVar37 + (int)uVar43);
                uVar18 = (ulong)bVar4;
                uVar19 = uVar18 + uVar22;
                if (uVar19 < __n) break;
                puVar21[-1] = uVar7 + bVar4;
                uVar22 = uVar19;
LAB_0017d944:
                uVar19 = uVar22;
                puVar21 = puVar21 + -1;
                uVar22 = uVar19;
                if (puVar14 + uVar17 == puVar21) goto LAB_0017d9b8;
              }
              if (uVar18 == 0) goto LAB_0017d944;
              uVar13 = 0;
              do {
                __dest[uVar13 + uVar22] = *(char *)(lVar37 + (int)uVar7 + uVar13);
                uVar13 = uVar13 + 1;
              } while (uVar18 != uVar13);
              puVar21 = puVar21 + -1;
              *puVar21 = uVar43 + bVar4 + 1;
              uVar22 = uVar19;
            } while (puVar14 + uVar17 != puVar21);
          }
LAB_0017d9b8:
          uVar43 = puVar14[uVar31];
          uVar7 = uVar43 + 1;
          puVar14[uVar31] = uVar7;
          bVar4 = *(byte *)(lVar37 + (int)uVar43);
          uVar17 = (ulong)bVar4;
          uVar22 = uVar17 + uVar19;
          if (uVar22 < __n) {
            if (uVar17 == 0) {
              uVar17 = 0xffffffffffffffff;
            }
            else {
              uVar18 = 0;
              do {
                __dest[uVar18 + uVar19] = *(char *)(lVar37 + (int)uVar7 + uVar18);
                uVar18 = uVar18 + 1;
              } while (uVar17 != uVar18);
              uVar17 = 0xffffffffffffffff;
              puVar14[uVar31] = uVar43 + bVar4 + 1;
              uVar19 = uVar22;
            }
          }
          else {
            uVar17 = 0xffffffffffffffff;
            puVar14[uVar31] = uVar7 + bVar4;
            uVar19 = uVar22;
          }
        }
        uVar31 = uVar31 + 1;
        uVar7 = (uint)*(byte *)(lVar2 + uVar20 + (ulong)uVar3 * (ulong)pbVar41[uVar31]);
      } while (uVar50 != uVar31);
      uVar31 = uVar49;
      if ((uVar17 != 0xffffffffffffffff) && (uVar17 < uVar50)) {
        puVar21 = puVar12;
        uVar49 = uVar19;
        do {
          while( true ) {
            uVar43 = puVar21[-1];
            uVar7 = uVar43 + 1;
            puVar21[-1] = uVar7;
            bVar4 = *(byte *)(lVar37 + (int)uVar43);
            uVar22 = (ulong)bVar4;
            uVar19 = uVar22 + uVar49;
            if (uVar19 < __n) break;
            puVar21[-1] = uVar7 + bVar4;
            uVar49 = uVar19;
LAB_0017da28:
            uVar19 = uVar49;
            puVar21 = puVar21 + -1;
            uVar49 = uVar19;
            if (puVar14 + uVar17 == puVar21) goto LAB_0017da98;
          }
          if (uVar22 == 0) goto LAB_0017da28;
          uVar18 = 0;
          do {
            __dest[uVar18 + uVar49] = *(char *)(lVar37 + (int)uVar7 + uVar18);
            uVar18 = uVar18 + 1;
          } while (uVar22 != uVar18);
          puVar21 = puVar21 + -1;
          *puVar21 = uVar43 + bVar4 + 1;
          uVar49 = uVar19;
        } while (puVar14 + uVar17 != puVar21);
      }
LAB_0017da98:
      uVar20 = uVar20 + 1;
      if (uVar19 < __n) {
        __dest[uVar19] = uVar20 < uVar10;
      }
      uVar49 = uVar19 + 1;
      if (uVar10 == uVar20) {
        if (uVar49 < 3) {
          return uVar19;
        }
        if (uVar49 != uVar31 + 1) {
          return uVar19;
        }
        goto LAB_0017e000;
      }
      bVar4 = *(byte *)(lVar2 + uVar20 + (ulong)uVar3 * (ulong)*pbVar41);
      uVar7 = (uint)bVar4;
      puVar21 = puVar45;
    } while ((bVar4 >> 2 & 1) == 0);
LAB_0017dadc:
    uVar43 = 1;
    uVar31 = 0;
    uVar17 = 0xffffffffffffffff;
    uVar19 = uVar49;
    do {
      uVar46 = uVar7 & 1;
      if ((uVar7 & 1) == 0) {
        if (uVar17 == 0xffffffffffffffff) {
          uVar17 = uVar31;
        }
      }
      else {
        if ((uVar17 != 0xffffffffffffffff) && (uVar17 < uVar31)) {
          puVar45 = puVar14 + uVar17;
          puVar40 = puVar14 + uVar31;
          do {
            while( true ) {
              uVar42 = puVar40[-1];
              uVar7 = uVar42 + 1;
              puVar40[-1] = uVar7;
              bVar4 = *(byte *)(lVar37 + (int)uVar42);
              uVar17 = (ulong)bVar4;
              uVar42 = (uint)bVar4;
              if (uVar42 != 0) break;
              puVar40 = puVar40 + -1;
              uVar43 = uVar43 + 1;
              if (puVar45 == puVar40) goto LAB_0017db78;
            }
            if ((int)uVar43 < 0x80) {
              lVar23 = uVar19 + 1;
              local_8[0] = (char)uVar43;
              if (uVar17 + lVar23 < __n) {
                __dest[uVar19] = (char)uVar43;
                uVar22 = 1;
                uVar42 = (uint)bVar4;
                goto LAB_0017deb4;
              }
              uVar22 = 1;
            }
            else {
              iVar8 = FUN_0017d6c8(local_8);
              uVar22 = (ulong)iVar8;
              lVar23 = uVar22 + uVar19;
              puVar14 = extraout_x8;
              pbVar41 = extraout_x9;
              lVar37 = extraout_x10;
              puVar40 = extraout_x11;
              uVar50 = extraout_x12;
              puVar21 = extraout_x14;
              uVar31 = extraout_x15;
              uVar20 = extraout_x18;
              uVar42 = extraout_w13;
              if (uVar17 + lVar23 < __n) {
                if (uVar22 != 0) {
                  uVar18 = 0;
                  cVar34 = local_8[0];
                  while( true ) {
                    __dest[uVar18 + uVar19] = cVar34;
                    uVar18 = uVar18 + 1;
                    if (uVar22 <= uVar18) break;
                    cVar34 = local_8[uVar18];
                  }
                }
LAB_0017deb4:
                uVar18 = 0;
                do {
                  __dest[uVar18 + lVar23] = *(char *)(lVar37 + (int)uVar7 + uVar18);
                  uVar18 = uVar18 + 1;
                } while (uVar17 != uVar18);
              }
            }
            puVar40[-1] = uVar7 + uVar42;
            puVar40 = puVar40 + -1;
            uVar19 = uVar17 + uVar19 + uVar22;
            uVar43 = uVar46;
          } while (puVar45 != puVar40);
        }
LAB_0017db78:
        uVar42 = puVar14[uVar31];
        uVar7 = uVar42 + 1;
        puVar14[uVar31] = uVar7;
        bVar4 = *(byte *)(lVar37 + (int)uVar42);
        uVar17 = (ulong)bVar4;
        uVar42 = (uint)bVar4;
        if (bVar4 == 0) {
          uVar43 = uVar43 + 1;
          uVar17 = 0xffffffffffffffff;
        }
        else {
          if ((int)uVar43 < 0x80) {
            lVar23 = uVar19 + 1;
            local_8[0] = (char)uVar43;
            if (uVar17 + lVar23 < __n) {
              __dest[uVar19] = (char)uVar43;
              uVar22 = 1;
              uVar42 = (uint)bVar4;
              goto LAB_0017df40;
            }
            uVar22 = 1;
          }
          else {
            iVar8 = FUN_0017d6c8(local_8);
            uVar22 = (ulong)iVar8;
            lVar23 = uVar22 + uVar19;
            puVar14 = extraout_x8_00;
            pbVar41 = extraout_x9_00;
            lVar37 = extraout_x10_00;
            uVar50 = extraout_x12_00;
            puVar21 = extraout_x14_00;
            uVar31 = extraout_x15_00;
            uVar20 = extraout_x18_00;
            uVar42 = extraout_w11;
            if (uVar17 + lVar23 < __n) {
              if (uVar22 != 0) {
                uVar18 = 0;
                cVar34 = local_8[0];
                while( true ) {
                  __dest[uVar18 + uVar19] = cVar34;
                  uVar18 = uVar18 + 1;
                  if (uVar22 <= uVar18) break;
                  cVar34 = local_8[uVar18];
                }
              }
LAB_0017df40:
              uVar18 = 0;
              do {
                __dest[uVar18 + lVar23] = *(char *)(lVar37 + (int)uVar7 + uVar18);
                uVar18 = uVar18 + 1;
              } while (uVar17 != uVar18);
            }
          }
          uVar19 = uVar17 + uVar19 + uVar22;
          uVar17 = 0xffffffffffffffff;
          puVar14[uVar31] = uVar7 + uVar42;
          uVar43 = uVar46;
        }
      }
      uVar31 = uVar31 + 1;
      uVar7 = (uint)*(byte *)(lVar2 + uVar20 + (ulong)uVar3 * (ulong)pbVar41[uVar31]);
    } while (uVar50 != uVar31);
    puVar45 = puVar21;
    uVar31 = uVar49;
    if ((uVar17 != 0xffffffffffffffff) && (uVar17 < uVar35)) {
      puVar40 = puVar14 + uVar17;
      do {
        uVar46 = puVar21[-1];
        uVar7 = uVar46 + 1;
        puVar21[-1] = uVar7;
        bVar4 = *(byte *)(lVar37 + (int)uVar46);
        uVar49 = (ulong)bVar4;
        uVar46 = (uint)bVar4;
        if (uVar46 == 0) {
          uVar43 = uVar43 + 1;
        }
        else {
          if ((int)uVar43 < 0x80) {
            lVar23 = uVar19 + 1;
            local_8[0] = (char)uVar43;
            if (uVar49 + lVar23 < __n) {
              __dest[uVar19] = (char)uVar43;
              uVar17 = 1;
              uVar46 = (uint)bVar4;
              goto LAB_0017dfb0;
            }
            uVar17 = 1;
          }
          else {
            iVar8 = FUN_0017d6c8(local_8);
            uVar17 = (ulong)iVar8;
            lVar23 = uVar17 + uVar19;
            puVar14 = extraout_x8_01;
            pbVar41 = extraout_x9_01;
            lVar37 = extraout_x10_01;
            puVar21 = extraout_x11_00;
            uVar50 = extraout_x12_01;
            puVar45 = extraout_x14_01;
            uVar20 = extraout_x18_01;
            uVar46 = extraout_w15;
            if (uVar49 + lVar23 < __n) {
              if (uVar17 != 0) {
                uVar22 = 0;
                cVar34 = local_8[0];
                while( true ) {
                  __dest[uVar22 + uVar19] = cVar34;
                  uVar22 = uVar22 + 1;
                  if (uVar17 <= uVar22) break;
                  cVar34 = local_8[uVar22];
                }
              }
LAB_0017dfb0:
              uVar22 = 0;
              do {
                __dest[uVar22 + lVar23] = *(char *)(lVar37 + (int)uVar7 + uVar22);
                uVar22 = uVar22 + 1;
              } while (uVar49 != uVar22);
            }
          }
          uVar19 = uVar17 + uVar49 + uVar19;
          uVar43 = 1;
          puVar21[-1] = uVar7 + uVar46;
        }
        puVar21 = puVar21 + -1;
      } while (puVar40 != puVar21);
    }
    goto LAB_0017da98;
  }
  uVar35 = uVar35 + 1;
  if (uVar35 == 0xfff) goto LAB_0017e024;
  goto LAB_0017d858;
LAB_0017e024:
  local_40 = 0;
  uVar35 = 0;
  local_50d0[0xfff] = 0;
  lVar47 = 4;
  uVar7 = *(uint *)(uVar49 + uVar20 * 4);
  uVar31 = 0;
joined_r0x0017e04c:
  iVar8 = (int)uVar31;
  if ((long)(int)uVar7 < 0) {
    puVar14 = (uint *)(lVar23 - (int)uVar7);
    do {
      bVar4 = (byte)puVar14[1];
      uVar7 = *puVar14;
      while (uVar19 = (ulong)bVar4, -1 < (int)uVar7) {
        if (uVar19 == 0) goto LAB_0017e050;
        if (__src[1] == *(char *)((long)puVar14 + 5)) {
          uVar17 = 0;
          do {
            if (uVar19 == uVar17 + 1) goto LAB_0017e050;
            lVar33 = uVar17 + 6;
            lVar27 = uVar17 + 2;
            uVar17 = uVar17 + 1;
          } while (*(char *)((long)puVar14 + lVar33) == __src[lVar27]);
        }
        puVar12 = (uint *)((long)puVar14 + uVar19 + 5);
        uVar19 = uVar19 + 1 & 3;
        puVar14 = (uint *)((long)puVar12 + (lVar47 - uVar19));
        if (uVar19 == 0) {
          puVar14 = puVar12;
        }
        bVar4 = (byte)puVar14[1];
        uVar7 = *puVar14;
      }
      if (uVar19 == 0) {
LAB_0017e44c:
        lVar33 = 0;
        goto LAB_0017e450;
      }
      bVar4 = *(byte *)((long)puVar14 + 5);
      bVar5 = __src[1];
      if (bVar4 == bVar5) {
        uVar17 = 0;
        do {
          if (uVar19 == uVar17 + 1) goto LAB_0017e44c;
          bVar44 = *(byte *)((long)puVar14 + uVar17 + 6);
          lVar33 = uVar17 + 2;
          uVar17 = uVar17 + 1;
          bVar15 = __src[lVar33];
        } while (bVar44 == __src[lVar33]);
      }
      else {
        bVar15 = bVar5;
        bVar44 = bVar4;
      }
      if (bVar44 <= bVar15) {
        bVar44 = *(byte *)((long)puVar14 + uVar19 + 5);
        if (bVar5 == bVar44) {
          uVar17 = 0;
          do {
            uVar22 = uVar17 + 1;
            if (uVar19 == uVar22) goto LAB_0017f220;
            bVar15 = *(byte *)((long)puVar14 + uVar22 + uVar19 + 5);
            lVar33 = uVar17 + 2;
            uVar17 = uVar22;
            bVar16 = __src[lVar33];
          } while (bVar15 == __src[lVar33]);
        }
        else {
          bVar16 = bVar5;
          bVar15 = bVar44;
        }
        bVar44 = bVar5;
        if (bVar16 <= bVar15) goto LAB_0017f220;
      }
      puVar14 = (uint *)((long)puVar14 + (uVar19 * 2 - (uVar19 * 2 + 1 & 3)) + 9);
    } while( true );
  }
LAB_0017e050:
  bVar4 = *(byte *)(lVar2 + (long)iVar8 + (ulong)uVar3 * (ulong)(uVar7 >> 0x18));
  goto joined_r0x0017e470;
LAB_0017f220:
  uVar43 = (uint)bVar44;
  uVar17 = 0;
  uVar22 = uVar17;
  if (bVar4 == uVar43) {
    do {
      uVar17 = uVar22 + 1;
      bVar4 = *(byte *)((long)puVar14 + uVar22 + 6);
      uVar43 = (uint)(byte)__src[uVar22 + 2];
      uVar22 = uVar17;
    } while (bVar4 == uVar43);
  }
  lVar33 = 0;
  while( true ) {
    lVar33 = (long)(int)(uVar43 - bVar4) + lVar33 * 0x100;
    if (uVar19 <= uVar17 + 1) break;
    bVar4 = *(byte *)((long)puVar14 + uVar17 + 6);
    uVar43 = (uint)(byte)__src[uVar17 + 2];
    uVar17 = uVar17 + 1;
  }
LAB_0017e450:
  bVar4 = *(byte *)(lVar2 + (long)iVar8 +
                            (ulong)uVar3 *
                            (ulong)(*(uint *)(uVar50 + (lVar33 - (int)uVar7) * 4) >> 0x18));
joined_r0x0017e470:
  uVar19 = local_40;
  if ((bVar4 >> 2 & 1) == 0) {
    pbVar41 = (byte *)0x0;
    lVar33 = 0;
    pbVar30 = (byte *)__src;
    uVar31 = local_40;
    if ((int)uVar20 != 0) {
LAB_0017e490:
      uVar7 = *(uint *)(uVar49 + uVar20 * 4);
      pbVar24 = pbVar30 + 1;
      if ((long)(int)uVar7 < 0) {
        puVar14 = (uint *)(lVar23 - (int)uVar7);
        do {
          bVar4 = (byte)puVar14[1];
          uVar7 = *puVar14;
          while (uVar20 = (ulong)bVar4, -1 < (int)uVar7) {
            if (uVar20 == 0) goto LAB_0017e4a0;
            if (*(byte *)((long)puVar14 + 5) == pbVar30[1]) {
              uVar19 = 0;
              do {
                uVar17 = uVar19 + 1;
                if (uVar20 == uVar17) {
                  pbVar24 = pbVar24 + uVar17;
                  goto LAB_0017e4a0;
                }
                lVar27 = uVar19 + 6;
                lVar32 = uVar19 + 2;
                uVar19 = uVar17;
              } while (*(byte *)((long)puVar14 + lVar27) == pbVar30[lVar32]);
            }
            puVar12 = (uint *)((long)puVar14 + uVar20 + 5);
            uVar20 = uVar20 + 1 & 3;
            puVar14 = (uint *)((long)puVar12 + (lVar47 - uVar20));
            if (uVar20 == 0) {
              puVar14 = puVar12;
            }
            bVar4 = (byte)puVar14[1];
            uVar7 = *puVar14;
          }
          if (uVar20 == 0) {
            uVar20 = 0;
            lVar27 = 0;
            goto LAB_0017f068;
          }
          bVar4 = *(byte *)((long)puVar14 + 5);
          bVar5 = pbVar30[1];
          if (bVar4 == bVar5) {
            uVar19 = 0;
            do {
              uVar17 = uVar19 + 1;
              if (uVar20 == uVar17) {
                lVar27 = 0;
                uVar20 = uVar17;
                goto LAB_0017f068;
              }
              bVar44 = *(byte *)((long)puVar14 + uVar19 + 6);
              lVar27 = uVar19 + 2;
              uVar19 = uVar17;
              bVar15 = pbVar30[lVar27];
            } while (bVar44 == pbVar30[lVar27]);
          }
          else {
            bVar44 = bVar4;
            bVar15 = bVar5;
          }
          if (bVar44 <= bVar15) {
            bVar44 = *(byte *)((long)puVar14 + uVar20 + 5);
            if (bVar44 == bVar5) {
              uVar19 = 0;
              do {
                uVar17 = uVar19 + 1;
                if (uVar20 == uVar17) {
                  uVar20 = uVar17;
                  bVar5 = bVar44;
                  goto LAB_0017f0c4;
                }
                bVar15 = *(byte *)((long)puVar14 + uVar17 + uVar20 + 5);
                lVar27 = uVar19 + 2;
                uVar19 = uVar17;
                bVar16 = pbVar30[lVar27];
              } while (bVar15 == pbVar30[lVar27]);
            }
            else {
              bVar16 = bVar5;
              bVar15 = bVar44;
            }
            if (bVar16 <= bVar15) goto LAB_0017f0c4;
          }
          puVar14 = (uint *)((long)puVar14 + (uVar20 * 2 - (uVar20 * 2 + 1 & 3)) + 9);
        } while( true );
      }
      goto LAB_0017e4a0;
    }
LAB_0017e578:
    if (pbVar41 != (byte *)0x0) {
      if (lVar33 != 0) {
        lVar27 = lVar33;
LAB_0017e588:
        pbVar30 = pbVar41 + 1;
        uVar7 = *(uint *)(uVar49 + (ulong)*pbVar41 * 4);
        if ((long)(int)uVar7 < 0) {
          puVar14 = (uint *)(lVar23 - (int)uVar7);
          do {
            bVar4 = (byte)puVar14[1];
            uVar7 = *puVar14;
            while (uVar20 = (ulong)bVar4, -1 < (int)uVar7) {
              if (uVar20 == 0) goto LAB_0017e5a0;
              if (*(byte *)((long)puVar14 + 5) == pbVar41[1]) {
                uVar31 = 0;
                do {
                  uVar17 = uVar31 + 1;
                  if (uVar20 == uVar17) {
                    pbVar30 = pbVar30 + uVar17;
                    goto LAB_0017e5a0;
                  }
                  lVar32 = uVar31 + 6;
                  lVar6 = uVar31 + 2;
                  uVar31 = uVar17;
                } while (*(byte *)((long)puVar14 + lVar32) == pbVar41[lVar6]);
              }
              puVar12 = (uint *)((long)puVar14 + uVar20 + 5);
              uVar20 = uVar20 + 1 & 3;
              puVar14 = (uint *)((long)puVar12 + (lVar47 - uVar20));
              if (uVar20 == 0) {
                puVar14 = puVar12;
              }
              bVar4 = (byte)puVar14[1];
              uVar7 = *puVar14;
            }
            if (uVar20 == 0) {
              uVar20 = 0;
              lVar32 = 0;
              goto LAB_0017f370;
            }
            bVar4 = *(byte *)((long)puVar14 + 5);
            bVar5 = pbVar41[1];
            if (bVar5 == bVar4) {
              uVar31 = 0;
              do {
                uVar17 = uVar31 + 1;
                if (uVar20 == uVar17) {
                  lVar32 = 0;
                  uVar20 = uVar17;
                  goto LAB_0017f370;
                }
                bVar44 = *(byte *)((long)puVar14 + uVar31 + 6);
                lVar32 = uVar31 + 2;
                uVar31 = uVar17;
                bVar15 = pbVar41[lVar32];
              } while (bVar44 == pbVar41[lVar32]);
            }
            else {
              bVar44 = bVar4;
              bVar15 = bVar5;
            }
            if (bVar44 <= bVar15) {
              bVar44 = *(byte *)((long)puVar14 + uVar20 + 5);
              if (bVar5 == bVar44) {
                uVar31 = 0;
                do {
                  uVar17 = uVar31 + 1;
                  if (uVar20 == uVar17) {
                    uVar20 = uVar17;
                    bVar5 = bVar44;
                    goto LAB_0017f3cc;
                  }
                  bVar15 = *(byte *)((long)puVar14 + uVar17 + uVar20 + 5);
                  lVar32 = uVar31 + 2;
                  uVar31 = uVar17;
                  bVar16 = pbVar41[lVar32];
                } while (bVar15 == pbVar41[lVar32]);
              }
              else {
                bVar16 = bVar5;
                bVar15 = bVar44;
              }
              if (bVar16 <= bVar15) goto LAB_0017f3cc;
            }
            puVar14 = (uint *)((long)puVar14 + (uVar20 * 2 - (uVar20 * 2 + 1 & 3)) + 9);
          } while( true );
        }
        goto LAB_0017e5a0;
      }
LAB_0017e5e4:
      uVar19 = uVar19 + lVar33;
    }
  }
  else {
    pbVar41 = (byte *)0x0;
    iVar8 = 1;
    uVar17 = 0;
    pbVar30 = (byte *)__src;
    if ((int)uVar20 != 0) {
LAB_0017e098:
      uVar7 = *(uint *)(uVar49 + uVar20 * 4);
      pbVar24 = pbVar30 + 1;
      if ((long)(int)uVar7 < 0) {
        puVar14 = (uint *)(lVar23 - (int)uVar7);
        do {
          bVar4 = (byte)puVar14[1];
          uVar7 = *puVar14;
          while (uVar20 = (ulong)bVar4, -1 < (int)uVar7) {
            if (uVar20 == 0) goto LAB_0017e0a8;
            if (pbVar30[1] == *(byte *)((long)puVar14 + 5)) {
              uVar22 = 0;
              do {
                uVar18 = uVar22 + 1;
                if (uVar20 == uVar18) {
                  pbVar24 = pbVar24 + uVar18;
                  goto LAB_0017e0a8;
                }
                lVar33 = uVar22 + 6;
                lVar27 = uVar22 + 2;
                uVar22 = uVar18;
              } while (*(byte *)((long)puVar14 + lVar33) == pbVar30[lVar27]);
            }
            puVar12 = (uint *)((long)puVar14 + uVar20 + 5);
            uVar20 = uVar20 + 1 & 3;
            puVar14 = (uint *)((long)puVar12 + (lVar47 - uVar20));
            if (uVar20 == 0) {
              puVar14 = puVar12;
            }
            bVar4 = (byte)puVar14[1];
            uVar7 = *puVar14;
          }
          if (uVar20 == 0) {
            uVar20 = 0;
            lVar33 = 0;
            goto LAB_0017eaf0;
          }
          bVar4 = *(byte *)((long)puVar14 + 5);
          bVar5 = pbVar30[1];
          if (bVar5 == bVar4) {
            uVar22 = 0;
            do {
              uVar18 = uVar22 + 1;
              if (uVar20 == uVar18) {
                lVar33 = 0;
                uVar20 = uVar18;
                goto LAB_0017eaf0;
              }
              bVar44 = *(byte *)((long)puVar14 + uVar22 + 6);
              lVar33 = uVar22 + 2;
              uVar22 = uVar18;
              bVar15 = pbVar30[lVar33];
            } while (bVar44 == pbVar30[lVar33]);
          }
          else {
            bVar44 = bVar4;
            bVar15 = bVar5;
          }
          if (bVar44 <= bVar15) {
            bVar44 = *(byte *)((long)puVar14 + uVar20 + 5);
            if (bVar5 == bVar44) {
              uVar22 = 0;
              do {
                uVar18 = uVar22 + 1;
                if (uVar20 == uVar18) {
                  uVar20 = uVar18;
                  bVar5 = bVar44;
                  goto LAB_0017eb4c;
                }
                bVar15 = *(byte *)((long)puVar14 + uVar18 + uVar20 + 5);
                lVar33 = uVar22 + 2;
                uVar22 = uVar18;
                bVar16 = pbVar30[lVar33];
              } while (bVar15 == pbVar30[lVar33]);
            }
            else {
              bVar16 = bVar5;
              bVar15 = bVar44;
            }
            if (bVar16 <= bVar15) goto LAB_0017eb4c;
          }
          puVar14 = (uint *)((long)puVar14 + (uVar20 * 2 - (uVar20 * 2 + 1 & 3)) + 9);
        } while( true );
      }
      goto LAB_0017e0a8;
    }
LAB_0017e240:
    if ((pbVar41 != (byte *)0x0) && (uVar17 != 0)) {
      pbVar30 = pbVar41 + 1;
      pcVar36 = __dest;
LAB_0017e258:
      uVar7 = *(uint *)(uVar49 + (ulong)*pbVar41 * 4);
      pbVar24 = pbVar30;
      if ((long)(int)uVar7 < 0) {
        puVar14 = (uint *)(lVar23 - (int)uVar7);
        do {
          bVar4 = (byte)puVar14[1];
          uVar7 = *puVar14;
          while (uVar20 = (ulong)bVar4, -1 < (int)uVar7) {
            if (uVar20 == 0) goto LAB_0017e26c;
            if (*(byte *)((long)puVar14 + 5) == pbVar41[1]) {
              uVar22 = 0;
              do {
                uVar18 = uVar22 + 1;
                if (uVar20 == uVar18) {
                  pbVar24 = pbVar30 + uVar18;
                  goto LAB_0017e26c;
                }
                lVar33 = uVar22 + 6;
                lVar27 = uVar22 + 2;
                uVar22 = uVar18;
              } while (*(byte *)((long)puVar14 + lVar33) == pbVar41[lVar27]);
            }
            puVar12 = (uint *)((long)puVar14 + uVar20 + 5);
            uVar20 = uVar20 + 1 & 3;
            puVar14 = (uint *)((long)puVar12 + (lVar47 - uVar20));
            if (uVar20 == 0) {
              puVar14 = puVar12;
            }
            bVar4 = (byte)puVar14[1];
            uVar7 = *puVar14;
          }
          if (uVar20 == 0) {
            uVar20 = 0;
            lVar33 = 0;
            goto LAB_0017f520;
          }
          bVar4 = *(byte *)((long)puVar14 + 5);
          bVar5 = pbVar41[1];
          if (bVar4 == bVar5) {
            uVar22 = 0;
            do {
              uVar18 = uVar22 + 1;
              if (uVar20 == uVar18) {
                lVar33 = 0;
                uVar20 = uVar18;
                goto LAB_0017f520;
              }
              bVar44 = *(byte *)((long)puVar14 + uVar22 + 6);
              lVar33 = uVar22 + 2;
              uVar22 = uVar18;
              bVar15 = pbVar41[lVar33];
            } while (bVar44 == pbVar41[lVar33]);
          }
          else {
            bVar44 = bVar4;
            bVar15 = bVar5;
          }
          if (bVar44 <= bVar15) {
            bVar44 = *(byte *)((long)puVar14 + uVar20 + 5);
            if (bVar5 == bVar44) {
              uVar22 = 0;
              do {
                uVar18 = uVar22 + 1;
                if (uVar20 == uVar18) {
                  uVar20 = uVar18;
                  bVar5 = bVar44;
                  goto LAB_0017f57c;
                }
                bVar15 = *(byte *)((long)puVar14 + uVar18 + uVar20 + 5);
                lVar33 = uVar22 + 2;
                uVar22 = uVar18;
                bVar16 = pbVar41[lVar33];
              } while (bVar15 == pbVar41[lVar33]);
            }
            else {
              bVar16 = bVar5;
              bVar15 = bVar44;
            }
            if (bVar16 <= bVar15) goto LAB_0017f57c;
          }
          puVar14 = (uint *)((long)puVar14 + (uVar20 * 2 - (uVar20 * 2 + 1 & 3)) + 9);
        } while( true );
      }
      goto LAB_0017e26c;
    }
  }
LAB_0017e344:
  uVar35 = uVar35 + 1;
  if (uVar19 < __n) {
    __dest[uVar19] = uVar35 < uVar10;
  }
  uVar17 = uVar19 + 1;
  if (uVar10 == uVar35) {
    if (uVar17 < 3) {
      return uVar19;
    }
    if (uVar17 != local_40 + 1) {
      return uVar19;
    }
LAB_0017e000:
    if (uVar19 <= __n) {
      __dest[uVar19 - 1] = '\0';
    }
    return uVar19 - 1;
  }
  uVar20 = (ulong)(byte)*__src;
  uVar31 = uVar35 & 0xffffffff;
  uVar7 = *(uint *)(uVar49 + uVar20 * 4);
  local_40 = uVar17;
  goto joined_r0x0017e04c;
LAB_0017f0c4:
  uVar43 = (uint)bVar5;
  uVar19 = 0;
  uVar17 = uVar19;
  if (bVar4 == uVar43) {
    do {
      uVar19 = uVar17 + 1;
      bVar4 = *(byte *)((long)puVar14 + uVar17 + 6);
      uVar43 = (uint)pbVar30[uVar17 + 2];
      uVar17 = uVar19;
    } while (bVar4 == uVar43);
  }
  lVar27 = 0;
  while( true ) {
    lVar27 = (long)(int)(uVar43 - bVar4) + lVar27 * 0x100;
    if (uVar20 <= uVar19 + 1) break;
    bVar4 = *(byte *)((long)puVar14 + uVar19 + 6);
    uVar43 = (uint)pbVar30[uVar19 + 2];
    uVar19 = uVar19 + 1;
  }
LAB_0017f068:
  pbVar24 = pbVar24 + uVar20;
  uVar7 = *(uint *)(uVar50 + (lVar27 - (int)uVar7) * 4);
LAB_0017e4a0:
  iVar48 = (uVar7 & 0xffffff) + 1;
  uVar20 = (ulong)*(byte *)(lVar37 + (int)(uVar7 & 0xffffff));
  if (0 < iVar8) {
    iVar39 = 0;
    do {
      iVar38 = iVar48 + (int)uVar20;
      iVar39 = iVar39 + 1;
      iVar48 = iVar38 + 1;
      uVar20 = (ulong)*(byte *)(lVar37 + iVar38);
    } while (iVar8 != iVar39);
  }
  if ((*(byte *)(lVar2 + uVar35 + (ulong)uVar3 * (ulong)(uVar7 >> 0x18)) & 1) == 0) {
    lVar33 = lVar33 + uVar20;
    if (pbVar41 == (byte *)0x0) {
      pbVar41 = pbVar30;
    }
    uVar19 = uVar31;
  }
  else {
    if (pbVar41 != (byte *)0x0) {
      if (lVar33 != 0) {
        lVar27 = lVar33;
LAB_0017e4f8:
        pbVar30 = pbVar41 + 1;
        uVar7 = *(uint *)(uVar49 + (ulong)*pbVar41 * 4);
        if ((long)(int)uVar7 < 0) {
          puVar14 = (uint *)(lVar23 - (int)uVar7);
          do {
            bVar4 = (byte)puVar14[1];
            uVar7 = *puVar14;
            while (uVar19 = (ulong)bVar4, -1 < (int)uVar7) {
              if (uVar19 == 0) goto LAB_0017e510;
              if (*(byte *)((long)puVar14 + 5) == pbVar41[1]) {
                uVar17 = 0;
                do {
                  uVar22 = uVar17 + 1;
                  if (uVar19 == uVar22) {
                    pbVar30 = pbVar30 + uVar22;
                    goto LAB_0017e510;
                  }
                  lVar32 = uVar17 + 6;
                  lVar6 = uVar17 + 2;
                  uVar17 = uVar22;
                } while (*(byte *)((long)puVar14 + lVar32) == pbVar41[lVar6]);
              }
              puVar12 = (uint *)((long)puVar14 + uVar19 + 5);
              uVar19 = uVar19 + 1 & 3;
              puVar14 = (uint *)((long)puVar12 + (lVar47 - uVar19));
              if (uVar19 == 0) {
                puVar14 = puVar12;
              }
              bVar4 = (byte)puVar14[1];
              uVar7 = *puVar14;
            }
            if (uVar19 == 0) {
              uVar19 = 0;
              lVar32 = 0;
              goto LAB_0017eeb4;
            }
            bVar4 = *(byte *)((long)puVar14 + 5);
            bVar5 = pbVar41[1];
            if (bVar5 == bVar4) {
              uVar17 = 0;
              do {
                uVar22 = uVar17 + 1;
                if (uVar19 == uVar22) {
                  lVar32 = 0;
                  uVar19 = uVar22;
                  goto LAB_0017eeb4;
                }
                bVar44 = *(byte *)((long)puVar14 + uVar17 + 6);
                lVar32 = uVar17 + 2;
                uVar17 = uVar22;
                bVar15 = pbVar41[lVar32];
              } while (bVar44 == pbVar41[lVar32]);
            }
            else {
              bVar44 = bVar4;
              bVar15 = bVar5;
            }
            if (bVar44 <= bVar15) {
              bVar44 = *(byte *)((long)puVar14 + uVar19 + 5);
              if (bVar5 == bVar44) {
                uVar17 = 0;
                do {
                  uVar22 = uVar17 + 1;
                  if (uVar19 == uVar22) {
                    uVar19 = uVar22;
                    bVar5 = bVar44;
                    goto LAB_0017ef10;
                  }
                  bVar15 = *(byte *)((long)puVar14 + uVar22 + uVar19 + 5);
                  lVar32 = uVar17 + 2;
                  uVar17 = uVar22;
                  bVar16 = pbVar41[lVar32];
                } while (bVar15 == pbVar41[lVar32]);
              }
              else {
                bVar16 = bVar5;
                bVar15 = bVar44;
              }
              if (bVar16 <= bVar15) goto LAB_0017ef10;
            }
            puVar14 = (uint *)((long)puVar14 + (uVar19 * 2 - (uVar19 * 2 + 1 & 3)) + 9);
          } while( true );
        }
        goto LAB_0017e510;
      }
LAB_0017e554:
      uVar31 = uVar31 + lVar33;
      lVar33 = 0;
    }
    uVar19 = uVar31 + uVar20;
    pbVar41 = (byte *)0x0;
    if (uVar19 < __n) {
      if (uVar20 == 0) {
        uVar19 = uVar31;
      }
      else {
        uVar17 = 0;
        do {
          __dest[uVar17 + uVar31] = *(char *)(lVar37 + iVar48 + uVar17);
          uVar17 = uVar17 + 1;
        } while (uVar20 != uVar17);
        pbVar41 = (byte *)0x0;
      }
    }
  }
  uVar20 = (ulong)*pbVar24;
  pbVar30 = pbVar24;
  uVar31 = uVar19;
  if (*pbVar24 == 0) goto LAB_0017e578;
  goto LAB_0017e490;
LAB_0017ef10:
  uVar43 = (uint)bVar5;
  uVar17 = 0;
  uVar22 = uVar17;
  if (bVar4 == uVar43) {
    do {
      uVar17 = uVar22 + 1;
      bVar4 = *(byte *)((long)puVar14 + uVar22 + 6);
      uVar43 = (uint)pbVar41[uVar22 + 2];
      uVar22 = uVar17;
    } while (bVar4 == uVar43);
  }
  lVar32 = 0;
  while( true ) {
    lVar32 = (long)(int)(uVar43 - bVar4) + lVar32 * 0x100;
    if (uVar19 <= uVar17 + 1) break;
    uVar43 = (uint)pbVar41[uVar17 + 2];
    bVar4 = *(byte *)((long)puVar14 + uVar17 + 6);
    uVar17 = uVar17 + 1;
  }
LAB_0017eeb4:
  pbVar30 = pbVar30 + uVar19;
  uVar7 = *(uint *)(uVar50 + (lVar32 - (int)uVar7) * 4);
LAB_0017e510:
  iVar39 = (uVar7 & 0xffffff) + 1;
  uVar19 = (ulong)*(byte *)(lVar37 + (int)(uVar7 & 0xffffff));
  if (0 < iVar8) {
    iVar38 = 0;
    do {
      iVar9 = iVar39 + (int)uVar19;
      iVar38 = iVar38 + 1;
      iVar39 = iVar9 + 1;
      uVar19 = (ulong)*(byte *)(lVar37 + iVar9);
    } while (iVar8 != iVar38);
  }
  if ((uVar31 + lVar27 < __n) && (uVar19 != 0)) {
    uVar17 = 0;
    do {
      __dest[uVar17 + ((uVar31 + lVar27) - uVar19)] = *(char *)(lVar37 + iVar39 + uVar17);
      uVar17 = uVar17 + 1;
    } while (uVar19 != uVar17);
  }
  lVar27 = lVar27 - uVar19;
  pbVar41 = pbVar30;
  if (lVar27 == 0) goto LAB_0017e554;
  goto LAB_0017e4f8;
LAB_0017f3cc:
  uVar43 = (uint)bVar5;
  uVar31 = 0;
  uVar17 = uVar31;
  if (bVar4 == uVar43) {
    do {
      uVar31 = uVar17 + 1;
      bVar4 = *(byte *)((long)puVar14 + uVar17 + 6);
      uVar43 = (uint)pbVar41[uVar17 + 2];
      uVar17 = uVar31;
    } while (bVar4 == uVar43);
  }
  lVar32 = 0;
  while( true ) {
    lVar32 = (long)(int)(uVar43 - bVar4) + lVar32 * 0x100;
    if (uVar20 <= uVar31 + 1) break;
    uVar43 = (uint)pbVar41[uVar31 + 2];
    bVar4 = *(byte *)((long)puVar14 + uVar31 + 6);
    uVar31 = uVar31 + 1;
  }
LAB_0017f370:
  pbVar30 = pbVar30 + uVar20;
  uVar7 = *(uint *)(uVar50 + (lVar32 - (int)uVar7) * 4);
LAB_0017e5a0:
  iVar48 = (uVar7 & 0xffffff) + 1;
  uVar20 = (ulong)*(byte *)(lVar37 + (int)(uVar7 & 0xffffff));
  if (0 < iVar8) {
    iVar39 = 0;
    do {
      iVar38 = iVar48 + (int)uVar20;
      iVar39 = iVar39 + 1;
      iVar48 = iVar38 + 1;
      uVar20 = (ulong)*(byte *)(lVar37 + iVar38);
    } while (iVar8 != iVar39);
  }
  if ((uVar19 + lVar27 < __n) && (uVar20 != 0)) {
    uVar31 = 0;
    do {
      __dest[uVar31 + ((uVar19 + lVar27) - uVar20)] = *(char *)(lVar37 + iVar48 + uVar31);
      uVar31 = uVar31 + 1;
    } while (uVar20 != uVar31);
  }
  lVar27 = lVar27 - uVar20;
  pbVar41 = pbVar30;
  if (lVar27 == 0) goto LAB_0017e5e4;
  goto LAB_0017e588;
LAB_0017eb4c:
  uVar43 = (uint)bVar5;
  uVar22 = 0;
  uVar18 = uVar22;
  if (bVar4 == uVar43) {
    do {
      uVar22 = uVar18 + 1;
      bVar4 = *(byte *)((long)puVar14 + uVar18 + 6);
      uVar43 = (uint)pbVar30[uVar18 + 2];
      uVar18 = uVar22;
    } while (bVar4 == uVar43);
  }
  lVar33 = 0;
  while( true ) {
    lVar33 = (long)(int)(uVar43 - bVar4) + lVar33 * 0x100;
    if (uVar20 <= uVar22 + 1) break;
    uVar43 = (uint)pbVar30[uVar22 + 2];
    bVar4 = *(byte *)((long)puVar14 + uVar22 + 6);
    uVar22 = uVar22 + 1;
  }
LAB_0017eaf0:
  pbVar24 = pbVar24 + uVar20;
  uVar7 = *(uint *)(uVar50 + (lVar33 - (int)uVar7) * 4);
LAB_0017e0a8:
  iVar48 = (uVar7 & 0xffffff) + 1;
  uVar20 = (ulong)*(byte *)(lVar37 + (int)(uVar7 & 0xffffff));
  if (0 < (int)uVar31) {
    iVar39 = 0;
    do {
      iVar38 = iVar48 + (int)uVar20;
      iVar39 = iVar39 + 1;
      iVar48 = iVar38 + 1;
      uVar20 = (ulong)*(byte *)(lVar37 + iVar38);
    } while ((int)uVar31 != iVar39);
  }
  if ((*(byte *)(lVar2 + uVar35 + (ulong)uVar3 * (ulong)(uVar7 >> 0x18)) & 1) == 0) {
    uVar17 = uVar17 + 1;
    if (pbVar41 == (byte *)0x0) {
      pbVar41 = pbVar30;
    }
    goto LAB_0017e234;
  }
  if ((pbVar41 != (byte *)0x0) && (uVar17 != 0)) {
    pbVar30 = pbVar41 + 1;
LAB_0017e108:
    uVar7 = *(uint *)(uVar49 + (ulong)*pbVar41 * 4);
    pbVar25 = pbVar30;
    if ((long)(int)uVar7 < 0) {
      puVar14 = (uint *)(lVar23 - (int)uVar7);
      do {
        bVar4 = (byte)puVar14[1];
        uVar7 = *puVar14;
        while (uVar22 = (ulong)bVar4, -1 < (int)uVar7) {
          if (uVar22 == 0) goto LAB_0017e11c;
          if (pbVar41[1] == *(byte *)((long)puVar14 + 5)) {
            uVar18 = 0;
            do {
              uVar13 = uVar18 + 1;
              if (uVar22 == uVar13) {
                pbVar25 = pbVar30 + uVar13;
                goto LAB_0017e11c;
              }
              lVar33 = uVar18 + 6;
              lVar27 = uVar18 + 2;
              uVar18 = uVar13;
            } while (*(byte *)((long)puVar14 + lVar33) == pbVar41[lVar27]);
          }
          puVar12 = (uint *)((long)puVar14 + uVar22 + 5);
          uVar22 = uVar22 + 1 & 3;
          puVar14 = (uint *)((long)puVar12 + (lVar47 - uVar22));
          if (uVar22 == 0) {
            puVar14 = puVar12;
          }
          bVar4 = (byte)puVar14[1];
          uVar7 = *puVar14;
        }
        if (uVar22 == 0) {
          uVar22 = 0;
          lVar33 = 0;
          goto LAB_0017e8b4;
        }
        bVar4 = *(byte *)((long)puVar14 + 5);
        bVar5 = pbVar41[1];
        if (bVar5 == bVar4) {
          uVar18 = 0;
          do {
            uVar13 = uVar18 + 1;
            if (uVar22 == uVar13) {
              lVar33 = 0;
              uVar22 = uVar13;
              goto LAB_0017e8b4;
            }
            bVar44 = *(byte *)((long)puVar14 + uVar18 + 6);
            lVar33 = uVar18 + 2;
            uVar18 = uVar13;
            bVar15 = pbVar41[lVar33];
          } while (bVar44 == pbVar41[lVar33]);
        }
        else {
          bVar44 = bVar4;
          bVar15 = bVar5;
        }
        if (bVar44 <= bVar15) {
          bVar44 = *(byte *)((long)puVar14 + uVar22 + 5);
          if (bVar5 == bVar44) {
            uVar18 = 0;
            do {
              uVar13 = uVar18 + 1;
              if (uVar22 == uVar13) {
                uVar22 = uVar13;
                bVar5 = bVar44;
                goto LAB_0017e910;
              }
              bVar15 = *(byte *)((long)puVar14 + uVar13 + uVar22 + 5);
              lVar33 = uVar18 + 2;
              uVar18 = uVar13;
              bVar16 = pbVar41[lVar33];
            } while (bVar15 == pbVar41[lVar33]);
          }
          else {
            bVar16 = bVar5;
            bVar15 = bVar44;
          }
          if (bVar16 <= bVar15) goto LAB_0017e910;
        }
        puVar14 = (uint *)((long)puVar14 + (uVar22 * 2 - (uVar22 * 2 + 1 & 3)) + 9);
      } while( true );
    }
    goto LAB_0017e11c;
  }
LAB_0017e1f8:
  if (uVar20 == 0) {
    iVar8 = iVar8 + 1;
    pbVar41 = (byte *)0x0;
    goto LAB_0017e234;
  }
  if (iVar8 < 0x80) {
    lVar33 = uVar19 + 1;
    local_8[0] = (char)iVar8;
    if (lVar33 + uVar20 < __n) {
      __dest[uVar19] = local_8[0];
      uVar22 = 1;
      goto LAB_0017f6e0;
    }
    uVar22 = 1;
  }
  else {
    iVar8 = FUN_0017d6c8(local_8);
    uVar22 = (ulong)iVar8;
    lVar33 = uVar22 + uVar19;
    uVar20 = extraout_x9_04;
    lVar37 = extraout_x10_04;
    uVar31 = extraout_x11_03;
    uVar17 = extraout_x15_03;
    lVar47 = extraout_x18_04;
    if (lVar33 + extraout_x9_04 < __n) {
      if (uVar22 != 0) {
        uVar18 = 0;
        cVar34 = local_8[0];
        while( true ) {
          __dest[uVar18 + uVar19] = cVar34;
          uVar18 = uVar18 + 1;
          if (uVar22 <= uVar18) break;
          cVar34 = local_8[uVar18];
        }
      }
LAB_0017f6e0:
      uVar18 = 0;
      do {
        __dest[uVar18 + lVar33] = *(char *)(lVar37 + iVar48 + uVar18);
        uVar18 = uVar18 + 1;
      } while (uVar18 != uVar20);
    }
  }
  pbVar41 = (byte *)0x0;
  uVar19 = uVar22 + uVar19 + uVar20;
  iVar8 = 1;
LAB_0017e234:
  uVar20 = (ulong)*pbVar24;
  pbVar30 = pbVar24;
  if (*pbVar24 == 0) goto LAB_0017e240;
  goto LAB_0017e098;
LAB_0017e910:
  uVar43 = (uint)bVar5;
  uVar18 = 0;
  uVar13 = uVar18;
  if (bVar4 == uVar43) {
    do {
      uVar18 = uVar13 + 1;
      uVar43 = (uint)pbVar41[uVar13 + 2];
      bVar4 = *(byte *)((long)puVar14 + uVar13 + 6);
      uVar13 = uVar18;
    } while (bVar4 == uVar43);
  }
  lVar33 = 0;
  while( true ) {
    lVar33 = (long)(int)(uVar43 - bVar4) + lVar33 * 0x100;
    if (uVar22 <= uVar18 + 1) break;
    uVar43 = (uint)pbVar41[uVar18 + 2];
    bVar4 = *(byte *)((long)puVar14 + uVar18 + 6);
    uVar18 = uVar18 + 1;
  }
LAB_0017e8b4:
  uVar7 = *(uint *)(uVar50 + (lVar33 - (int)uVar7) * 4);
  pbVar25 = pbVar30 + uVar22;
LAB_0017e11c:
  iVar38 = (int)uVar31;
  iVar39 = (uVar7 & 0xffffff) + 1;
  uVar22 = (ulong)*(byte *)(lVar37 + (int)(uVar7 & 0xffffff));
  if (0 < iVar38) {
    iVar9 = 0;
    do {
      iVar1 = iVar39 + (int)uVar22;
      iVar9 = iVar9 + 1;
      iVar39 = iVar1 + 1;
      uVar22 = (ulong)*(byte *)(lVar37 + iVar1);
    } while (iVar38 != iVar9);
  }
  if (1 < uVar17) {
    uVar18 = 1;
    do {
      pbVar29 = pbVar25 + 1;
      uVar7 = *(uint *)(uVar49 + (ulong)*pbVar25 * 4);
      if ((long)(int)uVar7 < 0) {
        puVar14 = (uint *)(lVar23 - (int)uVar7);
        while( true ) {
          while( true ) {
            bVar4 = (byte)puVar14[1];
            uVar7 = *puVar14;
            while (uVar22 = (ulong)bVar4, -1 < (int)uVar7) {
              if (uVar22 == 0) goto LAB_0017e178;
              if (*(byte *)((long)puVar14 + 5) == pbVar25[1]) {
                uVar13 = 0;
                do {
                  uVar26 = uVar13 + 1;
                  if (uVar22 == uVar26) {
                    pbVar29 = pbVar29 + uVar26;
                    goto LAB_0017e178;
                  }
                  lVar33 = uVar13 + 6;
                  lVar27 = uVar13 + 2;
                  uVar13 = uVar26;
                } while (*(byte *)((long)puVar14 + lVar33) == pbVar25[lVar27]);
              }
              puVar12 = (uint *)((long)puVar14 + uVar22 + 5);
              uVar22 = uVar22 + 1 & 3;
              puVar14 = (uint *)((long)puVar12 + (lVar47 - uVar22));
              if (uVar22 == 0) {
                puVar14 = puVar12;
              }
              bVar4 = (byte)puVar14[1];
              uVar7 = *puVar14;
            }
            if (uVar22 == 0) {
              uVar22 = 0;
              lVar33 = 0;
              goto LAB_0017e6b8;
            }
            bVar4 = *(byte *)((long)puVar14 + 5);
            bVar5 = pbVar25[1];
            if (bVar5 == bVar4) {
              uVar13 = 0;
              do {
                uVar26 = uVar13 + 1;
                if (uVar22 == uVar26) {
                  lVar33 = 0;
                  uVar22 = uVar26;
                  goto LAB_0017e6b8;
                }
                bVar44 = *(byte *)((long)puVar14 + uVar13 + 6);
                lVar33 = uVar13 + 2;
                uVar13 = uVar26;
                bVar15 = pbVar25[lVar33];
              } while (bVar44 == pbVar25[lVar33]);
            }
            else {
              bVar44 = bVar4;
              bVar15 = bVar5;
            }
            if (bVar44 <= bVar15) break;
            puVar14 = (uint *)((long)puVar14 + (uVar22 * 2 - (uVar22 * 2 + 1 & 3)) + 9);
          }
          bVar44 = *(byte *)((long)puVar14 + uVar22 + 5);
          if (bVar5 == bVar44) {
            uVar13 = 0;
            do {
              uVar26 = uVar13 + 1;
              if (uVar22 == uVar26) {
                uVar22 = uVar26;
                bVar5 = bVar44;
                goto LAB_0017e714;
              }
              bVar15 = *(byte *)((long)puVar14 + uVar26 + uVar22 + 5);
              lVar33 = uVar13 + 2;
              uVar13 = uVar26;
              bVar16 = pbVar25[lVar33];
            } while (bVar15 == pbVar25[lVar33]);
          }
          else {
            bVar16 = bVar5;
            bVar15 = bVar44;
          }
          if (bVar16 <= bVar15) break;
          puVar14 = (uint *)((long)puVar14 + (uVar22 * 2 - (uVar22 * 2 + 1 & 3)) + 9);
        }
LAB_0017e714:
        uVar43 = (uint)bVar5;
        uVar13 = 0;
        uVar26 = uVar13;
        if (bVar4 == uVar43) {
          do {
            uVar13 = uVar26 + 1;
            bVar4 = *(byte *)((long)puVar14 + uVar26 + 6);
            uVar43 = (uint)pbVar25[uVar26 + 2];
            uVar26 = uVar13;
          } while (bVar4 == uVar43);
        }
        lVar33 = 0;
        while( true ) {
          lVar33 = (long)(int)(uVar43 - bVar4) + lVar33 * 0x100;
          if (uVar22 <= uVar13 + 1) break;
          uVar43 = (uint)pbVar25[uVar13 + 2];
          bVar4 = *(byte *)((long)puVar14 + uVar13 + 6);
          uVar13 = uVar13 + 1;
        }
LAB_0017e6b8:
        pbVar29 = pbVar29 + uVar22;
        uVar7 = *(uint *)(uVar50 + (lVar33 - (int)uVar7) * 4);
      }
LAB_0017e178:
      iVar39 = (uVar7 & 0xffffff) + 1;
      uVar22 = (ulong)*(byte *)(lVar37 + (int)(uVar7 & 0xffffff));
      if (0 < iVar38) {
        iVar9 = 0;
        do {
          iVar1 = iVar39 + (int)uVar22;
          iVar9 = iVar9 + 1;
          iVar39 = iVar1 + 1;
          uVar22 = (ulong)*(byte *)(lVar37 + iVar1);
        } while (iVar38 != iVar9);
      }
      uVar18 = uVar18 + 1;
      pbVar25 = pbVar29;
    } while (uVar18 != uVar17);
  }
  if (uVar22 == 0) {
    iVar8 = iVar8 + 1;
    goto LAB_0017e1f0;
  }
  if (iVar8 < 0x80) {
    lVar33 = uVar19 + 1;
    local_8[0] = (char)iVar8;
    if (lVar33 + uVar22 < __n) {
      __dest[uVar19] = local_8[0];
      uVar18 = 1;
      goto LAB_0017e9f0;
    }
    uVar18 = 1;
  }
  else {
    iVar8 = FUN_0017d6c8(local_8);
    uVar18 = (ulong)iVar8;
    lVar33 = uVar18 + uVar19;
    uVar20 = extraout_x9_02;
    lVar37 = extraout_x10_02;
    uVar31 = extraout_x11_01;
    pbVar41 = extraout_x12_02;
    uVar17 = extraout_x15_01;
    lVar47 = extraout_x18_02;
    if (lVar33 + uVar22 < __n) {
      if (uVar18 != 0) {
        uVar13 = 0;
        cVar34 = local_8[0];
        while( true ) {
          __dest[uVar13 + uVar19] = cVar34;
          uVar13 = uVar13 + 1;
          if (uVar18 <= uVar13) break;
          cVar34 = local_8[uVar13];
        }
      }
LAB_0017e9f0:
      uVar13 = 0;
      do {
        __dest[uVar13 + lVar33] = *(char *)(lVar37 + iVar39 + uVar13);
        uVar13 = uVar13 + 1;
      } while (uVar13 != uVar22);
    }
  }
  iVar8 = 1;
  uVar19 = uVar18 + uVar19 + uVar22;
LAB_0017e1f0:
  uVar17 = uVar17 - 1;
  if (uVar17 == 0) goto LAB_0017e1f8;
  goto LAB_0017e108;
LAB_0017f57c:
  uVar43 = (uint)bVar5;
  uVar22 = 0;
  uVar18 = uVar22;
  if (bVar4 == uVar43) {
    do {
      uVar22 = uVar18 + 1;
      bVar4 = *(byte *)((long)puVar14 + uVar18 + 6);
      uVar43 = (uint)pbVar41[uVar18 + 2];
      uVar18 = uVar22;
    } while (bVar4 == uVar43);
  }
  lVar33 = 0;
  while( true ) {
    lVar33 = (long)(int)(uVar43 - bVar4) + lVar33 * 0x100;
    if (uVar20 <= uVar22 + 1) break;
    bVar4 = *(byte *)((long)puVar14 + uVar22 + 6);
    uVar43 = (uint)pbVar41[uVar22 + 2];
    uVar22 = uVar22 + 1;
  }
LAB_0017f520:
  uVar7 = *(uint *)(uVar50 + (lVar33 - (int)uVar7) * 4);
  pbVar24 = pbVar30 + uVar20;
LAB_0017e26c:
  iVar39 = (int)uVar31;
  iVar48 = (uVar7 & 0xffffff) + 1;
  uVar20 = (ulong)*(byte *)(lVar37 + (int)(uVar7 & 0xffffff));
  if (0 < iVar39) {
    iVar38 = 0;
    do {
      iVar9 = iVar48 + (int)uVar20;
      iVar38 = iVar38 + 1;
      iVar48 = iVar9 + 1;
      uVar20 = (ulong)*(byte *)(lVar37 + iVar9);
    } while (iVar39 != iVar38);
  }
  if (1 < uVar17) {
    uVar22 = 1;
LAB_0017e2b0:
    pbVar25 = pbVar24 + 1;
    uVar7 = *(uint *)(uVar49 + (ulong)*pbVar24 * 4);
    if ((long)(int)uVar7 < 0) {
      puVar14 = (uint *)(lVar23 - (int)uVar7);
      do {
        bVar4 = (byte)puVar14[1];
        uVar7 = *puVar14;
        while (uVar20 = (ulong)bVar4, -1 < (int)uVar7) {
          if (uVar20 == 0) goto LAB_0017e2c8;
          if (pbVar24[1] == *(byte *)((long)puVar14 + 5)) {
            uVar18 = 0;
            do {
              uVar13 = uVar18 + 1;
              if (uVar20 == uVar13) {
                pbVar25 = pbVar25 + uVar13;
                goto LAB_0017e2c8;
              }
              lVar33 = uVar18 + 6;
              lVar27 = uVar18 + 2;
              uVar18 = uVar13;
            } while (*(byte *)((long)puVar14 + lVar33) == pbVar24[lVar27]);
          }
          puVar12 = (uint *)((long)puVar14 + uVar20 + 5);
          uVar20 = uVar20 + 1 & 3;
          puVar14 = (uint *)((long)puVar12 + (lVar47 - uVar20));
          if (uVar20 == 0) {
            puVar14 = puVar12;
          }
          bVar4 = (byte)puVar14[1];
          uVar7 = *puVar14;
        }
        if (uVar20 == 0) {
          uVar20 = 0;
          lVar33 = 0;
          goto LAB_0017eca0;
        }
        bVar4 = *(byte *)((long)puVar14 + 5);
        bVar5 = pbVar24[1];
        if (bVar4 == bVar5) {
          uVar18 = 0;
          do {
            uVar13 = uVar18 + 1;
            if (uVar20 == uVar13) {
              lVar33 = 0;
              uVar20 = uVar13;
              goto LAB_0017eca0;
            }
            bVar44 = *(byte *)((long)puVar14 + uVar18 + 6);
            lVar33 = uVar18 + 2;
            uVar18 = uVar13;
            bVar15 = pbVar24[lVar33];
          } while (bVar44 == pbVar24[lVar33]);
        }
        else {
          bVar44 = bVar4;
          bVar15 = bVar5;
        }
        if (bVar44 <= bVar15) {
          bVar44 = *(byte *)((long)puVar14 + uVar20 + 5);
          if (bVar44 == bVar5) {
            uVar18 = 0;
            do {
              uVar13 = uVar18 + 1;
              if (uVar20 == uVar13) {
                uVar20 = uVar13;
                bVar5 = bVar44;
                goto LAB_0017ecfc;
              }
              bVar15 = *(byte *)((long)puVar14 + uVar13 + uVar20 + 5);
              lVar33 = uVar18 + 2;
              uVar18 = uVar13;
              bVar16 = pbVar24[lVar33];
            } while (bVar15 == pbVar24[lVar33]);
          }
          else {
            bVar16 = bVar5;
            bVar15 = bVar44;
          }
          if (bVar16 <= bVar15) goto LAB_0017ecfc;
        }
        puVar14 = (uint *)((long)puVar14 + (uVar20 * 2 - (uVar20 * 2 + 1 & 3)) + 9);
      } while( true );
    }
    goto LAB_0017e2c8;
  }
LAB_0017e308:
  if (uVar20 == 0) {
    iVar8 = iVar8 + 1;
    goto LAB_0017e33c;
  }
  if (iVar8 < 0x80) {
    lVar33 = uVar19 + 1;
    local_8[0] = (char)iVar8;
    if (lVar33 + uVar20 < __n) {
      pcVar36[uVar19] = local_8[0];
      uVar22 = 1;
      goto LAB_0017f664;
    }
    uVar22 = 1;
  }
  else {
    iVar8 = FUN_0017d6c8(local_8);
    uVar22 = (ulong)iVar8;
    lVar33 = uVar22 + uVar19;
    lVar37 = extraout_x10_03;
    uVar31 = extraout_x11_02;
    pbVar41 = extraout_x12_03;
    pbVar30 = extraout_x13;
    uVar17 = extraout_x15_02;
    lVar47 = extraout_x18_03;
    if (lVar33 + uVar20 < __n) {
      iVar48 = extraout_w8;
      if (uVar22 != 0) {
        uVar18 = 0;
        cVar34 = local_8[0];
        while( true ) {
          pcVar36[uVar18 + uVar19] = cVar34;
          uVar18 = uVar18 + 1;
          if (uVar22 <= uVar18) break;
          cVar34 = *(char *)(extraout_x9_03 + uVar18);
        }
      }
LAB_0017f664:
      uVar18 = 0;
      do {
        pcVar36[uVar18 + lVar33] = *(char *)(lVar37 + iVar48 + uVar18);
        uVar18 = uVar18 + 1;
      } while (uVar18 != uVar20);
    }
  }
  iVar8 = 1;
  uVar19 = uVar22 + uVar19 + uVar20;
LAB_0017e33c:
  uVar17 = uVar17 - 1;
  if (uVar17 == 0) goto LAB_0017e344;
  goto LAB_0017e258;
LAB_0017ecfc:
  uVar43 = (uint)bVar5;
  uVar18 = 0;
  uVar13 = uVar18;
  if (bVar4 == uVar43) {
    do {
      uVar18 = uVar13 + 1;
      bVar4 = *(byte *)((long)puVar14 + uVar13 + 6);
      uVar43 = (uint)pbVar24[uVar13 + 2];
      uVar13 = uVar18;
    } while (bVar4 == uVar43);
  }
  lVar33 = 0;
  while( true ) {
    lVar33 = (long)(int)(uVar43 - bVar4) + lVar33 * 0x100;
    if (uVar20 <= uVar18 + 1) break;
    bVar4 = *(byte *)((long)puVar14 + uVar18 + 6);
    uVar43 = (uint)pbVar24[uVar18 + 2];
    uVar18 = uVar18 + 1;
  }
LAB_0017eca0:
  pbVar25 = pbVar25 + uVar20;
  uVar7 = *(uint *)(uVar50 + (lVar33 - (int)uVar7) * 4);
LAB_0017e2c8:
  iVar48 = (uVar7 & 0xffffff) + 1;
  uVar20 = (ulong)*(byte *)(lVar37 + (int)(uVar7 & 0xffffff));
  if (0 < iVar39) {
    iVar38 = 0;
    do {
      iVar9 = iVar48 + (int)uVar20;
      iVar38 = iVar38 + 1;
      iVar48 = iVar9 + 1;
      uVar20 = (ulong)*(byte *)(lVar37 + iVar9);
    } while (iVar39 != iVar38);
  }
  uVar22 = uVar22 + 1;
  pbVar24 = pbVar25;
  if (uVar22 == uVar17) goto LAB_0017e308;
  goto LAB_0017e2b0;
}

