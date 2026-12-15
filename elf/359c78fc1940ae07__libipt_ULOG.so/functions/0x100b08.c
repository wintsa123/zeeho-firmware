// 功能：功能未能确认；可见对 fputs、xtables_save_string 的调用。
// rea decompile_all
// name: FUN_00100b08
// address: 0x100b08
// body: available
// range: 0x100b08-0x100bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4f5696593f33961b7ecff271e2d78f329d43823e3bced1133ff59ecb96620f51
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100b9c to 0x100a00 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00100b08(undefined8 param_1,long param_2)

{
  int param1;
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar3 = (ulong)*(byte *)(param_2 + 0x38);
  if (*(byte *)(param_2 + 0x38) != 0) {
    fputs(" --ulog-prefix",_stdout);
    uVar3 = xtables_save_string(param_2 + 0x38);
  }
  uVar2 = *(uint *)(param_2 + 0x20);
  if (uVar2 != 1) {
    uVar1 = (uVar2 & 0xaaaaaaaa) >> 1 | (uVar2 & 0x55555555) << 1;
    uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
    uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    param1 = 0;
    if (uVar2 != 0) {
      param1 = (int)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10) + 1;
    }
    uVar2 = printf(" --ulog-nlgroup %d",param1);
    uVar3 = (ulong)uVar2;
  }
  if (*(long *)(param_2 + 0x28) != 0) {
    uVar2 = printf(" --ulog-cprange %u",(uint)*(long *)(param_2 + 0x28));
    uVar3 = (ulong)uVar2;
  }
  if (*(long *)(param_2 + 0x30) == 1) {
    return uVar3;
  }
  uVar2 = printf(" --ulog-qthreshold %u",(uint)*(long *)(param_2 + 0x30));
  return (ulong)uVar2;
}

