// 功能：功能未能确认；可见对 QByteArray::QByteArray、QFactoryLoader::keyMap 的调用。
// rea decompile_all
// name: FUN_00248b08
// address: 0x248b08
// body: available
// range: 0x248b08-0x248d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00248b08(long *param_1,int param_2)

{
  QMapNodeBase *pQVar1;
  int iVar2;
  long lVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  QMapNodeBase *pQVar9;
  long *plVar10;
  undefined8 local_28;
  QMapNodeBase *local_20;
  QMapNodeBase *local_18;
  QMapNodeBase *local_10;
  QMapNodeBase *local_8;
  
  lVar8 = 0;
  *param_1 = (long)&QListData::shared_null;
  FUN_00248dc0(param_1,7);
  do {
    lVar3 = lVar8 * 0x18;
    lVar8 = lVar8 + 1;
    QByteArray::QByteArray((QByteArray *)&local_8,&DAT_004279a8 + lVar3,-1);
    FUN_00248e1c(param_1,(QByteArray *)&local_8);
    FUN_002016dc((QByteArray *)&local_8);
  } while (lVar8 != 7);
  iVar6 = FUN_00247e34();
  QFactoryLoader::keyMap();
  pQVar1 = local_10 + 8;
  FUN_00248dc0(param_1,(*(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8)) + *(int *)(local_10 + 4))
  ;
  if (*(long *)(local_10 + 0x10) == 0) {
    pQVar9 = local_10 + 8;
  }
  else {
    pQVar9 = *(QMapNodeBase **)(local_10 + 0x20);
  }
  plVar10 = (long *)0x0;
  iVar7 = -1;
  while (pQVar9 != pQVar1) {
    iVar2 = *(int *)(pQVar9 + 0x18);
    if (iVar2 != iVar7) {
      QFactoryLoader::instance(iVar6);
      plVar10 = (long *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
    }
    QString::toLatin1_helper((QString *)(pQVar9 + 0x20));
    if ((plVar10 != (long *)0x0) &&
       (bVar4 = (**(code **)(*plVar10 + 0x60))(plVar10,0,(QByteArray *)&local_8),
       (bVar4 & (param_2 != 0) + 1U) != 0)) {
      FUN_00248e1c(param_1,(QByteArray *)&local_8);
    }
    FUN_002016dc((QByteArray *)&local_8);
    pQVar9 = (QMapNodeBase *)QMapNodeBase::nextNode();
    iVar7 = iVar2;
  }
  cVar5 = FUN_001f3758(local_10);
  if (cVar5 == '\0') {
    lVar8 = *(long *)(local_10 + 0x10);
    if (lVar8 != 0) {
      FUN_001f37ac(lVar8 + 0x20);
      FUN_00247f7c(lVar8);
      QMapDataBase::freeTree(local_10,(int)*(undefined8 *)(local_10 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)local_10);
  }
  FUN_00248ed4(&local_20,param_1);
  FUN_00249004(&local_18,param_1);
  local_8 = local_20;
  local_10 = local_18;
  FUN_00248868((QByteArray *)&local_8,&local_10);
  FUN_00248ed4(&local_28,param_1);
  FUN_00249004(&local_20,param_1);
  local_8 = (QMapNodeBase *)local_28;
  local_10 = local_20;
  FUN_00249040(&local_18,(QByteArray *)&local_8,&local_10,0);
  FUN_00249004(&local_10,param_1);
  FUN_00248f08((QByteArray *)&local_8,param_1,&local_18,&local_10);
  return param_1;
}

