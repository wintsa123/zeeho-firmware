// 功能：功能未能确认；可见对 QArrayData::allocate、QQmlObjectCreator::QQmlObjectCreator 的调用。
// rea decompile_all
// name: QQmlComponentPrivate::beginDeferred
// address: 0x2d10f4
// body: available
// range: 0x2d10f4-0x2d12ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlComponentPrivate::beginDeferred(QQmlEnginePrivate*, QObject*,
   QQmlComponentPrivate::DeferredState*) */

void QQmlComponentPrivate::beginDeferred
               (QQmlEnginePrivate *param_1,QObject *param_2,DeferredState *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  QQmlObjectCreator *this;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  uint uVar11;
  DeferredData *pDVar12;
  
  lVar4 = FUN_001c05e8(param_2,0);
  iVar2 = *(int *)(*(long *)(lVar4 + 0x68) + 4);
  if ((int)(*(uint *)(*(long *)param_3 + 8) & 0x7fffffff) < iVar2) {
    FUN_002c8a44(param_3,*(undefined4 *)(*(long *)param_3 + 4),iVar2,0);
  }
  cVar3 = FUN_001bd1f8(*(undefined8 *)param_3);
  if ((cVar3 == '\0') &&
     (lVar10 = *(long *)param_3, lVar5 = QArrayData::allocate(8,8,0,2), lVar10 != lVar5)) {
    *(byte *)(*(long *)param_3 + 0xb) = *(byte *)(*(long *)param_3 + 0xb) | 0x80;
  }
  lVar5 = *(long *)(lVar4 + 0x68);
  lVar4 = *(long *)(lVar5 + 0x10);
  iVar2 = *(int *)(lVar5 + 4);
  puVar9 = (undefined8 *)(lVar5 + lVar4);
  do {
    if ((undefined8 *)(lVar5 + lVar4 + (long)iVar2 * 8) == puVar9) {
      return;
    }
    pDVar12 = (DeferredData *)*puVar9;
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
    puVar6 = operator_new(0x18);
    *puVar6 = 0;
    *(undefined1 *)(puVar6 + 2) = 1;
    puVar6[1] = &QListData::shared_null;
    this = operator_new(0x118);
    QQmlObjectCreator::QQmlObjectCreator
              (this,(QQmlContextData *)**(undefined8 **)(pDVar12 + 0x18),
               (QQmlRefPointer *)(pDVar12 + 0x10),(QQmlContextData *)0x0,(QQmlIncubatorPrivate *)0x0
              );
    FUN_002d1990(puVar6,this);
    cVar3 = QQmlObjectCreator::populateDeferredProperties
                      ((QQmlObjectCreator *)*puVar6,param_2,pDVar12);
    if (cVar3 == '\0') {
      FUN_0024ff64(puVar6 + 1,*puVar6);
    }
    iVar1 = *(int *)(*(long *)param_3 + 4);
    uVar11 = *(uint *)(*(long *)param_3 + 8);
    cVar3 = FUN_001bd1f8();
    lVar10 = *(long *)param_3;
    uVar7 = iVar1 + 1;
    uVar11 = uVar11 & 0x7fffffff;
    if (cVar3 == '\0') {
      if (uVar11 < uVar7) {
        lVar8 = 8;
        goto LAB_002d12a4;
      }
      lVar8 = *(long *)(lVar10 + 0x10) + (long)*(int *)(lVar10 + 4) * 8;
    }
    else {
      lVar8 = (ulong)(uVar11 < uVar7) << 3;
LAB_002d12a4:
      if (uVar11 < uVar7) {
        uVar7 = *(int *)(lVar10 + 4) + 1;
      }
      else {
        uVar7 = *(uint *)(lVar10 + 8) & 0x7fffffff;
      }
      FUN_002c8a44(param_3,*(int *)(lVar10 + 4),uVar7,lVar8);
      lVar8 = *(long *)param_3;
      lVar10 = *(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 4) * 8;
    }
    *(undefined8 **)(lVar8 + lVar10) = puVar6;
    puVar9 = puVar9 + 1;
    *(int *)(*(long *)param_3 + 4) = *(int *)(*(long *)param_3 + 4) + 1;
  } while( true );
}

