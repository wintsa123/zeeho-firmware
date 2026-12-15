// 功能：功能未能确认；可见对 __errno_location、gpg_err_code_from_errno 的调用。
// rea decompile_all
// name: FUN_00122d8c
// address: 0x122d8c
// body: available
// range: 0x122d8c-0x123a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1232b0 to 0x10dd0c FUN_0010dd0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00122d8c(uint param_1,long *param_2,uint param_3,uint param_4,long param_5,
                undefined8 *param_6,int param_7,uint param_8,int param_9,undefined8 param_10,
                undefined8 param_11)

{
  long lVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  long *plVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  long lVar19;
  int *piVar20;
  long lVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long lVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  uint uVar30;
  long lVar31;
  ulong uVar32;
  uint uVar33;
  long lVar34;
  undefined8 *puVar35;
  uint local_50;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  long local_10;
  uint local_8;
  
  if (param_3 < 0x30) {
    iVar11 = 0x2d;
    goto LAB_00122f30;
  }
  if (param_4 == 0) {
    param_4 = param_3 / 3;
  }
  uVar16 = 1;
  uVar8 = (param_3 - param_4) - 1;
  while( true ) {
    uVar9 = 0;
    if (uVar16 != 0) {
      uVar9 = uVar8 / uVar16;
    }
    if (uVar9 < param_4) break;
    uVar16 = uVar16 + 1;
  }
  uVar18 = FUN_0016859c(2);
  uVar9 = uVar16 - 1;
  if ((uVar9 == 0) || ((param_1 & 1) != 0 && uVar9 < 2)) {
    lVar19 = 0;
    lVar34 = 0;
    puVar35 = (undefined8 *)0x0;
    iVar11 = 0x2d;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
  }
  else {
    if (param_1 == 0) {
      local_8 = 0;
      if (uVar9 != 0) {
        local_8 = uVar8 / uVar9;
      }
      iVar15 = param_3 - uVar9 * local_8;
    }
    else {
      uVar9 = uVar16 - 2;
      local_8 = 0;
      if (uVar9 != 0) {
        local_8 = ((param_3 - 1) + param_4 * -2) / uVar9;
      }
      iVar15 = (param_3 - param_4) - uVar9 * local_8;
    }
    iVar11 = FUN_0010fc48(1);
    if (iVar11 != 0) {
      FUN_0010df58("gen prime: pbits=%u qbits=%u fbits=%u/%u n=%d\n",param_3,param_4,iVar15,local_8,
                   (ulong)uVar9);
    }
    lVar19 = FUN_00168750(param_3);
    param_8 = param_8 & 1;
    local_18 = FUN_00122874(iVar15,param_8,param_7,0,0);
    if (param_1 == 0) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_00122874(param_4,param_8,param_7,0,0);
    }
    uVar16 = uVar9 + 2;
    local_10 = FUN_0010f844(uVar16,8);
    if (local_10 == 0) {
      piVar20 = __errno_location();
      puVar35 = (undefined8 *)0x0;
      lVar34 = 0;
      iVar11 = gpg_err_code_from_errno(*piVar20);
      local_20 = 0;
    }
    else {
      local_20 = FUN_0010ef94((ulong)uVar9 << 2);
      if (local_20 == 0) {
        piVar20 = __errno_location();
        lVar34 = 0;
        puVar35 = (undefined8 *)0x0;
        iVar11 = gpg_err_code_from_errno(*piVar20);
      }
      else {
        for (lVar22 = 0; (uint)lVar22 < uVar9; lVar22 = lVar22 + 1) {
          *(undefined4 *)(local_20 + lVar22 * 4) = 0xffffffff;
        }
        uVar8 = uVar9 * 3 + 10;
        if (param_1 == 0) {
          uVar8 = uVar9 * 3 + 5;
        }
        if (uVar8 < 0x1e) {
          uVar8 = 0x1e;
        }
        lVar22 = FUN_0010f844(uVar8,8);
        if (lVar22 != 0) {
          lVar34 = 0;
          uVar3 = 0;
          uVar33 = 0;
          uVar6 = (uint)(param_7 != 0);
LAB_00123010:
          for (lVar21 = 0; (uint)lVar21 < uVar9; lVar21 = lVar21 + 1) {
            *(undefined4 *)(local_20 + lVar21 * 4) = 0xffffffff;
          }
          if (lVar34 != 0) {
            if (uVar9 != 0 && (int)uVar9 < (int)uVar8) {
              if (uVar9 == 1) {
                lVar21 = 0;
                do {
                  if ((int)uVar8 <= (int)lVar21) {
                    /* WARNING: Subroutine does not return */
                    FUN_0010dd0c("primegen.c",0x400,"m_out_of_n");
                  }
                  pcVar2 = (char *)(lVar34 + lVar21);
                  puVar4 = (undefined1 *)(lVar34 + lVar21);
                  iVar11 = (int)lVar21 + 1;
                  lVar21 = lVar21 + 1;
                } while (*pcVar2 == '\0');
                *puVar4 = 0;
                if ((int)uVar8 <= iVar11) {
                  iVar11 = 0;
                }
                *(undefined1 *)(lVar34 + iVar11) = 1;
              }
              else {
                cVar7 = *(char *)(lVar34 + (int)uVar8 + -1);
                for (uVar32 = 1; uVar13 = (uint)uVar32, (int)uVar13 < (int)uVar8;
                    uVar32 = uVar32 + 1) {
                  if (*(char *)(lVar34 + (int)uVar8 + ~uVar32) != cVar7) goto LAB_001231d0;
                }
                uVar13 = 0;
LAB_001231d0:
                uVar12 = uVar9 & 1;
                uVar30 = uVar8 - uVar13;
                if ((uVar9 & 1) == 0) {
                  if (cVar7 == '\0') {
                    uVar12 = uVar30 + 1;
                  }
                  else {
                    if ((uVar13 & 1) != 0) goto LAB_0012333c;
LAB_001231e8:
                    uVar12 = uVar30 + 2;
                    if ((int)uVar8 < (int)(uVar30 + 2)) {
                      uVar12 = uVar8;
                    }
                  }
                }
                else if (cVar7 == '\0') {
                  uVar13 = uVar30 - 1;
                  if (uVar13 == 0) {
                    uVar30 = 0;
                  }
                  else {
                    uVar12 = uVar13;
                    if ((*(char *)(lVar34 + (int)uVar13) != '\0') &&
                       (*(char *)(lVar34 + (int)uVar13 + -1) != '\0')) {
                      uVar30 = uVar8;
                    }
                  }
                }
                else {
                  if ((uVar13 & 1) != 0) goto LAB_001231e8;
LAB_0012333c:
                  for (lVar21 = 0; (int)lVar21 + 1 < (int)uVar30; lVar21 = lVar21 + 1) {
                    lVar31 = lVar34 + ((int)uVar30 - lVar21);
                    if (*(char *)(lVar31 + -1) != '\0') {
                      if (*(char *)(lVar31 + -2) == '\0') {
                        uVar12 = (uVar8 + 1) - uVar13;
                      }
                      else {
                        uVar12 = uVar30;
                      }
                      uVar30 = (uVar30 - (int)lVar21) - 1;
                      goto LAB_001232f8;
                    }
                  }
                  uVar30 = 1;
                  uVar12 = (uVar8 + 1) - uVar9;
                }
LAB_001232f8:
                *(bool *)(lVar34 + (long)(int)uVar30 + -1) =
                     *(char *)(lVar34 + (long)(int)uVar30 + -1) == '\0';
                *(bool *)(lVar34 + (long)(int)uVar12 + -1) =
                     *(char *)(lVar34 + (long)(int)uVar12 + -1) == '\0';
              }
            }
            iVar11 = gpgrt_lock_lock(&DAT_001a7640);
            if (iVar11 != 0) goto LAB_00123064;
            bVar10 = true;
            local_50 = 0;
            uVar13 = 0;
LAB_00123250:
            if (!(uVar13 < uVar8 && local_50 < uVar9)) goto code_r0x00123264;
            if (*(char *)(lVar34 + (ulong)uVar13) == '\0') goto LAB_0012343c;
            lVar21 = (ulong)uVar13 * 8;
            plVar5 = (long *)(lVar22 + lVar21);
            if (*(long *)(lVar22 + lVar21) == 0) {
              if (bVar10) {
                lVar21 = FUN_00122d00(local_8,uVar6);
                *plVar5 = lVar21;
                if (lVar21 == 0) {
                  iVar11 = gpgrt_lock_unlock(&DAT_001a7640);
                  bVar10 = false;
                  if (iVar11 == 0) goto LAB_001233f8;
                  goto LAB_00123064;
                }
                goto LAB_001233f8;
              }
LAB_00123400:
              lVar21 = FUN_00122874(local_8,0,uVar6,0,0);
              *plVar5 = lVar21;
            }
            else {
LAB_001233f8:
              if (*plVar5 == 0) goto LAB_00123400;
            }
            *(uint *)(local_20 + (ulong)local_50 * 4) = uVar13;
            *(long *)(local_10 + (ulong)local_50 * 8) = *plVar5;
            local_50 = local_50 + 1;
LAB_0012343c:
            uVar13 = uVar13 + 1;
            goto LAB_00123250;
          }
          lVar34 = 0;
          do {
            FUN_00167ed8(*(undefined8 *)(lVar22 + lVar34 * 8));
            *(undefined8 *)(lVar22 + lVar34 * 8) = 0;
            lVar34 = lVar34 + 1;
          } while ((uint)lVar34 < uVar8);
          lVar34 = FUN_0010f844(1,uVar8);
          if (lVar34 == 0) {
            piVar20 = __errno_location();
            iVar11 = gpg_err_code_from_errno(*piVar20);
            goto LAB_00123064;
          }
          iVar11 = gpgrt_lock_lock(&DAT_001a7640);
          if (iVar11 != 0) goto LAB_00123064;
          bVar10 = true;
          for (lVar21 = 0; (uint)lVar21 < uVar9; lVar21 = lVar21 + 1) {
            *(undefined8 *)(lVar22 + lVar21 * 8) = 0;
            *(undefined1 *)(lVar34 + lVar21) = 1;
            if (bVar10) {
              lVar31 = FUN_00122d00(local_8,uVar6);
              *(long *)(lVar22 + lVar21 * 8) = lVar31;
              if (lVar31 == 0) {
                iVar11 = gpgrt_lock_unlock(&DAT_001a7640);
                bVar10 = false;
                if (iVar11 != 0) goto LAB_00123064;
              }
              if (*(long *)(lVar22 + lVar21 * 8) == 0) goto LAB_00123160;
            }
            else {
LAB_00123160:
              uVar23 = FUN_00122874(local_8,0,uVar6,0,0);
              *(undefined8 *)(lVar22 + lVar21 * 8) = uVar23;
            }
            *(uint *)(local_20 + lVar21 * 4) = (uint)lVar21;
            *(undefined8 *)(local_10 + lVar21 * 8) = *(undefined8 *)(lVar22 + lVar21 * 8);
          }
          if ((bVar10) && (iVar11 = gpgrt_lock_unlock(&DAT_001a7640), iVar11 != 0))
          goto LAB_00123064;
          goto LAB_001230ec;
        }
        piVar20 = __errno_location();
        lVar34 = 0;
        iVar11 = gpg_err_code_from_errno(*piVar20);
        puVar35 = (undefined8 *)0x0;
      }
    }
  }
  goto LAB_00122ee0;
code_r0x00123264:
  if ((bVar10) && (iVar11 = gpgrt_lock_unlock(&DAT_001a7640), iVar11 != 0)) {
LAB_00123064:
    puVar35 = (undefined8 *)0x0;
    goto LAB_0012367c;
  }
  if (uVar9 == uVar13) {
    FUN_0010f0e4(lVar34);
    lVar34 = 0;
    FUN_001225dc(0x21);
    goto LAB_00123010;
  }
LAB_001230ec:
  FUN_0016837c(lVar19,local_18);
  FUN_00163e34(lVar19,lVar19,2);
  if (param_1 != 0) {
    FUN_00163fb8(lVar19,lVar19,local_28);
  }
  for (lVar21 = 0; (uint)lVar21 < uVar9; lVar21 = lVar21 + 1) {
    FUN_00163fb8(lVar19,lVar19,*(undefined8 *)(local_10 + lVar21 * 8));
  }
  FUN_001620c4(lVar19,lVar19,1);
  uVar13 = FUN_00162780(lVar19);
  if (uVar13 < param_3) {
    uVar33 = uVar33 + 1;
    if (0x14 < uVar33) {
      FUN_001225dc(0x3e);
      iVar15 = iVar15 + 1;
      FUN_00167ed8(local_18);
      local_18 = FUN_00122874(iVar15,param_8,param_7,0,0);
      goto LAB_00123094;
    }
  }
  else {
    if (uVar13 <= param_3) {
      if ((param_3 == uVar13) &&
         (iVar11 = FUN_00122b28(lVar19,uVar18,5,param_10,param_11), iVar11 != 0))
      goto code_r0x00123554;
      uVar3 = 0;
LAB_00123094:
      uVar33 = 0;
      goto LAB_00123010;
    }
    uVar33 = 0;
    uVar3 = uVar3 + 1;
    if (uVar3 < 0x15) goto LAB_00123010;
    FUN_001225dc(0x3c);
    iVar15 = iVar15 + -1;
    FUN_00167ed8(local_18);
    local_18 = FUN_00122874(iVar15,param_8,param_7,0,0);
  }
  uVar3 = 0;
  goto LAB_00123010;
code_r0x00123554:
  iVar11 = FUN_0010fc48(1);
  if (iVar11 != 0) {
    FUN_001225dc(10);
    FUN_0010e1fc("prime    ",lVar19);
    FUN_0010e1fc("factor  q",local_18);
    if (param_1 != 0) {
      FUN_0010e1fc("factor q0",local_28);
    }
    for (lVar21 = 0; (uint)lVar21 < uVar9; lVar21 = lVar21 + 1) {
      FUN_0010e1fc("factor pi",*(undefined8 *)(local_10 + lVar21 * 8));
    }
    uVar17 = FUN_00162780(lVar19);
    uVar14 = FUN_00162780(local_18);
    FUN_0010df58("bit sizes: prime=%u, q=%u",uVar17,uVar14);
    if (param_1 != 0) {
      uVar17 = FUN_00162780(local_28);
      FUN_0010dfd8(", q0=%u",uVar17);
    }
    for (uVar32 = 0; (uint)uVar32 < uVar9; uVar32 = uVar32 + 1) {
      uVar17 = FUN_00162780(*(undefined8 *)(local_10 + uVar32 * 8));
      FUN_0010dfd8(", p%d=%u",uVar32 & 0xffffffff,uVar17);
    }
    FUN_0010dfd8(&DAT_0016b3b8);
  }
  if (param_6 == (undefined8 *)0x0) {
    puVar35 = (undefined8 *)0x0;
LAB_00123710:
    if (param_5 == 0 || (param_1 & 1) == 0) {
      if (param_5 != 0) {
        lVar21 = (ulong)(uVar9 + 1) * 8;
        uVar23 = FUN_00167cd4(*(undefined4 *)(lVar19 + 4));
        uVar24 = FUN_00167cd4(*(undefined4 *)(lVar19 + 4));
        uVar25 = FUN_00167cd4(*(undefined4 *)(lVar19 + 4));
        *(undefined8 *)(local_10 + (ulong)uVar9 * 8) = local_18;
        uVar26 = FUN_0016859c(2);
        *(undefined8 *)(local_10 + lVar21) = uVar26;
        FUN_00162504(uVar25,lVar19,1);
        FUN_001684f8(param_5,2);
        do {
          FUN_001620c4(param_5,param_5,1);
          iVar11 = FUN_0010fc48(1);
          if (iVar11 == 0) {
            FUN_001225dc(0x5e);
          }
          else {
            FUN_0010e1fc("checking g",param_5);
          }
          lVar31 = 0;
          do {
            uVar33 = (uint)lVar31;
            if (uVar16 <= uVar33) break;
            FUN_001634c4(uVar23,uVar25,*(undefined8 *)(local_10 + lVar31 * 8));
            FUN_00164648(uVar24,param_5,uVar23,lVar19);
            iVar11 = FUN_00162f78(uVar24,1);
            lVar31 = lVar31 + 1;
          } while (iVar11 != 0);
          iVar11 = FUN_0010fc48(1);
          if (iVar11 != 0) {
            FUN_001225dc(10);
          }
        } while (uVar33 < uVar16);
        FUN_00167ed8(*(undefined8 *)(local_10 + lVar21));
        FUN_00167ed8(uVar23);
        FUN_00167ed8(uVar24);
        FUN_00167ed8(uVar25);
      }
      iVar11 = 0;
    }
    else {
      iVar11 = 0x45;
    }
    iVar15 = FUN_0010fc48(1);
    if (iVar15 == 0) {
      FUN_001225dc(10);
    }
  }
  else {
    puVar35 = (undefined8 *)FUN_0010f844(uVar9 + 4,8);
    if (puVar35 != (undefined8 *)0x0) {
      if (param_9 == 0) {
        if (param_1 == 0) {
          for (lVar21 = 0; (uint)lVar21 < uVar9; lVar21 = lVar21 + 1) {
            uVar23 = FUN_00168128(*(undefined8 *)(local_10 + lVar21 * 8));
            puVar35[lVar21] = uVar23;
          }
        }
        else {
          uVar23 = FUN_00168128(local_28);
          *puVar35 = uVar23;
          for (uVar32 = 1; (uint)uVar32 <= uVar9; uVar32 = (ulong)((uint)uVar32 + 1)) {
            uVar23 = FUN_00168128(*(undefined8 *)(local_10 + uVar32 * 8));
            puVar35[uVar32] = uVar23;
          }
        }
      }
      else {
        uVar23 = FUN_001684f8(0,2);
        *puVar35 = uVar23;
        uVar23 = FUN_00168128(local_18);
        puVar35[1] = uVar23;
        if (param_1 == 0) {
          iVar11 = 2;
        }
        else {
          iVar11 = 3;
          uVar23 = FUN_00168128(local_28);
          puVar35[2] = uVar23;
        }
        for (lVar21 = 0; (uint)lVar21 < uVar9; lVar21 = lVar21 + 1) {
          uVar23 = FUN_00168128(*(undefined8 *)(local_10 + lVar21 * 8));
          puVar35[iVar11 + (uint)lVar21] = uVar23;
        }
      }
      goto LAB_00123710;
    }
    piVar20 = __errno_location();
    iVar11 = gpg_err_code_from_errno(*piVar20);
  }
LAB_0012367c:
  iVar15 = gpgrt_lock_lock(&DAT_001a7640);
  for (lVar21 = 0; (uint)lVar21 < uVar8; lVar21 = lVar21 + 1) {
    lVar31 = *(long *)(lVar22 + lVar21 * 8);
    if (lVar31 != 0) {
      lVar27 = 0;
      do {
        uVar16 = (uint)lVar27;
        if (uVar9 <= uVar16) break;
        lVar1 = lVar27 * 4;
        lVar27 = lVar27 + 1;
      } while (*(uint *)(local_20 + lVar1) != (uint)lVar21);
      if (iVar15 == 0 && uVar9 == uVar16) {
        uVar32 = 0;
        for (puVar29 = DAT_001aab48; (puVar29 != (undefined8 *)0x0 && (puVar29[1] != 0));
            puVar29 = (undefined8 *)*puVar29) {
          uVar32 = uVar32 + 1;
        }
        puVar28 = DAT_001aab48;
        if (uVar32 < 0x65 || puVar29 != (undefined8 *)0x0) {
          if (puVar29 == (undefined8 *)0x0) goto LAB_001239d0;
        }
        else {
          for (; puVar28 != (undefined8 *)0x0; puVar28 = (undefined8 *)*puVar28) {
          }
LAB_001239d0:
          puVar29 = (undefined8 *)FUN_0010f844(1,0x18);
          if (puVar29 == (undefined8 *)0x0) {
            FUN_00168768(lVar31);
            goto LAB_00123904;
          }
          *puVar29 = DAT_001aab48;
          DAT_001aab48 = puVar29;
        }
        puVar29[1] = lVar31;
        uVar17 = FUN_00162780(lVar31);
        *(undefined4 *)(puVar29 + 2) = uVar17;
        *(uint *)((long)puVar29 + 0x14) = uVar6;
      }
      else {
        FUN_00167ed8(lVar31);
      }
    }
LAB_00123904:
  }
  if (iVar15 == 0) {
    iVar11 = gpgrt_lock_unlock(&DAT_001a7640);
  }
  FUN_0010f0e4(lVar22);
LAB_00122ee0:
  FUN_0010f0e4(local_20);
  if (local_10 != 0) {
    FUN_0010f0e4();
  }
  if (lVar34 != 0) {
    FUN_0010f0e4(lVar34);
  }
  FUN_00167ed8(uVar18);
  FUN_00167ed8(local_18);
  FUN_00167ed8(local_28);
  if (iVar11 == 0) {
    *param_2 = lVar19;
    if (param_6 != (undefined8 *)0x0) {
      *param_6 = puVar35;
    }
  }
  else {
    if (puVar35 != (undefined8 *)0x0) {
      for (uVar16 = 0; puVar35[uVar16] != 0; uVar16 = uVar16 + 1) {
        FUN_00167ed8();
      }
      FUN_0010f0e4(puVar35);
    }
    FUN_00167ed8(lVar19);
  }
LAB_00122f30:
  return iVar11;
}

