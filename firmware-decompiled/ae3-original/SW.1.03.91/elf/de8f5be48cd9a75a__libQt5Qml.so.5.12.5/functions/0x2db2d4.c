// 功能：功能未能确认；可见对 QQmlPropertyCache::QQmlPropertyCache、QQmlPropertyCache::copyAndAppend 的调用。
// rea decompile_all
// name: FUN_002db2d4
// address: 0x2db2d4
// body: available
// range: 0x2db2d4-0x2db3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQmlPropertyCache * FUN_002db2d4(long param_1,QMetaObject *param_2,undefined4 param_3)

{
  QMetaObject *pQVar1;
  long *plVar2;
  QQmlPropertyCache *pQVar3;
  uint uVar4;
  long lVar5;
  QMetaObject *local_28;
  undefined4 local_20 [2];
  undefined4 local_18 [2];
  undefined4 local_10 [2];
  QQmlPropertyCache *local_8;
  
  lVar5 = *(long *)(param_1 + 0x88);
  local_28 = param_2;
  if (*(int *)(lVar5 + 0x14) != 0) {
    if (*(int *)(lVar5 + 0x20) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (uint)((ulong)param_2 >> 0x1f) ^ (uint)param_2 ^ *(uint *)(lVar5 + 0x24);
    }
    plVar2 = (long *)FUN_002e15f0(param_1 + 0x88,&local_28,uVar4);
    if ((lVar5 != *plVar2) &&
       (pQVar3 = *(QQmlPropertyCache **)(*plVar2 + 0x18), pQVar3 != (QQmlPropertyCache *)0x0)) {
      return pQVar3;
    }
  }
  if (*(long *)local_28 == 0) {
    pQVar3 = operator_new(0xc0);
    QQmlPropertyCache::QQmlPropertyCache(pQVar3,local_28,0);
    local_8 = pQVar3;
  }
  else {
    pQVar3 = (QQmlPropertyCache *)FUN_002db2d4(param_1,*(long *)local_28,param_3);
    pQVar1 = local_28;
    FUN_0020918c(local_20);
    FUN_0020918c(local_18);
    FUN_0020918c(local_10);
    local_8 = (QQmlPropertyCache *)
              QQmlPropertyCache::copyAndAppend
                        (pQVar3,pQVar1,param_3,local_20[0],local_18[0],local_10[0]);
  }
  FUN_002e1640(param_1 + 0x88,&local_28,&local_8);
  return local_8;
}

