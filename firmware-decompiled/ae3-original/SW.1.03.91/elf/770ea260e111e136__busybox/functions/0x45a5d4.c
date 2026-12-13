// 功能：功能未能确认；可见对 lseek64、memcpy 的调用。
// rea decompile_all
// name: FUN_0045a5d4
// address: 0x45a5d4
// body: available
// range: 0x45a5d4-0x45abeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45a790 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45a948 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45aa50 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0045a5d4(undefined8 param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined8 uVar6;
  __off64_t _Var7;
  long lVar8;
  char *pcVar9;
  long *plVar10;
  long *plVar11;
  undefined4 uVar12;
  long *plVar13;
  char *__s;
  long *plVar14;
  long *plVar15;
  char *pcVar16;
  long *local_b8;
  long *local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  char *local_90;
  char *local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  plVar13 = (long *)0x200;
  plVar14 = (long *)&DAT_004a89b6;
  plVar15 = (long *)&DAT_004a89ea;
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = (char *)0x0;
  local_88 = (char *)0x0;
  DAT_004be068 = 0;
  DAT_004be070 = 0;
  DAT_004be078 = 0;
  _DAT_004be080 = 0;
  DAT_004be088 = 0;
  plVar10 = (long *)0x200;
  pcVar5 = local_90;
  pcVar16 = local_88;
LAB_0045a62c:
  do {
    do {
      local_88 = pcVar16;
      local_90 = pcVar5;
      param_2 = param_2 + 1;
      __s = (char *)*param_2;
      if (__s == (char *)0x0) {
        __s = (char *)FUN_00408b4c(plVar10);
        if (plVar10 == plVar13) {
          pcVar5 = __s;
        }
        else {
          DAT_004be088 = DAT_004be088 | 0x80;
          pcVar5 = (char *)FUN_00408b4c(plVar13);
        }
        FUN_00409c7c(10,FUN_0045a5b0);
        if (local_90 == (char *)0x0) {
          local_90 = "standard input";
        }
        else {
          uVar6 = FUN_00408ca4(local_90,0);
          FUN_00408d9c(uVar6,0);
        }
        if (local_88 == (char *)0x0) {
          local_88 = "standard output";
LAB_0045a708:
          if (local_98 != 0) {
            param_2 = plVar10;
            if ((DAT_004be088 & 0x20) != 0) {
              param_2 = (long *)&DAT_00000001;
            }
            _Var7 = lseek64(0,local_98 * (long)param_2,1);
            if (_Var7 < 0) {
              do {
                if (((uint)DAT_004be088 >> 6 & 1) == 0) {
                  lVar8 = FUN_004099b4(0,__s,param_2);
                }
                else {
                  lVar8 = FUN_00409a04(0);
                }
                if (lVar8 < 0) goto LAB_0045a754;
              } while ((lVar8 != 0) && (local_98 = local_98 + -1, local_98 != 0));
            }
          }
          if ((local_a0 != 0) && (_Var7 = lseek64(1,local_a0 * (long)plVar13,1), _Var7 < 0))
          goto LAB_0045a9cc;
          param_2 = &DAT_004be068;
          while ((((uint)DAT_004be088 >> 8 & 1) == 0 || (DAT_004be078 + _DAT_004be080 != local_a8)))
          {
            if (((uint)DAT_004be088 >> 6 & 1) == 0) {
              plVar11 = (long *)FUN_004099b4(0,__s,plVar10);
            }
            else {
              plVar11 = (long *)FUN_00409a04(0,__s);
            }
            if (plVar11 == (long *)0x0) break;
            if ((long)plVar11 < 0) {
              if (((uint)DAT_004be088 >> 2 & 1) == 0) goto LAB_0045a754;
              plVar11 = (long *)0x0;
              FUN_00408150(local_90);
              FUN_00408e50(0,plVar10,1);
            }
            uVar4 = (uint)DAT_004be088;
            plVar14 = (long *)(DAT_004be088 & 0xffffffff);
            if (((uint)DAT_004be088 >> 4 & 1) != 0) {
              if (((ulong)local_b0 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_004083a8("can\'t swab %lu byte buffer");
              }
              for (lVar8 = 0; local_b0 = plVar11, lVar8 != (long)plVar11 >> 1; lVar8 = lVar8 + 1) {
                *(ushort *)(__s + lVar8 * 2) =
                     *(ushort *)(__s + lVar8 * 2) >> 8 | *(ushort *)(__s + lVar8 * 2) << 8;
              }
            }
            if (plVar11 == plVar10) {
              DAT_004be078 = DAT_004be078 + 1;
            }
            else {
              _DAT_004be080 = _DAT_004be080 + 1;
              if ((uVar4 >> 1 & 1) != 0) {
                memset(__s + (long)plVar11,0,(long)plVar10 - (long)plVar11);
                plVar11 = plVar10;
              }
            }
            if ((uVar4 >> 7 & 1) == 0) {
              cVar1 = FUN_0045a524(__s,plVar11,plVar13,local_88);
              if (cVar1 != '\0') goto LAB_0045aaa8;
            }
            else {
              pcVar16 = __s;
              while (plVar11 != (long *)0x0) {
                plVar14 = plVar11;
                if ((long *)((long)plVar13 - (long)local_b8) < plVar11) {
                  plVar14 = (long *)((long)plVar13 - (long)local_b8);
                }
                plVar11 = (long *)((long)plVar11 - (long)plVar14);
                memcpy(pcVar5 + (long)local_b8,pcVar16,(size_t)plVar14);
                pcVar16 = pcVar16 + (long)plVar14;
                plVar14 = (long *)((long)local_b8 + (long)plVar14);
                plVar15 = local_b8;
                local_b8 = plVar14;
                if (plVar14 == plVar13) {
                  cVar1 = FUN_0045a524(pcVar5,plVar13,plVar13,local_88);
                  if (cVar1 != '\0') goto LAB_0045aaa8;
                  local_b8 = (long *)0x0;
                }
              }
            }
          }
          if ((((uint)DAT_004be088 >> 3 & 1) != 0) && (iVar2 = fsync(1), iVar2 < 0))
          goto LAB_0045a9cc;
          if ((local_b8 != (long *)0x0) &&
             (cVar1 = FUN_0045a524(pcVar5,local_b8,plVar13,local_88), cVar1 != '\0')) {
LAB_0045aaa8:
            uVar6 = 1;
LAB_0045ab7c:
            if (((uint)DAT_004be088 >> 9 & 1) == 0) {
              FUN_0045a5b0(0);
            }
            return uVar6;
          }
          iVar2 = close(0);
          if (-1 < iVar2) {
            iVar2 = close(1);
            if (-1 < iVar2) {
              uVar6 = 0;
              goto LAB_0045ab7c;
            }
            goto LAB_0045a9cc;
          }
LAB_0045a754:
          pcVar5 = local_90;
        }
        else {
          if (local_a0 == 0) {
            uVar12 = 0x41;
            if ((DAT_004be088 & 1) == 0) {
              uVar12 = 0x241;
            }
          }
          else {
            uVar12 = 0x41;
          }
          uVar6 = FUN_00408ca4(local_88,uVar12);
          FUN_00408d9c(uVar6,1);
          if ((((local_a0 == 0) || ((DAT_004be088 & 1) != 0)) ||
              (iVar2 = ftruncate64(1,local_a0 * (long)plVar13), -1 < iVar2)) ||
             (((iVar2 = FUN_004076c0(1,auStack_80), -1 < iVar2 && ((local_70 & 0xf000) != 0x8000))
              && ((local_70 & 0xf000) != 0x4000)))) goto LAB_0045a708;
LAB_0045a9cc:
          pcVar5 = local_88;
        }
        FUN_00408160(pcVar5);
      }
      pcVar5 = local_90;
      pcVar16 = local_88;
    } while (((*__s == '-') && (__s[1] == '-')) && (__s[2] == '\0'));
    pcVar9 = strchr(__s,0x3d);
    if (pcVar9 == (char *)0x0) {
LAB_0045a790:
                    /* WARNING: Subroutine does not return */
      FUN_004077fc();
    }
    *pcVar9 = '\0';
    iVar2 = FUN_00407d98(plVar14,__s);
    if (iVar2 < 0) goto LAB_0045a790;
    pcVar9 = pcVar9 + 1;
    if (iVar2 != 7) {
      if (iVar2 != 8) {
        if (iVar2 == 9) {
          uVar3 = FUN_0045a490(pcVar9,"notrunc",&DAT_004a8952);
          uVar4 = (uint)DAT_004be088;
LAB_0045a828:
          uVar3 = uVar3 | uVar4;
        }
        else {
          if (iVar2 != 10) {
            if (iVar2 == 0) {
              plVar13 = (long *)FUN_004862e4(pcVar9,1,0x7fffffffffffffff,&DAT_0048a694);
              plVar10 = plVar13;
            }
            else if (iVar2 == 1) {
              DAT_004be088 = DAT_004be088 | 0x100;
              local_a8 = FUN_0048630c(pcVar9,&DAT_0048a694);
            }
            else if (iVar2 == 2) {
              local_a0 = FUN_0048630c(pcVar9,&DAT_0048a694);
            }
            else if (iVar2 == 3) {
              local_98 = FUN_0048630c(pcVar9,&DAT_0048a694);
            }
            else {
              pcVar5 = pcVar9;
              if (iVar2 != 4) {
                pcVar5 = local_90;
                pcVar16 = pcVar9;
                if (iVar2 != 5) {
                  pcVar16 = local_88;
                  if (iVar2 == 6) {
                    uVar4 = FUN_00407d98(plVar15,pcVar9);
                    if ((int)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_004083a8("invalid argument \'%s\' to \'%s\'",pcVar9,"status");
                    }
                    uVar4 = 0x200 << (ulong)(uVar4 & 0x1f);
                    uVar3 = (uint)DAT_004be088;
                    goto LAB_0045a828;
                  }
                }
              }
            }
            goto LAB_0045a62c;
          }
          iVar2 = FUN_0045a490(pcVar9,"skip_bytes","iflag");
          uVar3 = (uint)DAT_004be088 | iVar2 << 5;
        }
        DAT_004be088 = CONCAT44(DAT_004be088._4_4_,uVar3);
        pcVar5 = local_90;
        pcVar16 = local_88;
        goto LAB_0045a62c;
      }
      plVar13 = (long *)FUN_004862e4(pcVar9,1,0x7fffffffffffffff,&DAT_0048a694);
      goto LAB_0045a62c;
    }
    plVar10 = (long *)FUN_004862e4(pcVar9,1,0x7fffffffffffffff,&DAT_0048a694);
  } while( true );
}

