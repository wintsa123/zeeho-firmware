// 功能：功能未能确认；可见对 snd1_pcm_hw_param_set、snd1_pcm_hw_param_refine_near 的调用。
// rea decompile_all
// name: snd1_pcm_hw_param_refine_multiple
// address: 0x163c64
// body: available
// range: 0x163c64-0x163d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x163d70 to 0x136590 snd1_pcm_hw_param_refine_near (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void snd1_pcm_hw_param_refine_multiple(undefined8 param_1,long param_2,int param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  
  iVar3 = FUN_001613cc(param_4 + (long)(param_3 + -8) * 0xc + 0x104);
  if (iVar3 != 0) {
    lVar5 = (long)(param_3 + -8) * 0xc;
    lVar4 = param_4 + lVar5;
    if ((*(byte *)(lVar4 + 0x10c) >> 3 & 1) != 0) {
      lVar4 = FUN_00137c74();
    }
    uVar2 = *(uint *)(lVar4 + 0x104);
    lVar5 = param_2 + lVar5;
    uVar6 = uVar2;
    while ((uVar6 <= *(uint *)(lVar5 + 0x108) &&
           ((*(uint *)(lVar5 + 0x108) != uVar6 || ((*(byte *)(lVar5 + 0x10c) >> 1 & 1) == 0))))) {
      if ((*(uint *)(lVar4 + 0x104) <= uVar6) &&
         (((*(uint *)(lVar4 + 0x104) != uVar6 || ((*(byte *)(lVar5 + 0x10c) & 1) == 0)) &&
          (iVar3 = snd1_pcm_hw_param_set(param_1,param_2,1,param_3,uVar6,0), iVar3 == 0)))) {
        return;
      }
      uVar1 = uVar6 + uVar2;
      if (uVar1 <= uVar6) break;
      uVar6 = uVar1;
    }
  }
  snd1_pcm_hw_param_refine_near(param_1,param_2,param_3,param_4);
  return;
}

