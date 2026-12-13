// 功能：功能未能确认；可见对 tilde_expand、open64 的调用。
// rea decompile_all
// name: FUN_0012493c
// address: 0x12493c
// body: available
// range: 0x12493c-0x124b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012493c(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  ssize_t sVar7;
  size_t sVar8;
  char *pcVar9;
  char *__buf;
  long unaff_x23;
  undefined1 auStack_80 [48];
  size_t local_50;
  
  DAT_00153498 = param_1;
  DAT_001534c0 = param_2;
  pcVar5 = (char *)tilde_expand();
  iVar3 = open64(pcVar5,0,0x1b6);
  if (-1 < iVar3) {
    iVar4 = FUN_00139ad0(iVar3,auStack_80);
    if (iVar4 < 0) {
      close(iVar3);
    }
    else if (local_50 == 0xffffffffffffffff) {
      close(iVar3);
      piVar6 = __errno_location();
      *piVar6 = 0x1b;
    }
    else {
      __buf = (char *)xmalloc(local_50 + 1);
      sVar7 = read(iVar3,__buf,local_50);
      close(iVar3);
      if (-1 < (int)sVar7) {
        if (_rl_caught_signal != 0) {
          _rl_signal_handler(_rl_caught_signal);
        }
        unaff_x23 = (long)(int)sVar7;
        __buf[unaff_x23] = '\0';
        goto LAB_00124a18;
      }
      xfree(__buf);
    }
  }
  __buf = (char *)0x0;
LAB_00124a18:
  xfree(pcVar5);
  if (_rl_caught_signal != 0) {
    _rl_signal_handler(_rl_caught_signal);
  }
  if (__buf == (char *)0x0) {
    piVar6 = __errno_location();
    iVar3 = *piVar6;
  }
  else {
    if ((param_2 == 0) && (DAT_001534c8 != param_1)) {
      if (DAT_001534c8 != (char *)0x0) {
        free(DAT_001534c8);
      }
      sVar8 = strlen(param_1);
      pcVar5 = (char *)xmalloc(sVar8 + 1);
      DAT_001534c8 = strcpy(pcVar5,param_1);
    }
    DAT_00153490 = 1;
    DAT_00153494 = 1;
    for (pcVar5 = __buf; pcVar5 < __buf + unaff_x23;
        pcVar5 = pcVar5 + (long)((int)pcVar9 - (int)pcVar5) + 1) {
      pcVar2 = pcVar5;
      do {
        pcVar9 = pcVar2;
        if (pcVar9 == __buf + unaff_x23) break;
        pcVar2 = pcVar9 + 1;
      } while (*pcVar9 != '\n');
      *pcVar9 = '\0';
      while( true ) {
        cVar1 = *pcVar5;
        if ((cVar1 == '\0') || (cVar1 != ' ' && cVar1 != '\t')) break;
        pcVar5 = pcVar5 + 1;
      }
      if (cVar1 != '#' && cVar1 != '\0') {
        rl_parse_and_bind(pcVar5);
      }
      DAT_00153494 = DAT_00153494 + 1;
    }
    xfree(__buf);
    iVar3 = 0;
    DAT_00153490 = 0;
  }
  return iVar3;
}

