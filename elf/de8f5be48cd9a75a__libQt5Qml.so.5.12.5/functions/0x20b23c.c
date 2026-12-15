// 功能：功能未能确认；可见对 QQmlPropertyCache::appendProperty 的调用。
// rea decompile_all
// name: FUN_0020b23c
// address: 0x20b23c
// body: available
// range: 0x20b23c-0x20b3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_0020b23c(undefined4 *param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  QQmlPropertyCache *pQVar7;
  int iVar8;
  undefined8 *puVar9;
  uint *puVar10;
  long lVar11;
  undefined4 local_28 [2];
  undefined4 local_20;
  undefined4 uStack_1c;
  QString aQStack_18 [8];
  undefined4 local_10 [2];
  undefined8 *local_8;
  
  plVar6 = (long *)FUN_0020941c(*(long *)(param_2[1] + 0x30) + 0xf0,param_4);
  lVar11 = *plVar6;
  puVar9 = *(undefined8 **)(lVar11 + 0x58);
  if (*(int *)(puVar9 + 2) != 0) {
    pQVar7 = (QQmlPropertyCache *)FUN_002091d0(*param_2,param_4);
    iVar3 = *(int *)(pQVar7 + 0x20);
    puVar10 = (uint *)*puVar9;
    iVar8 = 0;
    iVar4 = *(int *)(*(long *)(pQVar7 + 0x28) + 4);
    iVar5 = *(int *)(pQVar7 + 0x18);
    while( true ) {
      iVar1 = iVar4 + iVar3 + iVar8;
      iVar2 = iVar4 + iVar5 + iVar8;
      if (puVar10 == (uint *)0x0) break;
      local_20 = 0;
      uStack_1c = 0;
      FUN_0020918c(local_28);
      FUN_0020ae64(local_10,param_2,param_3,puVar10,&local_20,&uStack_1c,local_28);
      if (*(int *)((long)local_8 + 4) != 0) {
        *(undefined8 **)(param_1 + 2) = local_8;
        *param_1 = local_10[0];
        local_8 = &QArrayData::shared_null;
        FUN_001be5ec(&local_8);
        return param_1;
      }
      FUN_00205158(aQStack_18,param_2[1],*puVar10 & 0x1fffffff);
      if ((*(char *)(lVar11 + 0x10) != '\0') && (*(int *)(lVar11 + 0xc) == iVar8)) {
        QString::operator=((QString *)(pQVar7 + 0xa0),aQStack_18);
      }
      iVar8 = iVar8 + 1;
      QQmlPropertyCache::appendProperty
                (pQVar7,aQStack_18,local_28[0],iVar2,local_20,uStack_1c,iVar1);
      FUN_001be5ec(aQStack_18);
      FUN_001be5ec(&local_8);
      puVar10 = *(uint **)(puVar10 + 6);
    }
  }
  *param_1 = 0;
  *(undefined8 **)(param_1 + 2) = &QArrayData::shared_null;
  return param_1;
}

