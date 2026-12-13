// 功能：功能未能确认；可见对 QQmlChangeSet::move 的调用。
// rea decompile_all
// name: FUN_003517dc
// address: 0x3517dc
// body: available
// range: 0x3517dc-0x3518c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003517dc(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *local_d8;
  undefined1 auStack_d0 [8];
  long local_c8;
  undefined1 auStack_68 [8];
  long local_60;
  
  local_d8 = &QHashData::shared_null;
  FUN_00354de8(auStack_d0,*(undefined4 *)(param_1 + 0x22c));
  FUN_0034fee0(param_1,param_2,auStack_d0,&local_d8);
  FUN_00354de8(auStack_68,*(undefined4 *)(param_1 + 0x22c));
  FUN_0034eb94(param_1,param_3,auStack_68,&local_d8);
  if (*(long *)(param_1 + 0x1b0) != 0) {
    for (lVar2 = 1; (int)lVar2 < *(int *)(param_1 + 0x22c); lVar2 = lVar2 + 1) {
      lVar1 = lVar2 * 8;
      QQmlChangeSet::move((QQmlChangeSet *)
                          (*(long *)(*(long *)(param_1 + lVar1 + 0x238) + 8) + 0x90),
                          (QVector *)(local_c8 + lVar1),(QVector *)(local_60 + lVar1));
    }
  }
  FUN_00354e70(auStack_68);
  FUN_00354e70(auStack_d0);
  FUN_00354efc(&local_d8);
  return;
}

