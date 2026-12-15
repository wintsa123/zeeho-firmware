// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_003f657c
// address: 0x3f657c
// body: available
// range: 0x3f657c-0x3f669f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f65c0 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3f6684 to 0x3f4260 FUN_003f4260 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f657c(long param_1)

{
  bool bVar1;
  char *__assertion;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  long lVar6;
  
  if (*(char *)(param_1 + 0xaa) == '\0') {
    __assertion = "buffer->have_positions";
    uVar3 = 0x72d;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0xb0);
    if ((*(int *)(param_1 + 0x80) == 2) || ((uVar3 == 0 && (*(int *)(param_1 + 0x80) == 0)))) {
      bVar1 = (*(uint *)(param_1 + 0x88) & 0xfffffffd) == 5;
      if (uVar3 == 0) {
        return;
      }
      lVar6 = *(long *)(param_1 + 0xc0);
      uVar2 = 0;
      piVar5 = (int *)(lVar6 + 0x1c);
      for (uVar4 = 1; uVar3 != uVar4; uVar4 = uVar4 + 1) {
        if (*(int *)(lVar6 + uVar2 * 0x14 + 8) != *piVar5) {
          FUN_003f4260(param_1,uVar2,uVar4,bVar1);
          uVar2 = (ulong)uVar4;
        }
        piVar5 = piVar5 + 5;
      }
      FUN_003f4260(param_1,uVar2,uVar3,bVar1);
      return;
    }
    __assertion = 
    "buffer->content_type == HB_BUFFER_CONTENT_TYPE_GLYPHS || (!buffer->len && buffer->content_type == HB_BUFFER_CONTENT_TYPE_INVALID)"
    ;
    uVar3 = 0x72f;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/hb-buffer.cc",uVar3,"void hb_buffer_normalize_glyphs(hb_buffer_t*)"
               );
}

