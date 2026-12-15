// 功能：功能未能确认；可见对 __assert_fail、strlen 的调用。
// rea decompile_all
// name: Json::valueToString[abi:cxx11]
// address: 0x1e4840
// body: available
// range: 0x1e4840-0x1e49cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e49cc to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::valueToString[abi:cxx11](long) */

void __thiscall Json::valueToString_abi_cxx11_(Json *this,long param_1)

{
  ulong uVar1;
  ulong uVar2;
  Json *pJVar3;
  long *in_x8;
  char *pcVar4;
  char acStack_20 [22];
  char local_a [10];
  
  if (this == (Json *)0x8000000000000000) {
    uVar1 = 0x8000000000000000;
    pcVar4 = local_a + 2;
    while( true ) {
      uVar2 = uVar1 / 10;
      pcVar4[-1] = (char)uVar1 + (char)uVar2 * -10 + '0';
      if (uVar2 == 0) break;
      uVar1 = uVar2;
      pcVar4 = pcVar4 + -1;
    }
  }
  else {
    if (-1 < (long)this) {
      pcVar4 = local_a + 2;
      local_a[2] = 0;
      do {
        pJVar3 = (Json *)((ulong)this / 10);
        pcVar4 = pcVar4 + -1;
        *pcVar4 = (char)this + (char)pJVar3 * -10 + '0';
        this = pJVar3;
      } while (pJVar3 != (Json *)0x0);
      if (pcVar4 < acStack_20) goto LAB_001e49ac;
      *in_x8 = (long)(in_x8 + 2);
      goto LAB_001e48b0;
    }
    uVar1 = -(long)this;
    pcVar4 = local_a + 2;
    while( true ) {
      uVar2 = uVar1 / 10;
      pcVar4[-1] = (char)uVar1 + (char)uVar2 * -10 + '0';
      if (uVar2 == 0) break;
      uVar1 = uVar2;
      pcVar4 = pcVar4 + -1;
    }
  }
  local_a[2] = 0;
  pcVar4[-2] = '-';
  pcVar4 = pcVar4 + -2;
  if (pcVar4 < acStack_20) {
LAB_001e49ac:
                    /* WARNING: Subroutine does not return */
    __assert_fail("current >= buffer","src/json_writer.cpp",0x72,
                  "std::__cxx11::string Json::valueToString(Json::LargestInt)");
  }
  *in_x8 = (long)(in_x8 + 2);
  if (pcVar4 == (char *)0x0) {
    FUN_001e45b0();
    return;
  }
LAB_001e48b0:
  strlen(pcVar4);
  FUN_001e45b0();
  return;
}

