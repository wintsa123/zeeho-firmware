// 功能：析构 QQmlFileSelector 对象。
// rea decompile_all
// name: QQmlFileSelector::~QQmlFileSelector
// address: 0x319928
// body: available
// range: 0x319928-0x319a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlFileSelector::~QQmlFileSelector() */

void __thiscall QQmlFileSelector::~QQmlFileSelector(QQmlFileSelector *this)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  QQmlEngine *pQVar4;
  QQmlFileSelector *pQVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  undefined8 local_8;
  
  lVar9 = *(long *)(this + 8);
  *(undefined ***)this = &PTR_metaObject_003f9818;
  lVar8 = lVar9 + 0x78;
  lVar3 = FUN_001c2f98(lVar8);
  if (lVar3 != 0) {
    pQVar4 = (QQmlEngine *)FUN_001c2f98(lVar8);
    pQVar5 = (QQmlFileSelector *)get(pQVar4);
    if (this == pQVar5) {
      pQVar4 = (QQmlEngine *)FUN_001c2f98(lVar8);
      QQmlEngine::setUrlInterceptor(pQVar4,(QQmlAbstractUrlInterceptor *)0x0);
      FUN_002ce134(lVar8,0);
    }
  }
  plVar6 = (long *)FUN_00319530();
  local_8 = *(undefined8 *)(lVar9 + 0x90);
  if (*(int *)(*plVar6 + 0x14) != 0) {
    FUN_00319b10();
    plVar7 = (long *)FUN_00319be0(plVar6,&local_8,0);
    if (*plVar7 != *plVar6) {
      do {
        pvVar10 = *(void **)*plVar7;
        if (pvVar10 == (void *)*plVar6) {
          bVar2 = false;
        }
        else {
          bVar2 = *(long *)((long)pvVar10 + 0x10) == ((undefined8 *)*plVar7)[2];
        }
        QHashData::freeNode((void *)*plVar6);
        *plVar7 = (long)pvVar10;
        lVar8 = *plVar6;
        iVar1 = *(int *)(lVar8 + 0x14) + -1;
        *(int *)(lVar8 + 0x14) = iVar1;
      } while (bVar2);
      if ((iVar1 <= *(int *)(lVar8 + 0x20) >> 3) &&
         (*(short *)(lVar8 + 0x1c) < *(short *)(lVar8 + 0x1e))) {
        QHashData::rehash((int)lVar8);
      }
    }
  }
  QObject::~QObject((QObject *)this);
  return;
}

