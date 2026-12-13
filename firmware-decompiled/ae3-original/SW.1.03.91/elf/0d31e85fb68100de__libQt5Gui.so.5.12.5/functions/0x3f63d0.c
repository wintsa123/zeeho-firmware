// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// rea decompile_all
// name: FUN_003f63d0
// address: 0x3f63d0
// body: available
// range: 0x3f63d0-0x3f657b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f641c to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3f6578 to 0x1e4ea0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f63d0(long param_1,long param_2,uint param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  char *__assertion;
  uint uVar3;
  
  if ((*(char *)(param_1 + 0xa9) != '\0') || (*(char *)(param_2 + 0xa9) != '\0')) {
    __assertion = "!buffer->have_output && !source->have_output";
    uVar3 = 0x6c5;
LAB_003f641c:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"src/hb-buffer.cc",uVar3,
                  "void hb_buffer_append(hb_buffer_t*, hb_buffer_t*, unsigned int, unsigned int)");
  }
  cVar1 = *(char *)(param_1 + 0xaa);
  uVar3 = *(uint *)(param_2 + 0xb0);
  if (((*(char *)(param_2 + 0xaa) != cVar1) && (*(int *)(param_1 + 0xb0) != 0)) && (uVar3 != 0)) {
    __assertion = "buffer->have_positions == source->have_positions || !buffer->len || !source->len"
    ;
    uVar3 = 0x6c7;
    goto LAB_003f641c;
  }
  if (((*(int *)(param_1 + 0x80) != *(int *)(param_2 + 0x80)) && (*(int *)(param_1 + 0xb0) != 0)) &&
     (uVar3 != 0)) {
    __assertion = "buffer->content_type == source->content_type || !buffer->len || !source->len";
    uVar3 = 0x6c9;
    goto LAB_003f641c;
  }
  if (uVar3 < param_4) {
    param_4 = uVar3;
  }
  if (param_4 <= param_3) {
    return;
  }
  param_4 = param_4 - param_3;
  if (*(int *)(param_1 + 0xb0) == 0) {
    *(int *)(param_1 + 0x80) = *(int *)(param_2 + 0x80);
    if (cVar1 != '\0') {
      uVar3 = 0;
      uVar2 = param_4;
      goto LAB_003f6514;
    }
LAB_003f64cc:
    if (*(char *)(param_2 + 0xaa) != '\0') {
      FUN_003f48a8(param_1);
    }
  }
  else if (cVar1 == '\0') goto LAB_003f64cc;
  uVar3 = *(uint *)(param_1 + 0xb0);
  uVar2 = uVar3 + param_4;
  if (uVar3 + param_4 < uVar3) {
    *(undefined1 *)(param_1 + 0xa8) = 1;
    return;
  }
LAB_003f6514:
  FUN_003f59ec(param_1,uVar2);
  if (*(char *)(param_1 + 0xa8) == '\0') {
    memcpy((void *)(*(long *)(param_1 + 0xc0) + (ulong)uVar3 * 0x14),
           (void *)(*(long *)(param_2 + 0xc0) + (ulong)param_3 * 0x14),(ulong)param_4 * 0x14);
    if (*(char *)(param_1 + 0xaa) != '\0') {
      memcpy((void *)(*(long *)(param_1 + 0xd0) + (ulong)uVar3 * 0x14),
             (void *)(*(long *)(param_2 + 0xd0) + (ulong)param_3 * 0x14),(ulong)param_4 * 0x14);
      return;
    }
  }
  return;
}

