// 功能：功能未能确认；可见对 DWLDisableHw、DWLReleaseHw 的调用。
// rea decompile_all
// name: Vp9DecRelease
// address: 0x107ccc
// body: available
// range: 0x107ccc-0x107e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vp9DecRelease(Vp9DecInst dec_inst)

{
  void *instance;
  Vp9DecInst dec_inst_local;
  s32 dwlret;
  void *dwl;
  Vp9DecContainer *dec_cont;
  
  if ((dec_inst != (Vp9DecInst)0x0) && (dec_inst == *(Vp9DecInst *)dec_inst)) {
    instance = *(void **)((long)dec_inst + 0x1198);
    if (*(int *)((long)dec_inst + 0x14) != 0) {
      DWLDisableHw(instance,*(s32 *)((long)dec_inst + 0x11a0),4,0);
      DWLReleaseHw(instance,*(s32 *)((long)dec_inst + 0x11a0));
      *(undefined4 *)((long)dec_inst + 0x14) = 0;
    }
    Vp9AsicReleaseMem(dec_inst);
    Vp9AsicReleaseFilterBlockMem(dec_inst);
    Vp9AsicReleasePictures(dec_inst);
    if (*(long *)((long)dec_inst + 0x9c88) != 0) {
      FifoRelease(*(FifoInst *)((long)dec_inst + 0x9c88));
    }
    if (*(long *)((long)dec_inst + 0x9c90) != 0) {
      FifoRelease(*(FifoInst *)((long)dec_inst + 0x9c90));
    }
    *(undefined8 *)dec_inst = 0;
    DWLfree(dec_inst);
    DWLRelease(instance);
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: Vp9DecRelease end line=%d\n\n",_close,"cedarc","Vp9DecRelease",0x3b8,
             0x3b8);
    }
  }
  return;
}

