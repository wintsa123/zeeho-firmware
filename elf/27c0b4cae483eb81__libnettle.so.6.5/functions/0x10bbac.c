// 功能：功能未能确认；可见对 __assert_fail、nettle_base64_decode_single 的调用。
// rea decompile_all
// name: nettle_base64_decode_update
// address: 0x10bbac
// body: available
// range: 0x10bbac-0x10bc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10bc18 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bc54 to 0x1090a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
nettle_base64_decode_update
          (undefined8 param_1,ulong *param_2,long param_3,long param_4,undefined1 *param_5)

{
  undefined1 *puVar1;
  int iVar2;
  ulong uVar3;
  
  puVar1 = param_5 + param_4;
  uVar3 = 0;
  do {
    if (param_5 == puVar1) {
      if (param_4 * 6 + 6U >> 3 < uVar3) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("done <= BASE64_DECODE_LENGTH(src_length)","base64-decode.c",0x90,
                      "nettle_base64_decode_update");
      }
      *param_2 = uVar3;
      return 1;
    }
    iVar2 = nettle_base64_decode_single(param_1,param_3 + uVar3,*param_5);
    if (iVar2 != 0) {
      if (iVar2 != 1) {
        if (iVar2 != -1) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        return 0;
      }
      uVar3 = uVar3 + 1;
    }
    param_5 = param_5 + 1;
  } while( true );
}

