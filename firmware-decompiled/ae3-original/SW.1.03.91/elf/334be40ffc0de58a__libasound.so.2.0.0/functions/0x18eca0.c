// 功能：功能未能确认；可见对 snd_pcm_format_physical_width 的调用。
// rea decompile_all
// name: snd1_pcm_direct_check_interleave
// address: 0x18eca0
// body: available
// range: 0x18eca0-0x18edcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void snd1_pcm_direct_check_interleave(long param_1,long param_2)

{
  long *plVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  
  uVar4 = snd_pcm_format_physical_width(*(undefined4 *)(param_2 + 0x38));
  uVar3 = *(uint *)(param_1 + 0xf0);
  lVar6 = FUN_0018bf5c(*(undefined8 *)(param_1 + 0x28));
  lVar7 = FUN_0018bf5c(param_2);
  lVar8 = 0;
  for (uVar5 = 1; uVar5 < uVar3; uVar5 = uVar5 + 1) {
    if ((*(long *)(lVar6 + lVar8) != *(long *)(lVar6 + lVar8 + 0x10)) ||
       (plVar1 = (long *)(lVar7 + lVar8), lVar8 = lVar8 + 0x10, *plVar1 != *(long *)(lVar7 + lVar8))
       ) {
      uVar5 = 0;
      goto LAB_0018ecfc;
    }
  }
  uVar5 = (uint)((uVar4 & 7) == 0);
LAB_0018ecfc:
  lVar8 = 0xc;
  iVar10 = 0;
  lVar9 = 0;
  do {
    if (uVar3 <= (uint)lVar9) {
LAB_0018ed18:
      *(uint *)(param_1 + 0xe0) = uVar5;
      return;
    }
    if ((((*(long *)(param_1 + 0xf8) != 0) &&
         (*(uint *)(*(long *)(param_1 + 0xf8) + lVar9 * 4) != (uint)lVar9)) ||
        (*(int *)(lVar6 + lVar8 + -4) != iVar10)) ||
       ((*(int *)(lVar6 + lVar8) != uVar4 * uVar3 || (*(int *)(lVar7 + lVar8 + -4) != iVar10)))) {
LAB_0018edc4:
      uVar5 = 0;
      goto LAB_0018ed18;
    }
    piVar2 = (int *)(lVar7 + lVar8);
    iVar10 = iVar10 + uVar4;
    lVar8 = lVar8 + 0x10;
    if (uVar4 * uVar3 != *piVar2) goto LAB_0018edc4;
    lVar9 = lVar9 + 1;
  } while( true );
}

