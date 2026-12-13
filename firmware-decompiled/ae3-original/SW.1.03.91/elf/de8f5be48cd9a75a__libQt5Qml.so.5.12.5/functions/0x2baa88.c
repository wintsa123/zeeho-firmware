// 功能：析构 QQmlOpenMetaObject 对象。
// rea decompile_all
// name: QQmlOpenMetaObject::~QQmlOpenMetaObject
// address: 0x2baa88
// body: available
// range: 0x2baa88-0x2babeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2babd8 to 0x1b2ee0 <EXTERNAL>::QAbstractDynamicMetaObject::~QAbstractDynamicMetaObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlOpenMetaObject::~QQmlOpenMetaObject() */

void __thiscall QQmlOpenMetaObject::~QQmlOpenMetaObject(QQmlOpenMetaObject *this)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  void *pvVar8;
  QQmlOpenMetaObject *local_8;
  
  *(undefined ***)this = &PTR__QQmlOpenMetaObject_003f6940;
  if (*(long **)(*(long *)(this + 0x38) + 8) != (long *)0x0) {
    (**(code **)(**(long **)(*(long *)(this + 0x38) + 8) + 8))();
  }
  lVar7 = *(long *)(*(long *)(*(long *)(this + 0x38) + 0x20) + 0x30);
  plVar1 = (long *)(lVar7 + 0x38);
  local_8 = this;
  if (*(int *)(*(long *)(lVar7 + 0x38) + 0x14) != 0) {
    FUN_002bb26c(plVar1);
    lVar7 = *(long *)(lVar7 + 0x38);
    if (*(int *)(lVar7 + 0x20) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (uint)((ulong)this >> 0x1f) ^ (uint)this ^ *(uint *)(lVar7 + 0x24);
    }
    plVar5 = (long *)FUN_002bb6a4(plVar1,&local_8,uVar6);
    if (lVar7 != *plVar5) {
      do {
        pvVar8 = *(void **)*plVar5;
        if (pvVar8 == (void *)*plVar1) {
          bVar3 = false;
        }
        else {
          bVar3 = *(long *)((long)pvVar8 + 0x10) == ((undefined8 *)*plVar5)[2];
        }
        QHashData::freeNode((void *)*plVar1);
        *plVar5 = (long)pvVar8;
        lVar7 = *plVar1;
        iVar2 = *(int *)(lVar7 + 0x14) + -1;
        *(int *)(lVar7 + 0x14) = iVar2;
      } while (bVar3);
      if ((iVar2 <= *(int *)(lVar7 + 0x20) >> 3) &&
         (*(short *)(lVar7 + 0x1c) < *(short *)(lVar7 + 0x1e))) {
        QHashData::rehash((int)lVar7);
      }
    }
  }
  pvVar8 = *(void **)(this + 0x38);
  if (pvVar8 != (void *)0x0) {
    FUN_002bb208((long)pvVar8 + 0x20);
    cVar4 = FUN_001b88e8(*(undefined8 *)((long)pvVar8 + 0x10));
    if (cVar4 == '\0') {
      FUN_002ba744(*(undefined8 *)((long)pvVar8 + 0x10));
    }
    operator_delete(pvVar8);
  }
  QAbstractDynamicMetaObject::~QAbstractDynamicMetaObject((QAbstractDynamicMetaObject *)this);
  return;
}

