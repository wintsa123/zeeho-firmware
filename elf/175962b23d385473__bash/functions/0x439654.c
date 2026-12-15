// 功能：功能未能确认；可见对 sigemptyset、sigaddset 的调用。
// rea decompile_all
// name: FUN_00439654
// address: 0x439654
// body: available
// range: 0x439654-0x4399d7 inclusive
// range: 0x4399dc-0x4399f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4399d4 to 0x4362f0 programming_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00439654(void)

{
  FILE *pFVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  char *__s1;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  iVar2 = 0x4b0fc0;
  if ((jobs != 0) && (DAT_004a7f8c != 0)) {
    if (DAT_004b1050 == 0) {
      DAT_004b1058 = DAT_004b1058 + 1;
    }
    else {
      sigemptyset(&sStack_100);
      sigaddset(&sStack_100,0x11);
      sigaddset(&sStack_100,0x16);
      sigemptyset(&sStack_80);
      sigprocmask(0,&sStack_100,&sStack_80);
    }
    __s1 = (char *)0x0;
    for (uVar8 = 0; uVar10 = uVar8 & 0xffffffff, (int)uVar8 < DAT_004a7f8c; uVar8 = uVar8 + 1) {
      lVar9 = uVar8 * 8;
      lVar7 = *(long *)(jobs + lVar9);
      if ((lVar7 == 0) ||
         (uVar6 = (ulong)*(uint *)(lVar7 + 0x18), (*(uint *)(lVar7 + 0x18) >> 1 & 1) != 0))
      goto switchD_00439828_caseD_1;
      uVar3 = FUN_00438f68(uVar8 & 0xffffffff);
      uVar5 = (uint)uVar6;
      iVar2 = *(int *)(lVar7 + 0x14);
      if ((startup_state == 0) && ((int)((long)((ulong)((uVar3 & 0x7f) + 1) << 0x38) >> 0x39) < 1))
      {
        if (iVar2 == 4) {
          if ((uVar6 & 1) != 0) goto LAB_004397a8;
        }
        else if (iVar2 != 2) goto LAB_004397a8;
      }
      else {
LAB_004397a8:
        if ((job_control == 0) && (interactive_shell != 0)) {
          if (iVar2 == 4) {
LAB_004397fc:
            *(uint *)(lVar7 + 0x18) = uVar5 | 2;
          }
        }
        else if ((startup_state == 2) && ((subshell_environment >> 2 & 1) != 0)) {
          if ((iVar2 == 4) &&
             ((interactive_shell != 0 ||
              (lVar9 = FUN_00439624(uVar10), last_asynchronous_pid != *(int *)(lVar9 + 8)))))
          goto LAB_004397fc;
        }
        else {
          switch(iVar2) {
          case 1:
          case 8:
            goto switchD_00439828_caseD_1;
          case 2:
            iVar2 = fputc(10,stderr);
            if (__s1 == (char *)0x0) {
              __s1 = (char *)FUN_00438cc4(iVar2);
            }
LAB_0043995c:
            FUN_004390b4(uVar10,0,stderr);
            if ((__s1 != (char *)0x0) &&
               (iVar2 = strcmp(__s1,(char *)**(undefined8 **)(jobs + lVar9)), pFVar1 = stderr,
               iVar2 != 0)) {
              pcVar4 = (char *)polite_directory_format(__s1);
              fprintf(pFVar1,"(wd now: %s)\n",pcVar4);
            }
            break;
          default:
                    /* WARNING: Subroutine does not return */
            programming_error("notify_of_job_status");
          case 4:
            uVar5 = uVar3 & 0x7f;
            if ((((interactive_shell == 0) && ((uVar3 & 0x7d) != 0)) &&
                (0 < (int)((long)((ulong)(uVar5 + 1) << 0x38) >> 0x39))) &&
               ((uVar5 != 0xd && (iVar2 = signal_is_trapped(uVar5), pFVar1 = stderr, iVar2 == 0))))
            {
              pcVar4 = (char *)get_name_for_error();
              iVar2 = line_number;
              if (line_number == 0) {
                iVar2 = 1;
              }
              fprintf(pFVar1,"%s: line %d: ",pcVar4,iVar2);
              FUN_004390b4(uVar10,4,stderr);
            }
            else {
              pFVar1 = stderr;
              if ((*(uint *)(*(long *)(jobs + lVar9) + 0x18) & 1) == 0) {
                if (job_control != 0) {
                  if (__s1 == (char *)0x0) {
                    __s1 = (char *)FUN_00438cc4();
                  }
                  goto LAB_0043995c;
                }
              }
              else if ((((uVar3 & 0x7d) != 0) &&
                       (0 < (int)((long)((ulong)(uVar5 + 1) << 0x38) >> 0x39))) && (uVar5 != 0xd)) {
                pcVar4 = (char *)FUN_00439068(uVar5);
                fputs(pcVar4,pFVar1);
                if ((uVar3 >> 7 & 1) != 0) {
                  fputs(" (core dumped)",stderr);
                }
                fputc(10,stderr);
              }
            }
          }
          *(uint *)(*(long *)(jobs + lVar9) + 0x18) = *(uint *)(*(long *)(jobs + lVar9) + 0x18) | 2;
        }
      }
switchD_00439828_caseD_1:
    }
    if (DAT_004b1050 == 0) {
      DAT_004b1058 = DAT_004b1058 + -1;
      iVar2 = DAT_004b1058;
    }
    else {
      iVar2 = sigprocmask(2,&sStack_80,(sigset_t *)0x0);
    }
  }
  return iVar2;
}

