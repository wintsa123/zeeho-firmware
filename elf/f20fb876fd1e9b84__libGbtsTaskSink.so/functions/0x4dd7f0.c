// 功能：功能未能确认；可见对 memcpy_pack128、CsrPmemFree 的调用。
// rea decompile_all
// name: sm_aes_handle_encrypt_result
// address: 0x4dd7f0
// body: available
// range: 0x4dd7f0-0x4dd887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sm_aes_handle_encrypt_result(char param_1)

{
  uint *puVar1;
  long *plVar2;
  long lVar3;
  undefined1 auStack_10 [16];
  
  plVar2 = _DAT_00736510;
  if (_DAT_00736510 != (long *)0x0) {
    lVar3 = *_DAT_00736510;
    if ((char)_DAT_00736510[1] != '\0') {
      if (param_1 == '\0') {
        _DAT_00736510 = (long *)lVar3;
        memcpy_pack128(auStack_10);
        (*(code *)(&PTR_LAB_006e4a70)[*(uint *)((long)plVar2 + 0xc)])(plVar2,auStack_10);
        lVar3 = (long)_DAT_00736510;
      }
      else {
        puVar1 = (uint *)((long)_DAT_00736510 + 0xc);
        _DAT_00736510 = (long *)lVar3;
        (*(code *)(&PTR_LAB_006e4a70)[*puVar1])(plVar2,0);
        lVar3 = (long)_DAT_00736510;
      }
    }
    _DAT_00736510 = (long *)lVar3;
    CsrPmemFree(plVar2[3]);
    CsrPmemFree(plVar2);
  }
  return;
}

