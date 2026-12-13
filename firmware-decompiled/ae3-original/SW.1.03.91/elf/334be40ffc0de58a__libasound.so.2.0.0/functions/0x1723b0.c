// 功能：功能未能确认；可见对 snd_pcm_sw_params_current、memcpy 的调用。
// rea decompile_all
// name: FUN_001723b0
// address: 0x1723b0
// body: available
// range: 0x1723b0-0x17252f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1724f0 to 0x136dc0 snd_pcm_sw_params (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001723b0(long param_1,void *param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  code *pcVar5;
  long *__dest;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  plVar6 = *(long **)(param_1 + 0x1b0);
  __dest = plVar6 + 7;
  lVar7 = *plVar6;
  iVar1 = snd_pcm_sw_params_current(lVar7,__dest);
  if (iVar1 < 0) {
    return;
  }
  lVar8 = plVar6[0xf];
  memcpy(__dest,param_2,0x88);
  uVar4 = *(ulong *)(lVar7 + 200);
  uVar3 = 0x7fffffffffffffff - uVar4;
  uVar2 = *(ulong *)(param_1 + 200);
  while ((uVar2 * 2 <= 0x7fffffffffffffff - *(ulong *)(param_1 + 200) &&
         (uVar4 = uVar4 * 2, uVar4 <= uVar3))) {
    uVar2 = uVar2 * 2;
  }
  pcVar5 = (code *)plVar6[0x28];
  *(ulong *)((long)param_2 + 0x40) = uVar2;
  plVar6[0xf] = lVar8;
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(plVar6[0x23],plVar6 + 0x1b);
  }
  FUN_00171fa4(param_1,plVar6 + 9);
  plVar6[6] = plVar6[9];
  FUN_00171fa4(param_1,plVar6 + 0xb);
  if (plVar6[9] == 0) {
    plVar6[9] = 1;
  }
  if ((ulong)plVar6[0xb] <= *(ulong *)(lVar7 + 200)) {
    uVar3 = plVar6[9];
    uVar2 = 0;
    if (uVar3 != 0) {
      uVar2 = *(ulong *)(lVar7 + 200) / uVar3;
    }
    if (uVar2 * uVar3 < (ulong)plVar6[0xb]) {
      plVar6[0xb] = uVar2 * uVar3;
    }
  }
  if ((ulong)plVar6[0xc] < *(ulong *)((long)param_2 + 0x40)) {
    FUN_00171fa4(param_1,plVar6 + 0xc);
  }
  else {
    plVar6[0xc] = plVar6[0xf];
  }
  FUN_00171fa4(param_1,plVar6 + 0xd);
  if ((ulong)plVar6[0xe] < *(ulong *)((long)param_2 + 0x40)) {
    FUN_00171fa4(param_1,plVar6 + 0xe);
  }
  else {
    plVar6[0xe] = plVar6[0xf];
  }
  snd_pcm_sw_params(lVar7,__dest);
  return;
}

