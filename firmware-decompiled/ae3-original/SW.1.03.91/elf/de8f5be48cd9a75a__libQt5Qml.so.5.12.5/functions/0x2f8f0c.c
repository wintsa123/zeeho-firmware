// 功能：QQmlPropertyCache：查找 Property。
// rea decompile_all
// name: QQmlPropertyCache::findProperty
// address: 0x2f8f0c
// body: available
// range: 0x2f8f0c-0x2f90af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyCache::findProperty(QStringHash<QPair<int, QQmlPropertyData*> >::ConstIterator,
   QQmlVMEMetaObject const*, QQmlContextData*) const */

undefined8
QQmlPropertyCache::findProperty
          (QQmlPropertyCache *param_1,ulong *param_2,undefined8 param_3,ulong param_4,long *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  undefined8 uVar10;
  long lVar11;
  QQmlPropertyData *pQVar12;
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_2 == (ulong *)0x0) {
    return 0;
  }
  pQVar12 = (QQmlPropertyData *)param_2[5];
  if (param_4 == 0 || param_5 == (long *)0x0) {
    if (param_4 == 0) goto LAB_002f8f74;
  }
  else if ((*param_5 != 0) && (*(long *)(*param_5 + 0x60) != 0)) {
    do {
      if (param_5 == *(long **)(param_4 + 0x68)) goto LAB_002f8fa0;
      param_4 = *(ulong *)(param_4 + 0x48);
    } while (((((uint)param_4 >> 1 & 1) == 0) && ((param_4 & 1) != 0)) &&
            (param_4 = param_4 & 0xfffffffffffffffc, param_4 != 0));
    goto LAB_002f8f74;
  }
LAB_002f8fa0:
  lVar11 = *(long *)(param_4 + 0x40);
  iVar1 = *(int *)(*(long *)(lVar11 + 0x30) + 4);
  iVar2 = *(int *)(lVar11 + 0x1c);
  iVar3 = *(int *)(*(long *)(lVar11 + 0x38) + 4);
  iVar4 = *(int *)(lVar11 + 0x20);
  iVar5 = *(int *)(lVar11 + 0x18);
  iVar6 = *(int *)(*(long *)(lVar11 + 0x28) + 4);
  while( true ) {
    uVar7 = *(uint *)param_2[5];
    if ((uVar7 >> 0x10 & 0x1e) == 2) {
      iVar8 = iVar1 + iVar2;
    }
    else {
      iVar8 = iVar3 + iVar4;
      if ((uVar7 & 0x4000000) == 0) {
        iVar8 = iVar6 + iVar5;
      }
    }
    if ((int)param_2[4] < iVar8) break;
    FUN_002fb308(&local_20,param_2);
    do {
      param_2 = (ulong *)(*param_2 & 0xfffffffffffffffc);
      if (param_2 == (ulong *)0x0) {
        FUN_001be5ec(&local_20);
        goto LAB_002f8f74;
      }
      local_10 = local_20 + *(long *)(local_20 + 0x10);
      local_8 = *(undefined4 *)(local_20 + 4);
      local_4 = local_18;
      cVar9 = FUN_002ce078(param_2,&local_10);
    } while (cVar9 == '\0');
    param_2 = (ulong *)FUN_002ce27c(param_1 + 0x40,param_2);
    FUN_001be5ec(&local_20);
    if (param_2 == (ulong *)0x0) goto LAB_002f8f74;
  }
  if (((uVar7 >> 0x10 & 0x1e) != 2) && ((uVar7 & 0x4000000) == 0)) {
    pQVar12 = (QQmlPropertyData *)param_2[5];
  }
LAB_002f8f74:
  uVar10 = ensureResolved(param_1,pQVar12);
  return uVar10;
}

