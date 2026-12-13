// 功能：功能未能确认；可见对 dprintf、lseek64 的调用。
// rea decompile_all
// name: FUN_004632dc
// address: 0x4632dc
// body: available
// range: 0x4632dc-0x4639b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x463438 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4634f8 to 0x481c80 FUN_00481c80 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_004632dc(int param_1,long param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  ulong uVar11;
  long lVar12;
  __off64_t _Var13;
  undefined8 uVar14;
  long lVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  size_t __n;
  long lVar20;
  uint uVar21;
  char *pcVar22;
  uint uVar23;
  ulong uVar24;
  long local_180;
  char *local_150;
  uint local_114;
  undefined8 local_110;
  undefined8 local_108;
  long local_100;
  long local_f8;
  long local_80;
  long local_78;
  uint local_70;
  long local_50;
  
  local_114 = 1;
  pcVar10 = *(char **)(param_2 + 8);
  if (((pcVar10 == (char *)0x0) || (*pcVar10 != '+' && *pcVar10 != '-')) ||
     (9 < (byte)(pcVar10[1] - 0x30U))) {
    __n = 10;
  }
  else {
    uVar11 = FUN_004632a4();
    param_2 = param_2 + 8;
    __n = uVar11 & 0xffffffff;
    param_1 = param_1 + -1;
  }
  uVar4 = FUN_0047c67c(param_2,"^fc:n:qs:+vF",&local_110,&local_108,&local_114);
  if ((uVar4 >> 1 & 1) != 0) {
    uVar11 = FUN_004632a4(local_110);
    __n = uVar11 & 0xffffffff;
  }
  if ((uVar4 >> 2 & 1) != 0) {
    uVar11 = FUN_004632a4(local_108);
    __n = uVar11 & 0xffffffff;
  }
  uVar5 = 0xffffffff;
  if ((uVar4 & 8) == 0) {
    uVar5 = 1;
  }
  if ((uVar4 & 0x20) != 0) {
    uVar5 = 0;
  }
  param_1 = param_1 - optind;
  uVar23 = param_1 + 1;
  uVar11 = -(ulong)(optind >> 0x1f) & 0xfffffff800000000 | (ulong)optind << 3;
  puVar2 = (undefined8 *)(param_2 + uVar11);
  lVar12 = FUN_00408b4c(-(ulong)(uVar23 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar23 << 2);
  if (*(long *)(param_2 + uVar11) == 0) {
    iVar6 = FUN_004076c0(0,&local_80);
    if ((iVar6 == 0) && ((local_70 & 0xf000) == 0x1000)) {
      uVar4 = uVar4 & 0xfffffffe;
    }
    *puVar2 = "standard input";
  }
  lVar20 = 0;
  uVar23 = 0;
  do {
    iVar6 = FUN_0048616c(puVar2[lVar20]);
    if ((iVar6 < 0) && ((uVar4 & 0x40) == 0)) {
      DAT_004be068._1_1_ = 1;
    }
    else {
      uVar11 = (ulong)uVar23;
      uVar23 = uVar23 + 1;
      *(int *)(lVar12 + uVar11 * 4) = iVar6;
      puVar2[uVar11] = puVar2[lVar20];
    }
    lVar20 = lVar20 + 1;
  } while ((int)lVar20 < param_1);
  if (uVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("no files");
  }
  uVar19 = (uint)__n;
  if (((char)DAT_004be068 == '\0') && ((uVar4 >> 1 & 1) != 0)) {
    uVar11 = (ulong)(uVar19 + 0x2000);
    if (uVar19 + 0x2000 < 0x2001) {
      uVar11 = 0x2000;
    }
  }
  else {
    uVar11 = 0x2000;
  }
  uVar17 = uVar19 | 0xf;
  pcVar10 = (char *)0x0;
  if (0x7fff < uVar17) {
    uVar17 = 0x7fff;
  }
  local_180 = 0;
  local_150 = "==> %s <==\n";
  do {
    iVar6 = *(int *)(lVar12 + local_180 * 4);
    if (-1 < iVar6) {
      if (uVar5 < uVar23) {
        iVar7 = dprintf(1,local_150,puVar2[local_180]);
        if (iVar7 < 0) {
LAB_004634f8:
                    /* WARNING: Subroutine does not return */
          FUN_00481c80();
        }
        local_150 = "\n==> %s <==\n";
      }
      if (((char)DAT_004be068 == '\0') && (_Var13 = lseek64(iVar6,0,2), 0 < _Var13)) {
        if ((uVar4 >> 1 & 1) != 0) {
          if (uVar19 != 0) {
            lVar20 = _Var13 - __n;
            if (lVar20 < 0) {
              lVar20 = 0;
            }
            FUN_00408e50(iVar6,lVar20,0);
            FUN_00409900(iVar6,1,__n);
          }
          goto LAB_00463564;
        }
        lVar20 = _Var13 - (ulong)(uVar17 << 0x10);
        if (lVar20 < 0) {
          lVar20 = 0;
        }
        FUN_00408e50(iVar6,lVar20,0);
      }
      if (pcVar10 == (char *)0x0) {
        pcVar10 = (char *)FUN_00408b4c(uVar11);
      }
      uVar21 = 1;
      uVar24 = 0;
      iVar7 = 0;
      pcVar22 = pcVar10;
LAB_00463734:
      iVar9 = (int)uVar24;
      lVar20 = FUN_00409a04(iVar6,pcVar22,uVar11 - (long)iVar9);
      if (lVar20 < 0) {
        FUN_0040801c("read error");
        DAT_004be068._1_1_ = 1;
      }
      iVar8 = (int)lVar20;
      if (0 < iVar8) {
        if ((char)DAT_004be068 != '\0') {
          iVar9 = iVar8;
          if (uVar21 < uVar19) {
            if ((uVar4 >> 1 & 1) == 0) {
              pcVar16 = pcVar22;
              do {
                iVar9 = iVar9 + -1;
                uVar18 = uVar21;
                if (*pcVar16 == '\n') {
                  uVar18 = uVar21 + 1;
                  uVar21 = uVar19;
                  if (uVar19 == uVar18) goto LAB_004637b4;
                }
                uVar21 = uVar18;
                pcVar16 = pcVar16 + 1;
              } while (iVar9 != 0);
              goto LAB_00463734;
            }
            iVar9 = (uVar21 - uVar19) + iVar8;
            uVar21 = uVar21 + iVar8;
LAB_004637b4:
            if (iVar9 < 1) goto LAB_00463734;
          }
          FUN_00408dc0(1,pcVar22 + ((long)iVar8 - (long)iVar9));
          goto LAB_00463734;
        }
        if (uVar19 != 0) {
          uVar18 = uVar4 & 2;
          if ((uVar4 >> 1 & 1) == 0) {
            lVar20 = (long)iVar8;
            do {
              lVar15 = lVar20 + -1;
              if (pcVar22[lVar20 + -1] == '\n') {
                uVar18 = uVar18 + 1;
              }
              lVar20 = lVar15;
            } while ((int)lVar15 != 0);
            iVar7 = iVar7 + uVar18;
            if (iVar7 < (int)uVar19) {
              uVar18 = iVar9 + iVar8;
            }
            else {
              cVar3 = pcVar22[(long)iVar8 + -1];
              iVar7 = ((uint)(cVar3 != '\n') + iVar7) - uVar19;
              pcVar22 = pcVar10;
              while (iVar7 != 0) {
                iVar7 = iVar7 - (uint)(*pcVar22 == '\n');
                pcVar22 = pcVar22 + 1;
              }
              uVar18 = (iVar9 + iVar8) - ((int)pcVar22 - (int)pcVar10);
              memmove(pcVar10,pcVar22,(long)(int)uVar18);
              iVar7 = uVar19 - (cVar3 != '\n');
            }
            uVar24 = (ulong)uVar18;
            if (uVar11 < (long)(int)uVar18 + 0x2000U) {
              uVar11 = (ulong)(int)(uVar18 + 0x2000);
              pcVar10 = (char *)FUN_00408b70(pcVar10,uVar11);
            }
          }
          else {
            uVar18 = iVar9 + iVar8;
            uVar24 = (ulong)uVar18;
            if ((int)uVar19 < (int)uVar18) {
              memmove(pcVar10,pcVar10 + ((long)(int)uVar18 - __n),__n);
              uVar24 = __n;
            }
          }
          pcVar22 = pcVar10 + (int)uVar24;
        }
        goto LAB_00463734;
      }
      if ((char)DAT_004be068 == '\0') {
        FUN_00408dc0(1,pcVar10,(long)iVar9);
      }
    }
LAB_00463564:
    lVar20 = local_180 + 1;
    iVar6 = (uint)local_180 + 1;
    local_180._0_4_ = (uint)lVar20;
    bVar1 = uVar23 <= (uint)local_180;
    local_180 = lVar20;
    if (bVar1) {
      iVar6 = *(int *)(lVar12 + (long)iVar6 * 4 + -4);
      uVar14 = FUN_00408b70(pcVar10,0x2000);
      if ((uVar4 & 1) == 0) {
        return DAT_004be068._1_1_;
      }
      pcVar10 = (char *)0x0;
      do {
        lVar20 = 0;
        sleep(local_114);
        do {
          pcVar22 = (char *)puVar2[lVar20];
          iVar7 = *(int *)(lVar12 + lVar20 * 4);
          iVar9 = iVar7;
          if ((uVar4 >> 6 & 1) != 0) {
            if (-1 < iVar7) {
              iVar8 = FUN_004076c0(iVar7,&local_80);
              if ((((-1 < iVar8) && (iVar8 = FUN_004076b0(pcVar22,&local_100), -1 < iVar8)) &&
                  (local_80 == local_100)) && (local_78 == local_f8)) goto LAB_00463620;
              close(iVar7);
            }
            iVar9 = open64(pcVar22,0);
            if (iVar9 < 0) {
              if (-1 < iVar7) {
                FUN_0040801c("%s has become inaccessible",pcVar22);
              }
            }
            else {
              pcVar16 = "been replaced";
              if (iVar7 < 0) {
                pcVar16 = "appeared";
              }
              FUN_00408420("%s has %s; following end of new file",pcVar22,pcVar16);
            }
            *(int *)(lVar12 + lVar20 * 4) = iVar9;
          }
LAB_00463620:
          if (-1 < iVar9) {
            if (uVar5 < uVar23) {
              pcVar10 = "\n==> %s <==\n";
            }
            while( true ) {
              iVar7 = FUN_004076c0(iVar9,&local_80);
              if (((iVar7 == 0) && (0 < local_50)) &&
                 (_Var13 = lseek64(iVar9,0,1), local_50 < _Var13)) {
                FUN_00408e50(iVar9,0,0);
              }
              lVar15 = FUN_00409a04(iVar9,uVar14,0x2000);
              if (lVar15 < 0) {
                FUN_0040801c("read error");
                DAT_004be068._1_1_ = 1;
              }
              if ((int)lVar15 < 1) break;
              if (pcVar10 != (char *)0x0 && iVar6 != iVar9) {
                iVar6 = dprintf(1,pcVar10,pcVar22);
                if (iVar6 < 0) goto LAB_004634f8;
                pcVar10 = (char *)0x0;
                iVar6 = iVar9;
              }
              FUN_00408dc0(1,uVar14,(long)(int)lVar15);
            }
          }
          lVar20 = lVar20 + 1;
        } while ((uint)lVar20 < uVar23);
      } while( true );
    }
  } while( true );
}

