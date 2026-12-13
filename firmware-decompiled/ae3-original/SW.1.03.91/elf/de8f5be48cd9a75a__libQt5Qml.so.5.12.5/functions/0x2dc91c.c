// 功能：功能未能确认；可见对 QQmlPropertyCache::firstCppMetaObject 的调用。
// rea decompile_all
// name: FUN_002dc91c
// address: 0x2dc91c
// body: available
// range: 0x2dc91c-0x2dca83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002dc91c(long param_1,QQmlPropertyCache *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int local_c;
  undefined8 *local_8;
  
  lVar2 = QQmlPropertyCache::firstCppMetaObject(param_2);
  for (; (param_2 != (QQmlPropertyCache *)0x0 && (lVar2 != *(long *)(param_2 + 0x88)));
      param_2 = *(QQmlPropertyCache **)(param_2 + 0x10)) {
    iVar1 = *(int *)(*(long *)(param_2 + 0x78) + 4);
    for (lVar5 = 0; (int)lVar5 < iVar1; lVar5 = lVar5 + 1) {
      local_8 = operator_new(0x30);
      *local_8 = 0;
      local_8[1] = 0;
      *(undefined2 *)(local_8 + 2) = 0;
      local_8[3] = 0;
      local_8[4] = 0;
      lVar4 = *(long *)(param_2 + 0x78);
      local_8[5] = 0;
      if ((int)lVar5 < *(int *)(lVar4 + 4)) {
        lVar4 = lVar4 + *(long *)(lVar4 + 0x10) + lVar5 * 0x10;
      }
      else {
        lVar4 = 0;
      }
      for (lVar3 = 0; lVar6 = *(long *)(lVar4 + 8), (int)lVar3 < *(int *)(lVar6 + 4);
          lVar3 = lVar3 + 1) {
        lVar6 = lVar6 + *(long *)(lVar6 + 0x10) + lVar3 * 0x10;
        FUN_002e1b24(param_1 + 0x70,lVar6,lVar6 + 8);
        FUN_002e1b24(local_8,lVar6,lVar6 + 8);
      }
      FUN_002e1d7c(param_1 + 0xd0,&local_8);
      local_c = FUN_001c02bc(param_1 + 0xd0);
      local_c = local_c + -1;
      FUN_002e1b24(param_1 + 0xa0,lVar4,&local_c);
    }
  }
  FUN_002dc5dc(param_1,lVar2);
  return;
}

