// 功能：功能未能确认；可见对 CsrBtHiddStatusIndSend、CsrBtHiddDeactivateCfmSend 的调用。
// rea decompile_all
// name: CsrBtHiddCmCancelConnectAcceptConnectingHandler
// address: 0x3717f0
// body: available
// range: 0x3717f0-0x3718cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHiddCmCancelConnectAcceptConnectingHandler(long param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  long lVar4;
  long lVar5;
  
  cVar1 = *(char *)(param_1 + 0xa9) + '\x01';
  *(char *)(param_1 + 0xa9) = cVar1;
  if (cVar1 != '\x02') {
    return;
  }
  lVar5 = *(long *)(param_1 + 0x40);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  uVar3 = *(undefined2 *)(param_1 + 0x3c);
  lVar4 = lVar5;
  if (*(char *)(param_1 + 0xac) == '\0') {
    if (*(char *)(param_1 + 0xab) == '\0') {
      if (*(char *)(param_1 + 0xaa) != '\0') {
        *(undefined2 *)(param_1 + 0xa2) = 4;
        *(undefined2 *)(param_1 + 0xa4) = 0x19;
        CsrBtHiddStatusIndSend(param_1,1,*(undefined4 *)(param_1 + 0x6c));
        *(undefined4 *)(param_1 + 0xb4) = 6;
        FUN_00370074(param_1);
        lVar4 = *(long *)(param_1 + 0x40);
      }
    }
    else {
      CsrBtHiddDeactivateCfmSend(param_1,0,0x19);
      lVar4 = *(long *)(param_1 + 0x40);
    }
  }
  if (lVar4 != 0) {
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  CsrBtHiddCleanUpToIdle(param_1);
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  *(undefined2 *)(param_1 + 0x3c) = uVar3;
  *(long *)(param_1 + 0x40) = lVar5;
  return;
}

