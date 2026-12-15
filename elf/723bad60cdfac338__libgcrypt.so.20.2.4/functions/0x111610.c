// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00111610
// address: 0x111610
// body: available
// range: 0x111610-0x111773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x111700 to 0x1102b8 FUN_001102b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x111740 to 0x10dd0c FUN_0010dd0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00111610(char *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  char *pcVar4;
  void *__dest;
  undefined8 uVar5;
  ulong __n;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (param_3 == 0) {
    param_3 = strlen(param_2);
  }
  do {
    while( true ) {
      cVar1 = *param_1;
      if (cVar1 == '\0') {
        return 0;
      }
      if (cVar1 == '\x03') break;
      if (cVar1 == '\x01') {
        param_1 = param_1 + (ulong)*(ushort *)(param_1 + 1) + 3;
      }
      else {
LAB_00111764:
        param_1 = param_1 + 1;
      }
    }
    if (param_1[1] != '\x01') goto LAB_00111764;
    uVar2 = *(ushort *)(param_1 + 2);
    pcVar4 = param_1 + 4;
    if ((uVar2 == param_3) && (iVar3 = memcmp(pcVar4,param_2,param_3), iVar3 == 0)) {
      pcVar4 = pcVar4 + param_3;
      iVar3 = 1;
      do {
        cVar1 = *pcVar4;
        if (cVar1 == '\x01') {
          pcVar4 = pcVar4 + (ulong)*(ushort *)(pcVar4 + 1) + 2;
        }
        else if (cVar1 == '\x03') {
          iVar3 = iVar3 + 1;
        }
        else if (cVar1 == '\x04') {
          iVar3 = iVar3 + -1;
        }
        else if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_0010dd0c("sexp.c",0x1e1,"_gcry_sexp_find_token");
        }
        pcVar4 = pcVar4 + 1;
      } while (iVar3 != 0);
      __n = (long)pcVar4 - (long)param_1 & 0xffff;
      __dest = (void *)FUN_0010ef94(__n + 1);
      if (__dest == (void *)0x0) {
        return 0;
      }
      memcpy(__dest,param_1,__n);
      *(undefined1 *)((long)__dest + __n) = 0;
      uVar5 = FUN_001102b8(__dest);
      return uVar5;
    }
    param_1 = pcVar4 + uVar2;
  } while( true );
}

