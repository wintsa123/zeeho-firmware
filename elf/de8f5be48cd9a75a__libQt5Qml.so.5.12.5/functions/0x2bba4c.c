// 功能：析构 QQmlVMEMetaObject 对象。
// rea decompile_all
// name: QQmlVMEMetaObject::~QQmlVMEMetaObject
// address: 0x2bba4c
// body: available
// range: 0x2bba4c-0x2bbb7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2bbb78 to 0x1acd90 QQmlInterceptorMetaObject::~QQmlInterceptorMetaObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlVMEMetaObject::~QQmlVMEMetaObject() */

void __thiscall QQmlVMEMetaObject::~QQmlVMEMetaObject(QQmlVMEMetaObject *this)

{
  CompilationUnit *pCVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  CompilationUnit *this_00;
  undefined8 *puVar7;
  
  *(undefined ***)this = &PTR__QQmlVMEMetaObject_003f6a48;
  if (((uint)*(ulong *)(this + 0x48) >> 1 & 1) == 0) {
    plVar5 = (long *)(*(ulong *)(this + 0x48) & 0xfffffffffffffffc);
    (**(code **)(*plVar5 + 0x10))(plVar5,*(undefined8 *)(this + 0x38));
  }
  lVar6 = *(long *)(this + 0x80);
  if (lVar6 != 0) {
    lVar6 = lVar6 + *(long *)(lVar6 + -8) * 0x28;
    while( true ) {
      if (*(long *)(this + 0x80) == lVar6) break;
      FUN_002be9c0(lVar6 + -0x28);
      lVar6 = lVar6 + -0x28;
    }
    operator_delete__((void *)(*(long *)(this + 0x80) + -8));
  }
  plVar5 = (long *)FUN_001b99a4(this + 0x90);
  lVar6 = *(long *)(this + 0x90);
  iVar2 = *(int *)(lVar6 + 0xc);
  for (; (long *)(lVar6 + 0x10 + (long)iVar2 * 8) != plVar5; plVar5 = plVar5 + 1) {
    if ((long *)*plVar5 != (long *)0x0) {
      (**(code **)(*(long *)*plVar5 + 8))();
    }
  }
  this_00 = *(CompilationUnit **)(this + 0x98);
  if (this_00 != (CompilationUnit *)0x0) {
    pCVar1 = this_00 + 0x108;
    do {
      iVar2 = *(int *)pCVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pCVar1,0x10);
      if (bVar3) {
        *(int *)pCVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 == 0) {
      QV4::CompiledData::CompilationUnit::destroy(this_00);
    }
  }
  cVar4 = FUN_001b88e8(*(undefined8 *)(this + 0x90));
  if (cVar4 == '\0') {
    QListData::dispose(*(Data **)(this + 0x90));
  }
  QV4::WeakValue::~WeakValue((WeakValue *)(this + 0x88));
  puVar7 = *(undefined8 **)(this + 0x78);
  if (puVar7 != (undefined8 *)0x0) {
    *puVar7 = *(undefined8 *)(this + 0x70);
    if (*(long *)(this + 0x70) != 0) {
      *(undefined8 **)(*(long *)(this + 0x70) + 0x10) = puVar7;
    }
  }
  QQmlInterceptorMetaObject::~QQmlInterceptorMetaObject((QQmlInterceptorMetaObject *)this);
  return;
}

