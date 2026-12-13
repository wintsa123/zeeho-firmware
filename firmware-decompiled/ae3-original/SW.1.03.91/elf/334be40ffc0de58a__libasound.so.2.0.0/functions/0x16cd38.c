// 功能：功能未能确认；可见对 snd_pcm_get_chmap、memcmp 的调用。
// rea decompile_all
// name: FUN_0016cd38
// address: 0x16cd38
// body: available
// range: 0x16cd38-0x16cdeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16cdd8 to 0x134d70 snd_pcm_set_chmap (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0016cd38(long param_1)

{
  int iVar1;
  uint *__ptr;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(param_1 + 0x1b0);
  if ((puVar3[0x10] != 0) &&
     (iVar1 = (**(code **)(*(long *)(param_1 + 0x198) + 0x38))(*(undefined8 *)(param_1 + 0x1a8)),
     iVar1 == 2)) {
    __ptr = (uint *)snd_pcm_get_chmap(*puVar3);
    if (__ptr == (uint *)0x0) {
      return 0xffffffda;
    }
    if (*__ptr == *(uint *)puVar3[0x10]) {
      iVar1 = memcmp(__ptr + 1,(uint *)puVar3[0x10] + 1,(ulong)*__ptr);
    }
    else {
      iVar1 = 1;
    }
    free(__ptr);
    if (iVar1 != 0) {
      uVar2 = snd_pcm_set_chmap(*puVar3,puVar3[0x10]);
      return uVar2;
    }
  }
  return 0;
}

