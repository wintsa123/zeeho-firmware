// 功能：功能未能确认；可见对 __assert_fail、memmove 的调用。
// rea decompile_all
// name: FUN_003f4a90
// address: 0x3f4a90
// body: available
// range: 0x3f4a90-0x3f4c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f4ad8 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_003f4a90(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  char *__assertion;
  uint uVar5;
  
  cVar3 = *(char *)(param_1 + 0xa9);
  if (cVar3 == '\0') {
    if (param_2 <= *(uint *)(param_1 + 0xb0)) {
      *(uint *)(param_1 + 0xac) = param_2;
      return '\x01';
    }
    __assertion = "i <= len";
    uVar5 = 0x198;
LAB_003f4ad8:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"src/hb-buffer.cc",uVar5,"bool hb_buffer_t::move_to(unsigned int)");
  }
  if (*(char *)(param_1 + 0xa8) == '\0') {
    uVar5 = *(uint *)(param_1 + 0xb4);
    if ((uVar5 + *(int *)(param_1 + 0xb0)) - *(uint *)(param_1 + 0xac) < param_2) {
      __assertion = "i <= out_len + (len - idx)";
      uVar5 = 0x19f;
      goto LAB_003f4ad8;
    }
    if (uVar5 < param_2) {
      param_2 = param_2 - uVar5;
      cVar3 = FUN_003f4500(param_1,param_2,param_2);
      if (cVar3 != '\0') {
        memmove((void *)(*(long *)(param_1 + 200) + (ulong)*(uint *)(param_1 + 0xb4) * 0x14),
                (void *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xac) * 0x14),
                (ulong)param_2 * 0x14);
        *(uint *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + param_2;
        *(uint *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + param_2;
        return cVar3;
      }
    }
    else {
      if (uVar5 == param_2) {
        return cVar3;
      }
      uVar5 = uVar5 - param_2;
      if ((uVar5 <= *(uint *)(param_1 + 0xac)) ||
         (cVar4 = FUN_003f45a4(param_1,uVar5 + 0x20), cVar4 != '\0')) {
        if (uVar5 <= *(uint *)(param_1 + 0xac)) {
          uVar1 = *(uint *)(param_1 + 0xac) - uVar5;
          uVar2 = *(int *)(param_1 + 0xb4) - uVar5;
          *(uint *)(param_1 + 0xb4) = uVar2;
          *(uint *)(param_1 + 0xac) = uVar1;
          memmove((void *)(*(long *)(param_1 + 0xc0) + (ulong)uVar1 * 0x14),
                  (void *)(*(long *)(param_1 + 200) + (ulong)uVar2 * 0x14),(ulong)uVar5 * 0x14);
          return cVar3;
        }
        __assertion = "idx >= count";
        uVar5 = 0x1b3;
        goto LAB_003f4ad8;
      }
    }
  }
  return '\0';
}

