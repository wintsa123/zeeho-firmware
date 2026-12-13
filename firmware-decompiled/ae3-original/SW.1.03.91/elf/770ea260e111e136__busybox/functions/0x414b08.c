// 功能：功能未能确认；可见对 open64、getpid 的调用。
// rea decompile_all
// name: FUN_00414b08
// address: 0x414b08
// body: available
// range: 0x414b08-0x414def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x414ba8 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00414b08(undefined8 param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  speed_t __speed;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *__file;
  long lVar7;
  char *pcVar8;
  char local_dd;
  undefined4 local_dc;
  int local_d8;
  int local_d4;
  pollfd local_d0;
  undefined4 local_c8;
  undefined2 local_c4;
  short local_c2;
  termios tStack_c0;
  termios tStack_80;
  termios tStack_40;
  
  local_dc = 0x2580;
  local_d4 = -1;
  local_d8 = -1;
  uVar5 = FUN_0047c67c(param_2,"^Xs:+d:+t:+",&local_dc,&local_d8);
  lVar7 = (long)optind * 8;
  uVar6 = FUN_00407f38(*(undefined8 *)(param_2 + lVar7));
  __file = (char *)FUN_00408f08("/var/lock/LCK..%s",uVar6);
  iVar1 = open64(__file,0x2c1,0x1a4);
  if (iVar1 < 0) {
    if (*DAT_004be030 == 0x11) {
                    /* WARNING: Subroutine does not return */
      FUN_004080b8("can\'t create \'%s\'",__file);
    }
    __file = (char *)0x0;
  }
  else {
    uVar2 = getpid();
    dprintf(iVar1,"%4d\n",(ulong)uVar2);
    close(iVar1);
  }
  FUN_00409b6c(0xa006,FUN_00409b30);
  DAT_004be478 = 1;
  iVar1 = FUN_00408ce4(*(undefined8 *)(param_2 + lVar7),0x902);
  if (iVar1 < 0) goto LAB_00414c5c;
  fcntl(iVar1,4,2);
  FUN_00408924(iVar1,&tStack_40,&tStack_80,0xf);
  __speed = FUN_00484fb4(local_dc);
  cfsetspeed(&tStack_40,__speed);
  pcVar8 = *(char **)(param_2 + lVar7);
  iVar3 = tcsetattr(iVar1,2,&tStack_40);
  if (iVar3 == 0) {
    iVar3 = isatty(0);
    if (iVar3 != 0) {
      FUN_00408924(0,&tStack_40,&tStack_c0,0xf);
      iVar3 = tcsetattr(0,2,&tStack_40);
      if (iVar3 != 0) {
        pcVar8 = "stdin";
        goto LAB_00414c50;
      }
    }
    DAT_004be478 = 0;
    iVar3 = 2;
    local_d0.events = 1;
    local_c8 = 0;
    local_c4 = 1;
    local_d0.fd = iVar1;
LAB_00414d5c:
    do {
      if ((DAT_004be478 != 0) || (iVar4 = poll(&local_d0,(long)iVar3,local_d4), iVar4 < 1))
      goto LAB_00414cfc;
      if (iVar3 == 2) {
        if (local_c2 != 0) {
          lVar7 = FUN_004099b4(0,&local_dd,1);
          if (lVar7 < 1) goto LAB_00414cec;
          if ((uVar5 & 1) == 0) {
            if (local_dd == '\0') {
              tcsendbreak(iVar1,0);
              goto LAB_00414dbc;
            }
            if (local_dd == '\x18') goto LAB_00414cfc;
          }
          write(iVar1,&local_dd,1);
          if (-1 < local_d8) {
            FUN_00484b44(&local_d0,1);
          }
        }
      }
      else {
LAB_00414cec:
        iVar3 = 1;
      }
LAB_00414dbc:
    } while (local_d0.revents == 0);
    lVar7 = FUN_004099b4(iVar1,&DAT_004be068,0x400);
    if (0 < lVar7) {
      FUN_00409954(1,&DAT_004be068,lVar7);
      goto LAB_00414d5c;
    }
    DAT_004be478 = 1;
LAB_00414cfc:
    tcsetattr(iVar1,2,&tStack_80);
    iVar1 = isatty(0);
    if (iVar1 != 0) {
      tcsetattr(0,2,&tStack_c0);
    }
  }
  else {
LAB_00414c50:
    FUN_0040801c("can\'t tcsetattr for %s",pcVar8);
  }
LAB_00414c5c:
  if (__file != (char *)0x0) {
    unlink(__file);
  }
  return DAT_004be478;
}

