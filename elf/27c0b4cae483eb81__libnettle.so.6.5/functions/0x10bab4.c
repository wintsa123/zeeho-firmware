// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_base64_decode_single
// address: 0x10bab4
// body: available
// range: 0x10bab4-0x10bbab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10bb4c to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nettle_base64_decode_single(long *param_1,undefined1 *param_2,ulong param_3)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  
  cVar3 = *(char *)(*param_1 + (param_3 & 0xff));
  if (cVar3 == -2) {
    return 0;
  }
  if (cVar3 != -1) {
    uVar4 = (uint)cVar3;
    if (uVar4 == 0xfffffffd) {
      bVar2 = *(byte *)((long)param_1 + 10);
      if (((bVar2 != 0) && (*(byte *)((long)param_1 + 0xb) < 3)) &&
         (((1 << (ulong)(bVar2 & 0x1f)) - 1U & (uint)*(ushort *)(param_1 + 1)) == 0)) {
        *(byte *)((long)param_1 + 10) = bVar2 - 2;
        *(byte *)((long)param_1 + 0xb) = *(byte *)((long)param_1 + 0xb) + 1;
        return 0;
      }
    }
    else {
      if (0x3f < uVar4) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("data >= 0 && data < 0x40","base64-decode.c",0x53,
                      "nettle_base64_decode_single");
      }
      if (*(char *)((long)param_1 + 0xb) == '\0') {
        uVar4 = uVar4 | (uint)*(ushort *)(param_1 + 1) << 6;
        *(short *)(param_1 + 1) = (short)uVar4;
        uVar1 = *(byte *)((long)param_1 + 10) + 6;
        if ((uVar1 & 0xff) < 8) {
          *(char *)((long)param_1 + 10) = (char)uVar1;
          return 0;
        }
        uVar1 = *(byte *)((long)param_1 + 10) - 2;
        *(char *)((long)param_1 + 10) = (char)uVar1;
        *param_2 = (char)((int)(uVar4 & 0xffff) >> (uVar1 & 0x1f));
        return 1;
      }
    }
  }
  return 0xffffffff;
}

