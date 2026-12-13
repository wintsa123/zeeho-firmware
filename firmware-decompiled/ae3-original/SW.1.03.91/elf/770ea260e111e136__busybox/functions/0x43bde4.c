// 功能：功能未能确认；可见对 pipe、strlen 的调用。
// rea decompile_all
// name: FUN_0043bde4
// address: 0x43bde4
// body: available
// range: 0x43bde4-0x43c303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43bfa8 to 0x405fe0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x43c220 to 0x4084a0 FUN_004084a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043bde4(uint *param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  size_t sVar8;
  undefined8 uVar9;
  uint *puVar10;
  int *piVar11;
  undefined8 *puVar12;
  long lVar13;
  uint __fd;
  long lVar14;
  uint __fd_00;
  char *pcVar15;
  uint local_80;
  int local_7c;
  uint local_70;
  
  if (param_1 == (uint *)0x0) {
    return;
  }
  *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
  if (param_2 == 0) {
    lVar14 = 0;
  }
  else {
    lVar14 = *(long *)(DAT_004be050 + 0x18);
  }
  do {
    uVar3 = *param_1;
    uVar7 = (ulong)uVar3;
    __fd = param_1[4];
    if (uVar3 - 0x16 < 2) {
      uVar3 = param_1[5];
      if (__fd != uVar3) {
        __fd_00 = 0xffffffff;
        goto LAB_0043be58;
      }
    }
    else {
      if (uVar3 - 0x18 < 2) {
        iVar4 = pipe((int *)&local_80);
        if (iVar4 < 0) {
          FUN_00433874("can\'t create pipe: %m");
        }
        if (*param_1 == 0x18) {
          pcVar15 = *(char **)(*(long *)(param_1 + 6) + 0x10);
          sVar8 = strlen(pcVar15);
          if (0x1000 < sVar8) goto LAB_0043bf3c;
          FUN_00409954(local_7c,pcVar15,sVar8);
        }
        else {
          sVar8 = 0;
LAB_0043bf3c:
          iVar4 = FUN_00437a88(0,0,2);
          if (iVar4 == 0) {
            close(local_80);
            FUN_00432dcc(2);
            FUN_00432dcc(3);
            FUN_00432dcc(1);
            FUN_00432dcc(0x14);
            signal(0xd,(__sighandler_t)0x0);
            if (*param_1 == 0x18) {
              lVar14 = *(long *)(*(long *)(param_1 + 6) + 0x10);
            }
            else {
              FUN_0043b9a4(*(undefined8 *)(param_1 + 6),0,0x80);
              lVar14 = *(long *)(DAT_004be058 + 8);
              sVar8 = DAT_004bde98 - lVar14;
            }
            FUN_00409954(local_7c,lVar14,sVar8);
                    /* WARNING: Subroutine does not return */
            _exit(0);
          }
        }
        uVar3 = close(local_7c);
        uVar7 = (ulong)uVar3;
        uVar3 = local_80;
      }
      else {
        pcVar15 = *(char **)(param_1 + 8);
        switch(uVar3) {
        case 0x10:
        case 0x11:
          if (*(char *)(DAT_004be048 + 0x5e) == '\0') goto switchD_0043c004_caseD_12;
          iVar4 = FUN_004076b0(pcVar15,&local_80);
          if (iVar4 < 0) {
            iVar4 = 0xc1;
            goto LAB_0043c050;
          }
          if ((local_70 & 0xf000) == 0x8000) {
LAB_0043c0d8:
            *DAT_004be030 = 0x11;
          }
          else {
            uVar3 = open64(pcVar15,1,0x1b6);
            if (-1 < (int)uVar3) {
              uVar7 = FUN_004076c0(uVar3,&local_80);
              if (((int)uVar7 != 0) ||
                 (uVar7 = (ulong)(local_70 & 0xf000), (local_70 & 0xf000) != 0x8000)) break;
              close(uVar3);
              goto LAB_0043c0d8;
            }
          }
          do {
            uVar9 = FUN_00436d08(*DAT_004be030,"nonexistent directory");
            FUN_00433874("can\'t create %s: %s",pcVar15,uVar9);
switchD_0043c004_caseD_12:
            iVar4 = 0x241;
LAB_0043c050:
            uVar3 = open64(pcVar15,iVar4,0x1b6);
            uVar7 = (ulong)uVar3;
          } while ((int)uVar3 < 0);
          break;
        case 0x12:
          goto switchD_0043c004_caseD_12;
        default:
          uVar3 = open64(pcVar15,0);
          uVar7 = (ulong)uVar3;
          if ((int)uVar3 < 0) {
            uVar9 = FUN_00436d08(*DAT_004be030,"no such file");
            FUN_00433874("can\'t open %s: %s",pcVar15,uVar9);
            goto switchD_0043c004_caseD_14;
          }
          break;
        case 0x14:
switchD_0043c004_caseD_14:
          iVar4 = 0x42;
          goto LAB_0043c050;
        case 0x15:
          iVar4 = 0x441;
          goto LAB_0043c050;
        }
      }
      __fd_00 = uVar3;
      if (__fd != uVar3) {
LAB_0043be58:
        do {
          uVar2 = uVar3;
          if ((int)uVar3 < 9) {
            uVar2 = 9;
          }
          if (__fd == DAT_004bdd50) {
            DAT_004bdd50 = FUN_00434580(__fd,uVar2);
LAB_0043be7c:
            uVar7 = 1;
          }
          else {
            if (lVar14 != 0) {
              if (__fd != 0) {
                for (puVar12 = (undefined8 *)PTR_DAT_004bdaf8; puVar12 != (undefined8 *)0x0;
                    puVar12 = (undefined8 *)*puVar12) {
                  if (__fd == *(uint *)((long)puVar12 + 0xc)) {
                    uVar6 = FUN_00434580(__fd,uVar2);
                    *(undefined4 *)((long)puVar12 + 0xc) = uVar6;
                    goto LAB_0043be7c;
                  }
                }
              }
              puVar10 = (uint *)(lVar14 + 0xc);
              iVar4 = 0;
              while (uVar2 = *puVar10, uVar2 != 0xfffffffe) {
                if (__fd == puVar10[1]) {
                  iVar5 = FUN_0043371c(__fd);
                  *(int *)(lVar14 + (long)iVar4 * 8 + 0x10) = iVar5;
                  if (-1 < iVar5) goto LAB_0043c16c;
                  goto LAB_0043c220;
                }
                puVar10 = puVar10 + 2;
                if (__fd == uVar2) goto LAB_0043c16c;
                iVar4 = iVar4 + 1;
              }
              iVar5 = FUN_0043371c(__fd);
              lVar13 = DAT_004be050;
              if ((iVar5 < 0) && (*DAT_004be030 != 9)) {
LAB_0043c220:
                    /* WARNING: Subroutine does not return */
                FUN_004084a0();
              }
              lVar1 = lVar14 + (long)iVar4 * 8;
              *(uint *)(lVar1 + 0xc) = __fd;
              *(int *)(lVar1 + 0x10) = iVar5;
              if (__fd == *(uint *)(lVar13 + 0x20)) {
                *(int *)(lVar13 + 0x20) = iVar5;
              }
            }
LAB_0043c16c:
            uVar7 = 0;
          }
          if (uVar3 == 0xffffffff) {
            if ((int)uVar7 == 0) {
              uVar3 = close(__fd);
              uVar7 = (ulong)uVar3;
            }
            goto LAB_0043c138;
          }
          if (uVar3 == DAT_004bdd50) {
LAB_0043c2e0:
            *DAT_004be030 = 9;
            FUN_00433874("%d: %m",uVar3);
            return;
          }
          if (uVar3 != 0) {
            for (puVar12 = (undefined8 *)PTR_DAT_004bdaf8; puVar12 != (undefined8 *)0x0;
                puVar12 = (undefined8 *)*puVar12) {
              if (uVar3 == *(uint *)((long)puVar12 + 0xc)) goto LAB_0043c2e0;
            }
          }
          if (lVar14 != 0) {
            iVar4 = 0;
            piVar11 = (int *)(lVar14 + 0xc);
            while ((iVar4 < *(int *)(lVar14 + 8) && (*piVar11 != -2))) {
              if (uVar3 == piVar11[1]) goto LAB_0043c2e0;
              iVar4 = iVar4 + 1;
              piVar11 = piVar11 + 2;
            }
          }
          FUN_00433dcc(uVar3,__fd);
          if (-1 < (int)__fd_00) {
            close(__fd_00);
          }
          uVar7 = (ulong)*param_1;
          if ((*param_1 != 0x11) || (__fd != 1)) goto LAB_0043c138;
          __fd = 2;
          uVar3 = 1;
          __fd_00 = 0xffffffff;
        } while( true );
      }
      if (lVar14 != 0) {
        lVar13 = 0;
        do {
          uVar3 = *(uint *)(lVar14 + lVar13 * 8 + 0xc);
          if (uVar3 == 0xfffffffe) {
            uVar7 = lVar14 + (long)(int)lVar13 * 8;
            *(uint *)(uVar7 + 0xc) = __fd;
            *(undefined4 *)(uVar7 + 0x10) = 0xffffffff;
            break;
          }
          lVar13 = lVar13 + 1;
        } while (__fd != uVar3);
      }
    }
LAB_0043c138:
    param_1 = *(uint **)(param_1 + 2);
    if (param_1 == (uint *)0x0) {
      FUN_00432ef4(uVar7);
      return;
    }
  } while( true );
}

