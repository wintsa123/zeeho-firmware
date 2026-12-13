// 功能：功能未能确认；可见返回表达式 bVar1 - uVar2。
// rea decompile_all
// name: CsrBtStrICmp
// address: 0x37e71c
// body: available
// range: 0x37e71c-0x37e797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CsrBtStrICmp(long param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  
  lVar3 = 0;
  do {
    bVar1 = *(byte *)(param_1 + lVar3);
    uVar4 = (uint)bVar1;
    if (bVar1 == 0) {
      uVar2 = (uint)*(byte *)(param_2 + lVar3);
      if (*(byte *)(param_2 + lVar3) == 0) {
        return 0;
      }
    }
    else if ((bVar1 - 0x61 & 0xff) < 0x1a) {
      uVar2 = (uint)*(byte *)(param_2 + lVar3);
      uVar4 = bVar1 & 0xffffffdf;
    }
    else {
      uVar2 = (uint)*(byte *)(param_2 + lVar3);
    }
    lVar3 = lVar3 + 1;
    uVar5 = uVar2;
    if ((uVar2 - 0x61 & 0xff) < 0x1a) {
      uVar5 = uVar2 & 0xffffffdf;
    }
  } while (uVar4 == uVar5);
  return bVar1 - uVar2;
}

