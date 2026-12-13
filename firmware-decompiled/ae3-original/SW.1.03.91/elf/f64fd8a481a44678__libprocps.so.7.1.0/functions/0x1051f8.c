// 功能：功能未能确认；可见对 snprintf、readlink 的调用。
// rea decompile_all
// name: FUN_001051f8
// address: 0x1051f8
// body: available
// range: 0x1051f8-0x1052b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001051f8(uint param_1,uint param_2,int param_3,char *param_4)

{
  int iVar1;
  ssize_t sVar2;
  char acStack_a0 [32];
  undefined1 auStack_80 [32];
  uint local_60;
  
  iVar1 = snprintf(acStack_a0,0x20,"/proc/%d/%s",param_3,param_4);
  if ((iVar1 - 1U < 0x1f) &&
     (sVar2 = readlink(acStack_a0,(char *)&DAT_0011e340,0x7f), sVar2 - 1U < 0x7e)) {
    *(undefined1 *)((long)&DAT_0011e340 + sVar2) = 0;
    iVar1 = FUN_0010b1d8(&DAT_0011e340,auStack_80);
    if ((-1 < iVar1) && ((local_60 >> 0xc & 0xfff00 | local_60 & 0xff) == param_2)) {
      return (local_60 >> 8 & 0xfff) == param_1;
    }
  }
  return false;
}

