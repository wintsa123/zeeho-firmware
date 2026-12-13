// 功能：功能未能确认；可见对 CsrBtSdSendSearchResultInd、CsrBtSdSearchCompleteHandler 的调用。
// rea decompile_all
// name: FUN_003de020
// address: 0x3de020
// body: available
// range: 0x3de020-0x3de17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003de020(long param_1,long param_2,undefined1 param_3,undefined2 param_4)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  
  cVar2 = FUN_003dbba4(param_1,param_2,param_3,1);
  if (cVar2 != '\0') {
    *(uint *)(param_2 + 0x28) =
         *(uint *)(param_2 + 0x28) | (uint)(1L << ((ulong)*(byte *)(param_1 + 0x11) & 0x3f));
  }
  if ((*(short *)(param_2 + 0x38) == 0) ||
     (cVar3 = FUN_003dbc68(param_1,param_2,param_3,2), cVar3 == '\0')) {
    if ((*(short *)(param_2 + 0x78) == 0) ||
       (cVar3 = FUN_003dbc68(param_1,param_2,param_3,3), cVar3 == '\0')) {
      if (cVar2 == '\0') {
        return 0;
      }
      goto LAB_003de0d8;
    }
  }
  else {
    *(uint *)(param_2 + 0x2c) =
         *(uint *)(param_2 + 0x2c) | (uint)(1L << ((ulong)*(byte *)(param_1 + 0x11) & 0x3f));
    if ((*(short *)(param_2 + 0x78) == 0) ||
       (cVar2 = FUN_003dbc68(param_1,param_2,param_3,3), cVar2 == '\0')) goto LAB_003de0d8;
  }
  *(uint *)(param_2 + 0x30) =
       *(uint *)(param_2 + 0x30) | (uint)(1L << ((ulong)*(byte *)(param_1 + 0x11) & 0x3f));
LAB_003de0d8:
  CsrBtSdSendSearchResultInd(*(undefined2 *)(param_1 + 0x18),0xffff8001,param_2);
  if ((*(uint *)(param_1 + 0x24) == 0) ||
     (uVar1 = *(int *)(param_1 + 0x1c) + 1, *(uint *)(param_1 + 0x1c) = uVar1,
     uVar1 < *(uint *)(param_1 + 0x24))) {
    return 0;
  }
  CsrBtSdSearchCompleteHandler(param_1,param_4,0xf);
  return 1;
}

