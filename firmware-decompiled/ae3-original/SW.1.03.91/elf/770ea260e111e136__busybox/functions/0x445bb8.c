// 功能：功能未能确认；可见对 semctl、msgctl 的调用。
// rea decompile_all
// name: FUN_00445bb8
// address: 0x445bb8
// body: available
// range: 0x445bb8-0x445f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x445c18 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x445c88 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00445bb8(int param_1,char **param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  ulong unaff_x25;
  
  if (param_1 == 1) {
    return 0;
  }
  pcVar6 = param_2[1];
  if (*pcVar6 == 'm') {
    if (pcVar6[1] == 's') {
      bVar1 = pcVar6[2] == 'g';
      cVar2 = 'm';
      goto LAB_00445c04;
    }
  }
  else if ((*pcVar6 == 's') && ((cVar2 = pcVar6[1], cVar2 == 'h' || (cVar2 == 'e')))) {
    bVar1 = pcVar6[2] == 'm';
LAB_00445c04:
    if ((bVar1) && (pcVar6[3] == '\0')) {
      if (2 < param_1) {
        if (cVar2 == 'h') {
          cVar2 = '\0';
        }
        else if (cVar2 == 'm') {
          cVar2 = '\x02';
        }
        else {
          cVar2 = cVar2 == 'e';
        }
        param_2 = param_2 + 2;
        iVar8 = 0;
        do {
          if (*param_2 == (char *)0x0) {
            if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0047b734(1);
            }
            puts("resource(s) deleted");
            return 0;
          }
          uVar5 = FUN_0040a32c(*param_2,0,10);
          if ((*DAT_004be030 == 0) && (uVar5 < 0x80000000)) {
            iVar3 = (int)uVar5;
            if (cVar2 == '\x01') {
              iVar3 = semctl(iVar3,0,0,0);
LAB_00445cf4:
              if (iVar3 != 0) {
                FUN_0040801c("can\'t remove id %s",*param_2);
                goto LAB_00445cd0;
              }
            }
            else {
              if (cVar2 == '\x02') {
                iVar3 = msgctl(iVar3,0,(msqid_ds *)0x0);
                goto LAB_00445cf4;
              }
              if (cVar2 == '\0') {
                iVar3 = shmctl(iVar3,0,(shmid_ds *)0x0);
                goto LAB_00445cf4;
              }
            }
          }
          else {
            FUN_00408420("invalid id: %s",*param_2);
LAB_00445cd0:
            iVar8 = iVar8 + 1;
          }
          param_2 = param_2 + 1;
        } while( true );
      }
      goto LAB_00445c18;
    }
  }
  iVar8 = 0;
  while (uVar4 = getopt(param_1,param_2,"q:m:s:Q:M:S:"), uVar4 != 0xffffffff) {
    if (uVar4 == 0x3f) goto LAB_00445c18;
    unaff_x25 = unaff_x25 & 0xffffffff00000000;
    if ((uVar4 >> 5 & 1) == 0) {
      iVar3 = FUN_004862d4(optarg,0);
      if (iVar3 != 0) {
        if ((uVar4 | 0x20) == 0x71) {
          iVar3 = msgget(iVar3,0);
          if (-1 < iVar3) goto LAB_00445e9c;
        }
        else if ((uVar4 | 0x20) == 0x6d) {
          iVar3 = shmget(iVar3,0,0);
          if (-1 < iVar3) goto LAB_00445e54;
        }
        else {
          iVar3 = semget(iVar3,0,0);
          if (-1 < iVar3) goto LAB_00445e70;
        }
        iVar3 = *DAT_004be030;
        if (iVar3 == 0xd) {
          pcVar6 = "permission denied for";
        }
        else if (iVar3 == 0x2b) {
          pcVar6 = "already removed";
        }
        else {
          pcVar6 = "invalid";
          if (iVar3 != 2) {
            pcVar6 = "unknown error in";
          }
        }
        pcVar7 = "key";
        goto LAB_00445e20;
      }
      iVar8 = iVar8 + 1;
      FUN_00408420("illegal key (%s)",optarg);
    }
    else {
      iVar3 = FUN_00486320(optarg);
      if (uVar4 == 0x71) {
LAB_00445e9c:
        iVar3 = msgctl(iVar3,0,(msqid_ds *)0x0);
      }
      else if (uVar4 == 0x6d) {
LAB_00445e54:
        iVar3 = shmctl(iVar3,0,(shmid_ds *)0x0);
      }
      else {
LAB_00445e70:
        iVar3 = semctl(iVar3,0,0,unaff_x25);
      }
      if (iVar3 != 0) {
        iVar3 = *DAT_004be030;
        pcVar7 = "id";
        if ((uVar4 & 0x20) == 0) {
          pcVar7 = "key";
        }
        if (iVar3 == 0xd) {
LAB_00445f14:
          pcVar6 = "permission denied for";
        }
        else if (iVar3 < 0xe) {
          if (iVar3 == 1) goto LAB_00445f14;
LAB_00445ee0:
          pcVar6 = "unknown error in";
        }
        else if (iVar3 == 0x16) {
          pcVar6 = "invalid";
        }
        else {
          if (iVar3 != 0x2b) goto LAB_00445ee0;
          pcVar6 = "already removed";
        }
LAB_00445e20:
        iVar8 = iVar8 + 1;
        FUN_00408420("%s %s (%s)",pcVar6,pcVar7,optarg);
      }
    }
  }
  if (optind == param_1) {
    return iVar8;
  }
LAB_00445c18:
                    /* WARNING: Subroutine does not return */
  FUN_004077fc();
}

