// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_arcfour_set_key
// address: 0x10a250
// body: available
// range: 0x10a250-0x10a30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a278 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_arcfour_set_key(long param_1,ulong param_2,long param_3)

{
  byte bVar1;
  int iVar2;
  char *__assertion;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (param_2 == 0) {
    __assertion = "length >= ARCFOUR_MIN_KEY_SIZE";
    uVar3 = 0x32;
  }
  else {
    lVar4 = 0;
    if (param_2 < 0x101) {
      do {
        *(char *)(param_1 + lVar4) = (char)lVar4;
        lVar4 = lVar4 + 1;
      } while (lVar4 != 0x100);
      lVar4 = 0;
      uVar5 = 0;
      uVar6 = 0;
      do {
        bVar1 = *(byte *)(param_1 + lVar4);
        uVar3 = (int)uVar5 + 1;
        uVar6 = (ulong)((uint)*(byte *)(param_3 + uVar5) + (uint)bVar1 + (int)uVar6 & 0xff);
        *(undefined1 *)(param_1 + lVar4) = *(undefined1 *)(param_1 + uVar6);
        lVar4 = lVar4 + 1;
        *(byte *)(param_1 + uVar6) = bVar1;
        iVar2 = 0;
        if (param_2 != 0) {
          iVar2 = (int)(uVar3 / param_2);
        }
        uVar5 = (ulong)(uVar3 - iVar2 * (int)param_2);
      } while (lVar4 != 0x100);
      *(undefined2 *)(param_1 + 0x100) = 0;
      return;
    }
    __assertion = "length <= ARCFOUR_MAX_KEY_SIZE";
    uVar3 = 0x33;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"arcfour.c",uVar3,"nettle_arcfour_set_key");
}

