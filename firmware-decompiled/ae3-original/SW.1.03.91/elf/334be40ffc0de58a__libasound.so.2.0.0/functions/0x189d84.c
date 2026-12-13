// 功能：功能未能确认；可见对 snd_pcm_status 的调用。
// rea decompile_all
// name: FUN_00189d84
// address: 0x189d84
// body: available
// range: 0x189d84-0x189e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00189d84(long param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x1b0);
  memset(param_2,0,0x98);
  snd_pcm_status(*(undefined8 *)(lVar6 + 0x28),param_2);
  if ((*(int *)(lVar6 + 0x80) == 3) || (*(int *)(lVar6 + 0x80) == 5)) {
    FUN_00189910(param_1,*(undefined8 *)(param_2 + 0xc));
    lVar4 = FUN_00189490(param_1);
    *(long *)(param_2 + 0xe) =
         *(long *)(param_2 + 0x10) + *(long *)(param_2 + 0xe) +
         (lVar4 - *(long *)(*(long *)(lVar6 + 0x28) + 200));
  }
  uVar3 = FUN_0018953c(param_1);
  *param_2 = uVar3;
  uVar2 = *(undefined8 *)(lVar6 + 0x90);
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(lVar6 + 0x88);
  *(undefined8 *)(param_2 + 4) = uVar2;
  uVar5 = FUN_00189454(param_1);
  uVar1 = *(ulong *)(lVar6 + 0x48);
  if (*(ulong *)(lVar6 + 0x48) < uVar5) {
    uVar1 = uVar5;
  }
  *(ulong *)(param_2 + 0x10) = uVar5;
  *(ulong *)(param_2 + 0x12) = uVar1;
  *(undefined8 *)(lVar6 + 0x48) = 0;
  return 0;
}

