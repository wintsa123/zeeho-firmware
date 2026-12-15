// 功能：功能未能确认；可见对 sh_restricted、reset_internal_getopt 的调用。
// rea decompile_all
// name: cd_builtin
// address: 0x4633d0
// body: available
// range: 0x4633d0-0x4636ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 cd_builtin(undefined8 param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  long *plVar4;
  bool bVar5;
  int iVar6;
  char *pcVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  int *piVar12;
  int iVar13;
  undefined4 local_4;
  
  iVar13 = no_symbolic_links;
  if (restricted != 0) {
    sh_restricted(0);
    return 1;
  }
  DAT_004b289c = 0;
  reset_internal_getopt();
LAB_0046342c:
  do {
    iVar6 = internal_getopt(param_1,&DAT_004928ae);
    plVar4 = loptend;
    if (iVar6 == -1) break;
    if (iVar6 != 0x4c) {
      if (iVar6 < 0x4d) {
        if (iVar6 == -99) {
          builtin_help();
          return 0x102;
        }
      }
      else {
        if (iVar6 == 0x50) {
          iVar13 = 1;
          goto LAB_0046342c;
        }
        if (iVar6 == 0x65) {
          DAT_004b289c = 1;
          goto LAB_0046342c;
        }
      }
      builtin_usage();
      return 0x102;
    }
    iVar13 = 0;
  } while( true );
  bVar5 = cdable_vars != 0;
  bVar3 = interactive != 0 && cdspelling != 0;
  bVar2 = false;
  if ((DAT_004b289c != 0) && (iVar13 == 0)) {
    DAT_004b289c = 0;
  }
  if (loptend == (long *)0x0) {
    pcVar7 = (char *)get_string_value(&DAT_00480a8b);
    if (pcVar7 == (char *)0x0) {
      pcVar7 = "HOME not set";
      goto LAB_004634ac;
    }
    bVar3 = false;
    bVar5 = false;
    bVar2 = false;
  }
  else {
    if (*loptend != 0) {
      pcVar7 = "too many arguments";
LAB_004634ac:
      builtin_error(pcVar7);
      return 1;
    }
    if ((**(char **)loptend[1] == '-') && ((*(char **)loptend[1])[1] == '\0')) {
      pcVar7 = (char *)get_string_value(&DAT_00480de8);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = "OLDPWD not set";
        goto LAB_004634ac;
      }
      bVar3 = false;
      bVar5 = false;
      bVar2 = true;
    }
    else {
      iVar6 = absolute_pathname();
      if (((iVar6 == 0) && (privileged_mode == 0)) &&
         (lVar8 = get_string_value("CDPATH"), lVar8 != 0)) {
        pcVar7 = *(char **)plVar4[1];
        local_4 = 0;
        while (pcVar10 = (char *)extract_colon_unit(lVar8,&local_4), pcVar10 != (char *)0x0) {
          cVar1 = *pcVar10;
          pcVar11 = (char *)sh_makepath(pcVar10,pcVar7,1);
          free(pcVar10);
          iVar6 = FUN_00463224(pcVar11,iVar13);
          if (iVar6 != 0) {
            if (cVar1 != '\0') {
              pcVar7 = the_current_working_directory;
              if (iVar13 != 0) {
                pcVar7 = pcVar11;
              }
              if (pcVar7 != (char *)0x0) {
                puts(pcVar7);
              }
            }
            goto LAB_00463634;
          }
          free(pcVar11);
        }
      }
      else {
        pcVar7 = *(char **)plVar4[1];
      }
    }
  }
  iVar6 = FUN_00463224(pcVar7,iVar13);
  if (iVar6 == 0) {
    if (((!bVar5) || (pcVar10 = (char *)get_string_value(pcVar7), pcVar10 == (char *)0x0)) ||
       (iVar6 = FUN_00463224(pcVar10,iVar13), iVar6 == 0)) {
      if ((bVar3) && (pcVar11 = (char *)dirspell(pcVar7), pcVar11 != (char *)0x0)) {
        iVar6 = FUN_00463224(pcVar11,iVar13);
        if (iVar6 != 0) {
          puts(pcVar11);
LAB_00463634:
          free(pcVar11);
          goto LAB_004635dc;
        }
        free(pcVar11);
      }
      piVar12 = __errno_location();
      iVar13 = *piVar12;
      pcVar10 = (char *)printable_filename(pcVar7,0);
      pcVar11 = strerror(iVar13);
      builtin_error("%s: %s",pcVar10,pcVar11);
      if (pcVar7 == pcVar10) {
        return 1;
      }
      free(pcVar10);
      return 1;
    }
  }
  else {
    if (!bVar2) goto LAB_004635dc;
    pcVar10 = pcVar7;
  }
  puts(pcVar10);
LAB_004635dc:
  uVar9 = FUN_0046310c(iVar13);
  return uVar9;
}

