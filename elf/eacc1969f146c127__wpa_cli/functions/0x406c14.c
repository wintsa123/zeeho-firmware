// 功能：功能未能确认；可见对 strchr、strncasecmp 的调用。
// rea decompile_all
// name: FUN_00406c14
// address: 0x406c14
// body: available
// range: 0x406c14-0x406d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x406cb8 to 0x406a90 FUN_00406a90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00406c14(undefined8 param_1,char *param_2,int param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  char *__s2;
  
  pcVar4 = strchr(param_2,0x20);
  if ((((7 < param_3) && (iVar2 = strncasecmp(param_2,"IFNAME=",7), iVar2 == 0)) &&
      (pcVar4 != (char *)0x0)) && (lVar5 = (long)pcVar4 - (long)param_2, lVar5 < param_3)) {
    param_2 = pcVar4 + 1;
    param_3 = (param_3 + -1) - (int)lVar5;
  }
  pcVar4 = strchr(param_2,0x20);
  if (pcVar4 != (char *)0x0) {
    if (pcVar4 <= param_2 + param_3) {
      __s2 = malloc((long)(param_3 + 1));
      if (__s2 == (char *)0x0) {
        uVar6 = 0;
      }
      else {
        memcpy(__s2,param_2,(long)param_3);
        lVar5 = 0;
        __s2[(long)pcVar4 - (long)param_2] = '\0';
        do {
          iVar2 = (int)lVar5;
          lVar1 = lVar5 * 5;
          if ((&PTR_s_status_00410722_0x26_0040c7f0)[lVar1] == (char *)0x0) goto LAB_00406d6c;
          lVar5 = lVar5 + 1;
          iVar3 = strcasecmp((&PTR_s_status_00410722_0x26_0040c7f0)[lVar1],__s2);
        } while (iVar3 != 0);
        if ((code *)(&DAT_0040c800)[(long)iVar2 * 5] == (code *)0x0) {
          FUN_0040bbc4();
          iVar2 = printf("\r%s\n",(&PTR_s__verbose____get_current_WPA_EAPO_0040c810)
                                  [(long)iVar2 * 5]);
          FUN_0040bbc8(iVar2);
LAB_00406d6c:
          uVar6 = 0;
        }
        else {
          uVar6 = (*(code *)(&DAT_0040c800)[(long)iVar2 * 5])(param_2,param_3);
        }
        free(__s2);
      }
      return uVar6;
    }
  }
  uVar6 = FUN_00406a90();
  return uVar6;
}

