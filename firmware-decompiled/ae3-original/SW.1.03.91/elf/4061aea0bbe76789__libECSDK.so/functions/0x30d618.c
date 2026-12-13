// 功能：功能未能确认；可见对 DecodeCharUTF8 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::DetectUTF8
// address: 0x30d618
// body: available
// range: 0x30d618-0x30d6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::DetectUTF8(char const*, int, int*, bool*) */

undefined1 ECSDK_MARKUP::CMarkup::DetectUTF8(char *param_1,int param_2,int *param_3,bool *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte *local_8;
  
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  pbVar1 = (byte *)(param_1 + param_2);
  local_8 = (byte *)param_1;
  while( true ) {
    uVar3 = (uint)*local_8;
    if (pbVar1 == local_8 || *local_8 == 0) break;
    while (pbVar2 = local_8 + 1, uVar3 >> 7 == 0) {
      uVar3 = (uint)*pbVar2;
      local_8 = pbVar2;
      if (pbVar1 == pbVar2 || uVar3 == 0) goto LAB_0030d688;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = *param_3 + 1;
    }
    iVar4 = DecodeCharUTF8((char **)&local_8,(char *)pbVar1);
    if (iVar4 == -1) {
      if (param_4 == (bool *)0x0) {
        return 0;
      }
      *param_4 = local_8 == pbVar1;
      return 0;
    }
  }
LAB_0030d688:
  if (param_4 == (bool *)0x0) {
    return 1;
  }
  *param_4 = false;
  return 1;
}

