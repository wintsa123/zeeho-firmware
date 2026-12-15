// 功能：功能未能确认；可见对 getenv、fputs 的调用。
// rea decompile_all
// name: _nc_setupterm
// address: 0x128744
// body: available
// range: 0x128744-0x128a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x128804 to 0x112cb0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 _nc_setupterm(char *param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  undefined8 *__dest;
  long lVar4;
  void *__src;
  
  __dest = cur_term;
  if ((param_1 == (char *)0x0) &&
     ((param_1 = getenv("TERM"), param_1 == (char *)0x0 || (*param_1 == '\0')))) {
    if (param_3 != (undefined4 *)0x0) {
LAB_00128798:
      *param_3 = 0xffffffff;
      return 0xffffffff;
    }
    pcVar2 = "TERM environment variable not set.\n";
LAB_001287c8:
    fputs(pcVar2,_stderr);
    goto LAB_00128800;
  }
  sVar3 = strlen(param_1);
  if (0x200 < sVar3) {
    if (param_3 != (undefined4 *)0x0) goto LAB_00128798;
    fprintf(_stderr,"TERM environment must be <= %d characters.\n",0x200);
    goto LAB_00128800;
  }
  if ((param_2 == 1) && (iVar1 = isatty(1), iVar1 == 0)) {
    param_2 = 2;
  }
  if ((((param_4 == 0 || __dest == (undefined8 *)0x0) || (*(short *)(__dest + 9) != param_2)) ||
      ((char *)__dest[0x19] == (char *)0x0)) ||
     ((iVar1 = strcmp((char *)__dest[0x19],param_1), iVar1 != 0 ||
      (iVar1 = _nc_name_match(*__dest,param_1,&DAT_0013427a), iVar1 == 0)))) {
    __dest = calloc(1,0xd0);
    if (__dest == (undefined8 *)0x0) {
      if (param_3 != (undefined4 *)0x0) goto LAB_00128798;
      pcVar2 = "Not enough memory to create terminal structure.\n";
      goto LAB_001287c8;
    }
    iVar1 = _nc_setup_tinfo(param_1,__dest);
    if (iVar1 == 1) {
LAB_00128958:
      if ((char *)*__dest != (char *)0x0) {
        pcVar2 = strncpy(ttytype,(char *)*__dest,0xff);
        pcVar2[0xff] = '\0';
      }
      *(short *)(__dest + 9) = (short)param_2;
      pcVar2 = strdup(param_1);
      __dest[0x19] = pcVar2;
      set_curterm(__dest);
      if (*(undefined1 **)(__dest[4] + 0x48) != (undefined1 *)0x0) {
        _nc_tinfo_cmdch(__dest,**(undefined1 **)(__dest[4] + 0x48));
      }
      iVar1 = isatty(param_2);
      if (iVar1 != 0) {
        def_shell_mode_sp(0);
        def_prog_mode_sp(0);
        baudrate();
      }
      goto LAB_00128898;
    }
    __src = (void *)_nc_fallback(param_1);
    if (__src != (void *)0x0) {
      memcpy(__dest,__src,0x48);
      goto LAB_00128958;
    }
    del_curterm(__dest);
    if (iVar1 == -1) {
      if (param_3 != (undefined4 *)0x0) goto LAB_00128798;
      pcVar2 = "terminals database is inaccessible\n";
      goto LAB_001287c8;
    }
    if (iVar1 != 0) goto LAB_00128958;
    if (param_3 != (undefined4 *)0x0) goto LAB_001289d4;
    pcVar2 = "\'%s\': unknown terminal type.\n";
  }
  else {
LAB_00128898:
    _nc_get_screensize(SP,&LINES,&COLS);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 1;
    }
    if (*(char *)(__dest[2] + 6) == '\0') {
      if (*(char *)(__dest[2] + 7) == '\0') {
        return 0;
      }
      if (param_3 != (undefined4 *)0x0) {
LAB_00128918:
        *param_3 = 1;
        return 0xffffffff;
      }
      pcVar2 = "\'%s\': I can\'t handle hardcopy terminals.\n";
    }
    else {
      lVar4 = __dest[4];
      if (((*(long *)(lVar4 + 0x50) - 1U < 0xfffffffffffffffd || *(long *)(lVar4 + 0x50) == -2) ||
          ((*(long *)(lVar4 + 0x58) - 1U < 0xfffffffffffffffd || *(long *)(lVar4 + 0x58) == -2 &&
           (*(long *)(lVar4 + 0x60) - 1U < 0xfffffffffffffffd || *(long *)(lVar4 + 0x60) == -2))))
         && (*(long *)(lVar4 + 0x28) - 1U < 0xfffffffffffffffd || *(long *)(lVar4 + 0x28) == -2)) {
        if (param_3 != (undefined4 *)0x0) goto LAB_00128918;
        pcVar2 = "\'%s\': terminal is not really generic.\n";
      }
      else {
        del_curterm(__dest);
        if (param_3 != (undefined4 *)0x0) {
LAB_001289d4:
          *param_3 = 0;
          return 0xffffffff;
        }
        pcVar2 = "\'%s\': I need something more specific.\n";
      }
    }
  }
  fprintf(_stderr,pcVar2,param_1);
LAB_00128800:
                    /* WARNING: Subroutine does not return */
  exit(1);
}

