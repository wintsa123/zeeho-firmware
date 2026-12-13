// 功能：功能未能确认；可见对 getenv、tcgetattr 的调用。
// rea decompile_all
// name: FUN_00420cc0
// address: 0x420cc0
// body: available
// range: 0x420cc0-0x4212eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x420d7c to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x420e74 to 0x4060c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420cc0(undefined8 param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar9;
  uint uVar8;
  undefined8 uVar10;
  size_t sVar11;
  uint uVar12;
  char *pcVar13;
  long lVar14;
  int iVar15;
  long *plVar16;
  ulong uVar17;
  ulong uVar18;
  pollfd local_10;
  undefined4 local_8;
  undefined2 local_4;
  short local_2;
  
  DAT_004be078 = getenv("TERM");
  iVar6 = tcgetattr(0,(termios *)&DAT_004be190);
  if (-1 < iVar6) {
    DAT_004be070._0_1_ = 1;
    memcpy(&DAT_004be1cc,&DAT_004be190,0x3c);
    cfmakeraw((termios *)&DAT_004be1cc);
  }
  iVar6 = FUN_0047c67c(param_2,&DAT_004a0527,&DAT_004be080);
  if (iVar6 == 1) {
    _DAT_004be080 = getenv("USER");
  }
  lVar1 = param_2 + (long)optind * 8;
  lVar14 = *(long *)(param_2 + (long)optind * 8);
  if (lVar14 != 0) {
    plVar16 = (long *)(lVar1 + 8);
    if (*(long *)(lVar1 + 8) == 0) {
      uVar7 = 0x17;
    }
    else {
      plVar16 = (long *)(lVar1 + 0x10);
      uVar7 = FUN_00486860(*(long *)(lVar1 + 8),"tcp",0x17);
    }
    if (*plVar16 == 0) {
      uVar10 = FUN_00486d14(lVar14,uVar7);
      FUN_00408d9c(uVar10,3);
      FUN_004867a0(3);
      FUN_004087bc(0,&DAT_004be088,0x4be08c);
      signal(2,FUN_00409b30);
      local_10.fd = 0;
      local_10.events = 1;
      local_8 = 3;
      local_4 = 1;
LAB_00420e10:
      do {
        while (iVar6 = poll(&local_10,2,-1), iVar6 < 0) {
          if (DAT_004be478 == 0) {
            sleep(1);
          }
          else {
            FUN_00420b04();
          }
        }
        if (local_10.revents != 0) {
          iVar6 = FUN_004099b4(0,&DAT_004be090,0x80);
          if (iVar6 < 1) {
            FUN_00420a64();
            iVar6 = 0;
LAB_00420e74:
                    /* WARNING: Subroutine does not return */
            exit(iVar6);
          }
          FUN_00420c28();
        }
      } while (local_2 == 0);
      iVar6 = FUN_004099b4(3,&DAT_004be090,0x80);
      if (iVar6 < 1) {
        FUN_0040877c("Connection closed by foreign host\r\n");
        FUN_00420a64();
        iVar6 = 1;
        goto LAB_00420e74;
      }
      uVar18 = 0;
      uVar17 = 0;
      do {
        pcVar13 = DAT_004be078;
        bVar2 = *(byte *)((long)&DAT_004be090 + uVar18);
        uVar12 = (uint)DAT_004be068._4_1_;
        if (uVar12 == 0) {
          if (bVar2 == 0xff) {
            uVar17 = uVar18 & 0xffffffff;
            DAT_004be068._4_1_ = 2;
          }
          else if (bVar2 == 0xd) {
            uVar17 = (ulong)((int)uVar18 + 1);
            DAT_004be068._4_1_ = 6;
          }
        }
        else if (uVar12 - 1 < 6) {
          uVar8 = (uint)bVar2;
          uVar9 = (uint)bVar2;
          iVar15 = (int)uVar17;
          switch(uVar12) {
          case 1:
switchD_00420f84_caseD_1:
            if (uVar8 == 0xff) {
              DAT_004be068._4_1_ = 2;
            }
            else {
              *(byte *)((long)&DAT_004be090 + (long)iVar15) = bVar2;
              if (bVar2 == 0xd) {
                DAT_004be068._4_1_ = 6;
              }
              uVar17 = (ulong)(iVar15 + 1);
            }
            break;
          case 2:
            if (uVar8 == 0xff) {
              uVar17 = (ulong)(iVar15 + 1);
              *(undefined1 *)((long)&DAT_004be090 + (long)iVar15) = 0xff;
              DAT_004be068._4_1_ = 1;
            }
            else if (uVar9 == 0xfa) {
              DAT_004be068._4_1_ = 4;
            }
            else {
              if ((uVar9 < 0xfa) || (0xfe < uVar9)) goto LAB_004210cc;
              DAT_004be068._4_1_ = 3;
              DAT_004be068._5_1_ = bVar2;
            }
            break;
          case 3:
            if (uVar8 == 0x18) {
              if (DAT_004be078 == (char *)0x0) {
                iVar15 = 0xfc18;
              }
              else {
                iVar15 = 0xfb18;
              }
LAB_0042107c:
              FUN_00420a04(iVar15);
            }
            else if (bVar2 < 0x19) {
              if (uVar9 == 1) {
                if (DAT_004be068._5_1_ == 0xfd) {
                  iVar15 = 0xfc01;
                  goto LAB_0042107c;
                }
                if (DAT_004be068._5_1_ != 0xfe) {
                  if ((DAT_004be068._7_1_ & 1) == 0) {
                    bVar4 = DAT_004be068._5_1_ == 0xfc;
                  }
                  else {
                    bVar4 = DAT_004be068._5_1_ == 0xfb;
                  }
                  if (!bVar4) {
                    if (DAT_004be068._6_1_ != '\x02') {
                      DAT_004be068._7_1_ = DAT_004be068._7_1_ ^ 1;
                    }
                    if ((DAT_004be068._7_1_ & 1) == 0) {
                      uVar10 = 0xfe01;
                    }
                    else {
                      uVar10 = 0xfd01;
                    }
                    FUN_00420a04(uVar10);
                    FUN_00420a88();
                    FUN_0040877c("\r\n");
                  }
                }
              }
              else {
                if (uVar9 != 3) goto LAB_00421034;
                if ((DAT_004be068._7_1_ >> 1 & 1) == 0) {
                  bVar4 = DAT_004be068._5_1_ == 0xfc;
                }
                else {
                  bVar4 = DAT_004be068._5_1_ == 0xfb;
                }
                if (!bVar4) {
                  if ((DAT_004be068._7_1_ >> 1 & 1) == 0) {
                    iVar15 = 0xfd03;
                    DAT_004be068._7_1_ = DAT_004be068._7_1_ ^ 2;
                  }
                  else {
                    iVar15 = 0xfe03;
                    DAT_004be068._7_1_ = DAT_004be068._7_1_ ^ 2;
                  }
                  goto LAB_0042107c;
                }
              }
            }
            else {
              if (uVar8 != 0x1f) {
                if (uVar9 == 0x27) {
                  if (_DAT_004be080 == (char *)0x0) {
                    iVar15 = 0xfc27;
                  }
                  else {
                    iVar15 = 0xfb27;
                  }
                }
                else {
LAB_00421034:
                  if (DAT_004be068._5_1_ == 0xfb) {
                    iVar15 = uVar8 + 0xfe00;
                  }
                  else {
                    if (DAT_004be068._5_1_ != 0xfd) goto LAB_004210cc;
                    iVar15 = uVar9 + 0xfc00;
                  }
                }
                goto LAB_0042107c;
              }
              FUN_00420a04(0xfb1f);
              iVar3 = DAT_004be088._4_4_;
              iVar15 = (int)DAT_004be088;
              if (0x77 < (int)DAT_004be068) {
                FUN_004209d8();
              }
              FUN_004209b8(0xff);
              FUN_004209b8(0xfa);
              FUN_004209b8(0x1f);
              FUN_004209b8(iVar15 >> 8);
              FUN_004209b8(iVar15);
              FUN_004209b8(iVar3 >> 8);
              FUN_004209b8(iVar3);
              FUN_004209b8(0xff);
              FUN_004209b8(0xf0);
            }
LAB_004210cc:
            DAT_004be068._4_1_ = 1;
            break;
          default:
            if (DAT_004be068._4_1_ == 5) {
              DAT_004be068._4_1_ = 4;
              if (bVar2 == 0xf0) {
                DAT_004be068._4_1_ = 1;
              }
            }
            else if (uVar8 == 0xff) {
              DAT_004be068._4_1_ = 5;
            }
            else if (uVar8 == 0x18) {
              if (DAT_004be078 != (char *)0x0) {
                sVar11 = strlen(DAT_004be078);
                if (0x80 < (int)sVar11 + 6 + (int)DAT_004be068) {
                  FUN_004209d8();
                }
                FUN_004209b8(0xff);
                FUN_004209b8(0xfa);
                FUN_004209b8(0x18);
                cVar5 = '\0';
                while( true ) {
                  FUN_004209b8(cVar5);
                  cVar5 = *pcVar13;
                  if (cVar5 == '\0') break;
                  pcVar13 = pcVar13 + 1;
                }
                goto LAB_00421228;
              }
            }
            else if ((bVar2 == 0x27) && (_DAT_004be080 != (char *)0x0)) {
              sVar11 = strlen(_DAT_004be080);
              if (0x80 < (int)sVar11 + 6 + (int)DAT_004be068) {
                FUN_004209d8();
              }
              FUN_004209b8(0xff);
              FUN_004209b8(0xfa);
              FUN_004209b8(0x27);
              FUN_004209b8(0);
              FUN_004209b8(0);
              pcVar13 = "USER";
              while (*pcVar13 != '\0') {
                pcVar13 = pcVar13 + 1;
                FUN_004209b8();
              }
              FUN_004209b8(1);
              pcVar13 = _DAT_004be080;
              while (*pcVar13 != '\0') {
                pcVar13 = pcVar13 + 1;
                FUN_004209b8();
              }
LAB_00421228:
              FUN_004209b8(0xff);
              FUN_004209b8(0xf0);
            }
            break;
          case 6:
            DAT_004be068._4_1_ = 1;
            if (bVar2 != 0) goto switchD_00420f84_caseD_1;
          }
        }
        uVar18 = uVar18 + 1;
      } while ((int)uVar18 < iVar6);
      if (DAT_004be068._4_1_ != 0) {
        if ((int)DAT_004be068 != 0) {
          FUN_004209d8();
        }
        if (DAT_004be068._4_1_ == 1) {
          DAT_004be068._4_1_ = 0;
        }
        iVar6 = (int)uVar17;
        if ((int)uVar17 == 0) goto LAB_00420e10;
      }
      FUN_00409954(1,&DAT_004be090,(long)iVar6);
      goto LAB_00420e10;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004077fc();
}

