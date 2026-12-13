// 功能：功能未能确认；可见对 strcmp、builtin_help 的调用。
// rea decompile_all
// name: kill_builtin
// address: 0x46a6f4
// body: available
// range: 0x46a6f4-0x46aa6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong kill_builtin(undefined8 *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  ulong local_108;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  if (param_1 != (undefined8 *)0x0) {
    if ((((undefined8 *)param_1[1] != (undefined8 *)0x0) &&
        (pcVar7 = *(char **)param_1[1], *pcVar7 == '-')) &&
       (iVar3 = strcmp(pcVar7,"--help"), iVar3 == 0)) {
      builtin_help();
      return 0x102;
    }
    pcVar7 = "TERM";
    iVar5 = 0;
    iVar3 = 0;
    cVar1 = (posixly_correct == 0) + '\x02';
    iVar4 = 0xf;
    do {
      pcVar8 = *(char **)param_1[1];
      if (*pcVar8 != '-') break;
      if (pcVar8[2] == '\0') {
        if ((pcVar8[1] & 0xdfU) == 0x4c) {
          param_1 = (undefined8 *)*param_1;
          iVar3 = iVar3 + 1;
        }
        else {
          cVar2 = pcVar8[1];
          if (cVar2 != 's' && cVar2 != 'n') {
            if (cVar2 != '-') {
              if (cVar2 != '?') goto LAB_0046a85c;
              goto LAB_0046a710;
            }
            param_1 = (undefined8 *)*param_1;
            break;
          }
          param_1 = (undefined8 *)*param_1;
          if (param_1 == (undefined8 *)0x0) {
            sh_needarg();
            return 1;
          }
          pcVar7 = *(char **)param_1[1];
          if ((*pcVar7 == '0') && (pcVar7[1] == '\0')) {
            iVar4 = 0;
          }
          else {
            iVar4 = decode_signal(pcVar7,cVar1);
          }
          iVar5 = iVar5 + 1;
          param_1 = (undefined8 *)*param_1;
        }
      }
      else {
LAB_0046a85c:
        if (iVar5 != 0) break;
        pcVar7 = pcVar8 + 1;
        iVar5 = 1;
        iVar4 = decode_signal(pcVar7,cVar1);
        param_1 = (undefined8 *)*param_1;
      }
    } while (param_1 != (undefined8 *)0x0);
    if (iVar3 != 0) {
      uVar9 = display_signal_list(param_1,0);
      return uVar9;
    }
    if (iVar4 == -1) {
      sh_invalidsig(pcVar7);
      return 1;
    }
    if (param_1 != (undefined8 *)0x0) {
      iVar3 = 0;
      do {
        pcVar8 = *(char **)param_1[1];
        cVar1 = *pcVar8;
        if (pcVar8[cVar1 == '-'] == '\0') {
LAB_0046a934:
          cVar2 = **(char **)param_1[1];
          if (cVar2 == '%' || cVar2 == '\0') {
            if (pcVar8[cVar1 == '-'] == '\0') {
              sh_badpid();
            }
            else {
              sigemptyset(&sStack_100);
              sigaddset(&sStack_100,0x11);
              sigemptyset(&sStack_80);
              sigprocmask(0,&sStack_100,&sStack_80);
              iVar5 = get_job_spec(param_1);
              if (iVar5 < 0) {
                if (iVar5 != -2) goto LAB_0046a9cc;
              }
              else {
                if ((iVar5 < DAT_004a7f8c) &&
                   (lVar11 = *(long *)(jobs + (long)iVar5 * 8), lVar11 != 0)) {
                  if ((*(uint *)(lVar11 + 0x18) >> 2 & 1) == 0) {
                    iVar5 = *(int *)(*(long *)(lVar11 + 8) + 8);
                  }
                  else {
                    iVar5 = *(int *)(lVar11 + 0x10);
                  }
                  sigprocmask(2,&sStack_80,(sigset_t *)0x0);
                  iVar6 = kill_pid(iVar5,iVar4,1);
                  if (iVar6 < 0) {
                    piVar10 = __errno_location();
                    if (*piVar10 == 0x16) goto LAB_0046a900;
                    pcVar8 = strerror(*piVar10);
                    if (pcVar8 == (char *)0x0) {
                      pcVar8 = "Unknown error";
                    }
                    uVar9 = (ulong)iVar5;
                    goto LAB_0046a924;
                  }
                  goto LAB_0046aa60;
                }
LAB_0046a9cc:
                sh_badjob(*(undefined8 *)param_1[1]);
              }
              sigprocmask(2,&sStack_80,(sigset_t *)0x0);
            }
          }
          else {
            builtin_error("%s: arguments must be process or job IDs",*(char **)param_1[1]);
          }
        }
        else {
          iVar5 = legal_number(pcVar8,&local_108);
          uVar9 = local_108;
          if ((iVar5 == 0) || (local_108 != (long)(int)local_108)) goto LAB_0046a934;
          iVar5 = kill_pid(local_108 & 0xffffffff,iVar4,(int)local_108 < -1);
          if (iVar5 < 0) {
            piVar10 = __errno_location();
            if (*piVar10 == 0x16) {
LAB_0046a900:
              sh_invalidsig(pcVar7);
            }
            else {
              pcVar8 = strerror(*piVar10);
              if (pcVar8 == (char *)0x0) {
                pcVar8 = "Unknown error";
              }
LAB_0046a924:
              builtin_error("(%ld) - %s",uVar9,pcVar8);
            }
          }
          else {
LAB_0046aa60:
            iVar3 = iVar3 + 1;
          }
        }
        param_1 = (undefined8 *)*param_1;
        if (param_1 == (undefined8 *)0x0) {
          return (ulong)(iVar3 == 0);
        }
      } while( true );
    }
  }
LAB_0046a710:
  builtin_usage();
  return 0x102;
}

