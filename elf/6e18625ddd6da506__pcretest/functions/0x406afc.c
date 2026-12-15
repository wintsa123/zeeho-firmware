// 功能：功能未能确认；可见对 __ctype_b_loc、sprintf 的调用。
// rea decompile_all
// name: FUN_00406afc
// address: 0x406afc
// body: available
// range: 0x406afc-0x406bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8cec7898ede4788fdd38bf30c94fc4451f66063419fae33ac6236ca708487092
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00406afc(uint param_1,FILE *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort **ppuVar3;
  char acStack_10 [16];
  
  if (DAT_0041d278 == 0) {
    uVar1 = (ushort)(param_1 - 0x20 < 0x5f);
  }
  else if (param_1 < 0x100) {
    ppuVar3 = __ctype_b_loc();
    uVar1 = (*ppuVar3)[param_1] >> 0xe & 1;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    if (param_1 < 0x100) {
      if (DAT_0041d27c == 0) {
        if (param_2 != (FILE *)0x0) {
          fprintf(param_2,"\\x%02x",param_1);
        }
        iVar2 = 4;
      }
      else {
        if (param_2 != (FILE *)0x0) {
          fprintf(param_2,"\\x{%02x}",param_1);
        }
        iVar2 = 6;
      }
    }
    else {
      if (param_2 == (FILE *)0x0) {
        iVar2 = sprintf(acStack_10,"\\x{%02x}",param_1);
      }
      else {
        iVar2 = fprintf(param_2,"\\x{%02x}",param_1);
      }
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
  }
  else {
    if (param_2 != (FILE *)0x0) {
      fprintf(param_2,"%c");
    }
    iVar2 = 1;
  }
  return iVar2;
}

