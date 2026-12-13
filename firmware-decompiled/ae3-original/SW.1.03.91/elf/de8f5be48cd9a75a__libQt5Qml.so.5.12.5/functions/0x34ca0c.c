// 功能：功能未能确认；可见对 QQmlChangeSet::change 的调用。
// rea decompile_all
// name: FUN_0034ca0c
// address: 0x34ca0c
// body: available
// range: 0x34ca0c-0x34cb1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034ca0c(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  long local_60;
  
  if (*(long *)(param_1 + 0x1b0) == 0) {
    return;
  }
  FUN_00354de8(auStack_68,*(undefined4 *)(param_1 + 0x22c));
  lVar3 = *param_2;
  lVar2 = *(long *)(lVar3 + 0x10);
  iVar1 = *(int *)(lVar3 + 4);
  for (puVar4 = (undefined4 *)(lVar3 + lVar2);
      puVar4 != (undefined4 *)(lVar3 + lVar2 + (long)iVar1 * 0x38); puVar4 = puVar4 + 0xe) {
    for (lVar5 = 1; (int)(uint)lVar5 < *(int *)(param_1 + 0x22c); lVar5 = lVar5 + 1) {
      if (((uint)puVar4[1] >> (ulong)((uint)lVar5 & 0x1f) & 1) != 0) {
        local_78 = puVar4[lVar5 + 3];
        uStack_74 = *puVar4;
        local_70 = 0xffffffff;
        FUN_001b8d00(local_60 + lVar5 * 8,&local_78);
      }
    }
  }
  for (lVar2 = 1; (int)lVar2 < *(int *)(param_1 + 0x22c); lVar2 = lVar2 + 1) {
    QQmlChangeSet::change((QVector *)(*(long *)(*(long *)(param_1 + lVar2 * 8 + 0x238) + 8) + 0x90))
    ;
  }
  FUN_00354e70(auStack_68);
  return;
}

