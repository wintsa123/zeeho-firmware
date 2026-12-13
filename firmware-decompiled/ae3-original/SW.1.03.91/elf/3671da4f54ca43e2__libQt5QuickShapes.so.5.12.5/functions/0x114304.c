// 功能：功能未能确认；可见对 QMetaObject::cast、QQuickItemPrivate::data_append 的调用。
// rea decompile_all
// name: FUN_00114304
// address: 0x114304
// body: available
// range: 0x114304-0x11443f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114304(QQmlListProperty *param_1,QObject *param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  Connection aCStack_8 [8];
  
  lVar9 = *(long *)param_1;
  lVar7 = *(long *)(lVar9 + 8);
  lVar3 = QMetaObject::cast((QObject *)&QQuickShapePath::staticMetaObject);
  if (lVar3 == 0) goto LAB_0011438c;
  iVar1 = *(int *)(*(long *)(lVar7 + 0x148) + 4);
  uVar8 = *(uint *)(*(long *)(lVar7 + 0x148) + 8);
  cVar2 = FUN_0011603c();
  lVar4 = *(long *)(lVar7 + 0x148);
  uVar5 = iVar1 + 1;
  uVar8 = uVar8 & 0x7fffffff;
  if (cVar2 == '\0') {
    if (uVar8 < uVar5) {
      lVar6 = 8;
      goto LAB_00114400;
    }
    lVar6 = *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 8;
  }
  else {
    lVar6 = (ulong)(uVar8 < uVar5) << 3;
LAB_00114400:
    if (uVar8 < uVar5) {
      uVar5 = *(int *)(lVar4 + 4) + 1;
    }
    else {
      uVar5 = *(uint *)(lVar4 + 8) & 0x7fffffff;
    }
    FUN_001168ec(lVar7 + 0x148,*(int *)(lVar4 + 4),uVar5,lVar6);
    lVar6 = *(long *)(lVar7 + 0x148);
    lVar4 = *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 8;
  }
  *(long *)(lVar6 + lVar4) = lVar3;
  *(int *)(*(long *)(lVar7 + 0x148) + 4) = *(int *)(*(long *)(lVar7 + 0x148) + 4) + 1;
LAB_0011438c:
  QQuickItemPrivate::data_append(param_1,param_2);
  if ((lVar3 != 0) && (*(char *)(lVar7 + 0xa0) < '\0')) {
    QObject::connect(aCStack_8,lVar3,"2shapePathChanged()",lVar9,"1_q_shapePathChanged()",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    FUN_00112f00(lVar7);
  }
  return;
}

