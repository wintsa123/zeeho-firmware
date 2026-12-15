// 功能：QQmlMetaType：注册 InternalCompositeType。
// rea decompile_all
// name: QQmlMetaType::registerInternalCompositeType
// address: 0x2dafb0
// body: available
// range: 0x2dafb0-0x2db1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaType::registerInternalCompositeType(QV4::CompiledData::CompilationUnit*) */

void QQmlMetaType::registerInternalCompositeType(CompilationUnit *param_1)

{
  int iVar1;
  QQmlPropertyCache *pQVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  QHashData *this;
  long *plVar10;
  long lVar11;
  undefined4 local_3c;
  long local_38;
  long local_30;
  undefined1 auStack_28 [8];
  char *local_20;
  QByteArray *pQStack_18;
  QQmlPropertyCache *local_10;
  undefined4 *puStack_8;
  
  FUN_001d6298(&local_10);
  pcVar6 = (char *)QQmlPropertyCache::className(local_10);
  QByteArray::QByteArray((QByteArray *)&local_38,pcVar6,-1);
  FUN_001d62d8(&local_10);
  iVar1 = *(int *)(local_38 + 4) + 1;
  QByteArray::QByteArray((QByteArray *)&local_30,iVar1,0);
  pQVar2 = (QQmlPropertyCache *)(local_30 + *(long *)(local_30 + 0x10));
  local_10 = pQVar2;
  FUN_002090ac((QByteArray *)&local_38,&local_10);
  *local_10 = (QQmlPropertyCache)0x2a;
  if ((long)(local_10 + 1) - (long)pQVar2 != (long)iVar1) {
    local_10 = local_10 + 1;
    QByteArray::resize((int)(QByteArray *)&local_30);
  }
  local_20 = "QQmlListProperty<";
  local_3c = CONCAT31(local_3c._1_3_,0x3e);
  pQStack_18 = (QByteArray *)&local_38;
  local_10 = (QQmlPropertyCache *)&local_20;
  puStack_8 = &local_3c;
  FUN_002e1278(auStack_28,&local_10);
  uVar5 = QMetaType::registerNormalizedType
                    ((QByteArray *)&local_30,&DAT_002def8c,&LAB_002def90,8,0xc,0);
  local_3c = QMetaType::registerNormalizedType(auStack_28,&DAT_002424ac,&LAB_002425d8,0x40,3,0);
  *(undefined4 *)(param_1 + 0xd8) = uVar5;
  *(undefined4 *)(param_1 + 0xdc) = local_3c;
  uVar7 = FUN_002d7a54();
  FUN_002a403c(&local_10,uVar7);
  lVar8 = FUN_002d7458();
  lVar11 = lVar8 + 0x80;
  FUN_002e133c(lVar11);
  plVar9 = (long *)FUN_002e1410(lVar11,&local_3c,(QQmlPropertyCache *)&local_20);
  this = (QHashData *)*plVar9;
  if (this == *(QHashData **)(lVar8 + 0x80)) {
    cVar4 = QHashData::willGrow(this);
    if (cVar4 != '\0') {
      plVar9 = (long *)FUN_002e13c0(lVar11,&local_3c,(ulong)local_20 & 0xffffffff);
    }
    uVar3 = local_20._0_4_;
    plVar10 = (long *)QHashData::allocateNode((int)*(undefined8 *)(lVar8 + 0x80));
    if (plVar10 != (long *)0x0) {
      lVar11 = *plVar9;
      *(undefined4 *)(plVar10 + 1) = uVar3;
      *plVar10 = lVar11;
      *(undefined4 *)((long)plVar10 + 0xc) = local_3c;
      *(undefined4 *)(plVar10 + 2) = uVar5;
    }
    *plVar9 = (long)plVar10;
    *(int *)(*(long *)(lVar8 + 0x80) + 0x14) = *(int *)(*(long *)(lVar8 + 0x80) + 0x14) + 1;
  }
  else {
    *(undefined4 *)(this + 0x10) = uVar5;
  }
  FUN_002a4078(&local_10);
  FUN_001b9960(auStack_28);
  FUN_001b9960((QByteArray *)&local_30);
  FUN_001b9960((QByteArray *)&local_38);
  return;
}

