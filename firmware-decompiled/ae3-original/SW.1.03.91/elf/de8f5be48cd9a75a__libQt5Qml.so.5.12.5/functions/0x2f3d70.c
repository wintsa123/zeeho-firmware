// 功能：功能未能确认；可见对 QQmlPropertyCache::appendProperty 的调用。
// rea decompile_all
// name: FUN_002f3d70
// address: 0x2f3d70
// body: available
// range: 0x2f3d70-0x2f3f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_002f3d70(undefined4 *param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  long lVar8;
  QQmlPropertyCache *pQVar9;
  int iVar10;
  uint *puVar11;
  undefined4 local_28 [2];
  undefined4 local_20;
  undefined4 uStack_1c;
  QString aQStack_18 [8];
  undefined4 local_10 [2];
  undefined8 *local_8;
  
  lVar8 = FUN_0020f8d8(*(undefined8 *)(param_2[1] + 0x30),param_4);
  uVar7 = *(ushort *)(lVar8 + 0x20);
  if (uVar7 != 0) {
    pQVar9 = (QQmlPropertyCache *)FUN_002091d0(*param_2,param_4);
    iVar3 = *(int *)(pQVar9 + 0x20);
    iVar4 = *(int *)(*(long *)(pQVar9 + 0x28) + 4);
    iVar5 = *(int *)(pQVar9 + 0x18);
    uVar6 = *(uint *)(lVar8 + 0x1c);
    puVar11 = (uint *)(lVar8 + (ulong)uVar6);
    iVar10 = 0;
    while( true ) {
      iVar1 = iVar4 + iVar3 + iVar10;
      iVar2 = iVar4 + iVar5 + iVar10;
      if (puVar11 == (uint *)(lVar8 + (ulong)uVar6 + (ulong)(uint)uVar7 * 0x14)) break;
      local_20 = 0;
      uStack_1c = 0;
      FUN_0020918c(local_28);
      FUN_002f39fc(local_10,param_2,param_3,puVar11,&local_20,&uStack_1c,local_28);
      if (*(int *)((long)local_8 + 4) != 0) {
        *(undefined8 **)(param_1 + 2) = local_8;
        *param_1 = local_10[0];
        local_8 = &QArrayData::shared_null;
        FUN_001be5ec(&local_8);
        return param_1;
      }
      FUN_001d61bc(aQStack_18,param_2[1],*puVar11 & 0x1fffffff);
      if (((*(uint *)(lVar8 + 8) >> 0xf & 1) != 0) && (iVar10 == *(int *)(lVar8 + 0xc))) {
        QString::operator=((QString *)(pQVar9 + 0xa0),aQStack_18);
      }
      puVar11 = puVar11 + 5;
      iVar10 = iVar10 + 1;
      QQmlPropertyCache::appendProperty
                (pQVar9,aQStack_18,local_28[0],iVar2,local_20,uStack_1c,iVar1);
      FUN_001be5ec(aQStack_18);
      FUN_001be5ec(&local_8);
    }
  }
  *param_1 = 0;
  *(undefined8 **)(param_1 + 2) = &QArrayData::shared_null;
  return param_1;
}

