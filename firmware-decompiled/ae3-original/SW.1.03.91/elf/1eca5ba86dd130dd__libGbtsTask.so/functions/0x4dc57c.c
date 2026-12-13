// 功能：功能未能确认；可见对 BKV_CountBlocks、BKV_JumpToBlock 的调用。
// rea decompile_all
// name: FUN_004dc57c
// address: 0x4dc57c
// body: available
// range: 0x4dc57c-0x4dc6d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004dc57c(long param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [2];
  undefined2 local_14 [2];
  long local_10;
  undefined2 local_8;
  
  local_10 = *(long *)(param_1 + 0x50);
  local_8 = *(undefined2 *)(param_1 + 0x58);
  *(undefined2 *)(param_1 + 0x5c) = 1;
  uVar2 = BKV_CountBlocks(local_10,local_8,0);
  *(undefined2 *)(param_1 + 0x5a) = uVar2;
  *(undefined1 *)(param_1 + 0x5e) = 5;
  *(undefined2 *)(param_1 + 0x62) = 2;
  *(undefined2 *)(param_1 + 0x60) = 0xffff;
  cVar1 = BKV_JumpToBlock(&local_10,*(undefined2 *)(param_1 + 0x5c));
  if (cVar1 == '\0') {
    if (local_10 == 0) {
      *(undefined2 *)(param_1 + 0x5c) = 0;
      return;
    }
  }
  else {
    cVar1 = BKV_Scan32Single(&local_10,0x420,local_14);
    if (cVar1 != '\0') {
      *(undefined2 *)(param_1 + 0x20) = local_14[0];
      *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) | 0x18;
    }
    BKV_Scan16Single(&local_10,0x21,param_1 + 0x40);
    cVar1 = BKV_Scan16Single(&local_10,0x24,param_1 + 0x62);
    if ((cVar1 == '\0') || (2 < *(ushort *)(param_1 + 0x62))) {
      *(undefined2 *)(param_1 + 0x62) = 2;
    }
    CsrPmemFree(*(undefined8 *)(param_1 + 0x28));
    *(undefined8 *)(param_1 + 0x28) = 0;
    cVar1 = BKV_Scan16Single(&local_10,0x22,auStack_18);
    if ((cVar1 != '\0') && (cVar1 = BKV_Scan16Single(&local_10,0x23,auStack_16), cVar1 != '\0')) {
      uVar3 = CsrMemDup(auStack_18,4);
      *(undefined8 *)(param_1 + 0x28) = uVar3;
    }
  }
  return;
}

