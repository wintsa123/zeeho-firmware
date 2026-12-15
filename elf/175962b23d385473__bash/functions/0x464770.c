// 功能：功能未能确认；可见对 signal_name、strncmp 的调用。
// rea decompile_all
// name: display_signal_list
// address: 0x464770
// body: available
// range: 0x464770-0x4649eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 display_signal_list(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  ulong local_8;
  
  if (param_1 == (undefined8 *)0x0) {
    iVar7 = 0;
    iVar3 = 1;
    do {
      pcVar4 = (char *)signal_name(iVar3);
      cVar5 = *pcVar4;
      if (cVar5 == 'S') {
        pcVar6 = "SIGJUNK";
LAB_004647cc:
        iVar2 = strncmp(pcVar4,pcVar6,7);
        if (iVar2 != 0) goto LAB_004647d4;
      }
      else {
        if (cVar5 == 'U') {
          pcVar6 = "Unknown";
          goto LAB_004647cc;
        }
LAB_004647d4:
        if ((posixly_correct == 0) || (param_2 != 0)) {
          iVar7 = iVar7 + 1;
          printf("%2d) %s",iVar3,pcVar4);
          if (iVar7 < 5) {
            putchar(9);
          }
          else {
            iVar7 = 0;
            putchar(10);
          }
        }
        else {
          if ((cVar5 == 'S') && (iVar2 = strncmp(pcVar4,"SIG",3), iVar2 == 0)) {
            pcVar4 = pcVar4 + 3;
          }
          puVar1 = &DAT_00492f93;
          if (iVar3 != 0x40) {
            puVar1 = &DAT_00482157;
          }
          printf("%s%s",pcVar4,puVar1);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x41);
    if (((posixly_correct != 0) && (param_2 == 0)) || (uVar8 = 0, iVar7 != 0)) {
      uVar8 = 0;
      putchar(10);
    }
  }
  else {
    uVar8 = 0;
    do {
      iVar3 = legal_number(*(undefined8 *)param_1[1],&local_8);
      if (iVar3 == 0) {
        if (posixly_correct == 0) {
          cVar5 = '\x03';
        }
        else {
          cVar5 = (this_shell_builtin != kill_builtin) + '\x02';
        }
        iVar3 = decode_signal(*(undefined8 *)param_1[1],cVar5);
        if (iVar3 == -1) goto LAB_00464910;
        printf("%d\n",iVar3);
LAB_00464954:
        param_1 = (undefined8 *)*param_1;
      }
      else {
        if (0x80 < (long)local_8) {
          local_8 = local_8 - 0x80;
        }
        if (local_8 < 0x41) {
          pcVar4 = (char *)signal_name();
          if (*pcVar4 == 'S') {
            pcVar6 = "SIGJUNK";
LAB_0046494c:
            iVar3 = strncmp(pcVar4,pcVar6,7);
            if (iVar3 == 0) goto LAB_00464954;
          }
          else if (*pcVar4 == 'U') {
            pcVar6 = "Unknown";
            goto LAB_0046494c;
          }
          if (this_shell_builtin == kill_builtin) {
            pcVar4 = pcVar4 + 3;
          }
          puts(pcVar4);
          goto LAB_00464954;
        }
LAB_00464910:
        uVar8 = 1;
        sh_invalidsig(*(undefined8 *)param_1[1]);
        param_1 = (undefined8 *)*param_1;
      }
    } while (param_1 != (undefined8 *)0x0);
  }
  return uVar8;
}

