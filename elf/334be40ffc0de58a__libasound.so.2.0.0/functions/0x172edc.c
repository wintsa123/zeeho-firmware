// 功能：功能未能确认；可见对 snd_pcm_start、snd_pcm_state 的调用。
// rea decompile_all
// name: FUN_00172edc
// address: 0x172edc
// body: available
// range: 0x172edc-0x172f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x172f08 to 0x136140 snd_pcm_start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00172edc(long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 0x1b0);
  lVar2 = *plVar5;
  if (*(int *)(param_1 + 0x14) == 1) {
LAB_00172f00:
    uVar3 = snd_pcm_start(lVar2);
    return uVar3;
  }
  iVar1 = snd_pcm_state(lVar2);
  if (iVar1 == 2) {
    iVar1 = 1;
    if (*(int *)(param_1 + 100) != 1) {
      iVar1 = (uint)(*(int *)(param_1 + 100) == 2) << 2;
    }
    clock_gettime(iVar1,(timespec *)(plVar5 + 0x34));
    lVar2 = *plVar5;
    lVar4 = FUN_00171f08(lVar2,**(undefined8 **)(lVar2 + 0x130),**(undefined8 **)(lVar2 + 0xf0));
    if (-1 < *(long *)(lVar2 + 200) - lVar4) {
      if (*(long *)(lVar2 + 200) == lVar4) {
        *(undefined4 *)(plVar5 + 0x33) = 1;
        return 0;
      }
      *(undefined4 *)(plVar5 + 0x33) = 0;
      goto LAB_00172f00;
    }
  }
  return 0xffffffb3;
}

