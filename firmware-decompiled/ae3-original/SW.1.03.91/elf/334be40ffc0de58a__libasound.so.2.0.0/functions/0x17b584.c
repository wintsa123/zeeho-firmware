// 功能：功能未能确认；可见对 snd_pcm_bytes_to_frames、snd_pcm_areas_copy 的调用。
// rea decompile_all
// name: FUN_0017b584
// address: 0x17b584
// body: available
// range: 0x17b584-0x17b69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17b698 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017b584(long param_1,undefined8 param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  lVar4 = *(long *)(param_1 + 0x1b0);
  do {
    if (param_4 == 0) {
      return;
    }
    lVar5 = *(long *)(lVar4 + 0x40);
    lVar7 = *(long *)(lVar4 + 0x50);
    lVar2 = snd_pcm_bytes_to_frames(param_1,*(undefined8 *)(lVar4 + 0x60));
    uVar6 = lVar7 - lVar5;
    uVar3 = lVar7 - lVar2;
    uVar1 = param_4;
    if (uVar6 < param_4) {
      uVar1 = uVar6;
    }
    if (uVar1 < uVar3) {
      uVar3 = uVar1;
    }
    param_4 = param_4 - uVar3;
    snd_pcm_areas_copy(*(undefined8 *)(lVar4 + 0x88),*(undefined8 *)(lVar4 + 0x40),param_2,param_3,
                       *(undefined4 *)(param_1 + 0x40),uVar3,*(undefined4 *)(param_1 + 0x38));
    lVar2 = uVar3 + *(long *)(lVar4 + 0x40);
    *(long *)(lVar4 + 0x40) = lVar2;
    if (lVar2 == *(long *)(lVar4 + 0x50)) {
      *(undefined8 *)(lVar4 + 0x40) = 0;
    }
    lVar2 = snd_pcm_frames_to_bytes(param_1,uVar3);
    uVar1 = lVar2 + *(long *)(lVar4 + 0x60);
    *(ulong *)(lVar4 + 0x60) = uVar1;
    if (*(ulong *)(lVar4 + 0x90) < uVar1) {
      FUN_0017b3a8(param_1,uVar1 - *(ulong *)(lVar4 + 0x90));
    }
    param_3 = param_3 + uVar3;
  } while (*(ulong *)(lVar4 + 0x60) < *(ulong *)(lVar4 + 0x58));
                    /* WARNING: Subroutine does not return */
  __assert_fail("file->wbuf_used_bytes < file->wbuf_size_bytes","pcm_file.c",0x18d,
                "snd_pcm_file_add_frames");
}

