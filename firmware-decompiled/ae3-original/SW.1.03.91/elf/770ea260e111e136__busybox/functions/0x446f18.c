// 功能：功能未能确认；可见对 lseek64、strcmp 的调用。
// rea decompile_all
// name: FUN_00446f18
// address: 0x446f18
// body: available
// range: 0x446f18-0x447123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x446f30 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x446fd4 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4470f8 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00446f18(undefined8 param_1,long param_2)

{
  int __fd;
  int iVar1;
  int iVar2;
  long lVar3;
  __off64_t _Var4;
  char *pcVar5;
  time_t local_198;
  short local_190 [4];
  char local_188 [36];
  char local_164 [32];
  char acStack_144 [268];
  time_t local_38;
  
  if (*(long *)(param_2 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  __fd = FUN_00408ca4("/var/log/wtmp",0);
  printf("%-10s %-14s %-18s %-12.12s %s\n","USER","TTY","HOST","LOGIN","TIME");
  lVar3 = FUN_00408e50(__fd,0,2);
  _Var4 = lseek64(__fd,lVar3 + -400,0);
  while (iVar1 = FUN_00409a04(__fd,local_190,400), 0 < iVar1) {
    if (iVar1 != 400) {
                    /* WARNING: Subroutine does not return */
      FUN_004080b8("short read");
    }
    iVar1 = FUN_00407d98(&DAT_004a6716,local_188);
    if (iVar1 != 0) {
      if ((local_164[0] != '\0') && (iVar2 = strcmp(local_164,"LOGIN"), iVar2 != 0)) {
        if ((local_190[0] != 8) && (local_188[0] != '\0')) {
          local_190[0] = 7;
        }
        iVar2 = strcmp(local_164,"date");
        if (iVar2 == 0) {
          if (iVar1 == 2) {
            local_190[0] = 4;
          }
          else if (iVar1 == 1) {
            local_190[0] = 3;
          }
        }
        goto LAB_00447018;
      }
      goto LAB_004470e8;
    }
    iVar1 = FUN_00407d98("runlevel",local_164);
    iVar1 = iVar1 + 1;
    if (0 < iVar1) {
      if (iVar1 == 3) {
        iVar1 = 0xfe;
      }
      local_190[0] = (short)iVar1;
    }
LAB_00447018:
    if (local_190[0] == 7) {
LAB_00447044:
      local_198 = local_38;
      pcVar5 = ctime(&local_198);
      printf("%-10s %-14s %-18s %-12.12s\n",local_164,local_188,acStack_144,pcVar5 + 4);
    }
    else if (local_190[0] < 5) {
      if ((local_190[0] < 3) && (local_190[0] != 1)) {
        if (local_190[0] == 2) {
          strcpy(local_188,"system boot");
        }
        goto LAB_00447044;
      }
    }
    else if (local_190[0] != 0xfe) goto LAB_00447044;
LAB_004470e8:
    _Var4 = _Var4 + -400;
    if (_Var4 < 1) break;
    FUN_00408e50(__fd,_Var4,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0047b734(0);
}

