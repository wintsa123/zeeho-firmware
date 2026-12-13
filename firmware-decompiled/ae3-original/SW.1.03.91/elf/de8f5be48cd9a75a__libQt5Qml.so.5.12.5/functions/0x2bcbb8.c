// 功能：构造 QQmlVMEMetaObject 对象。
// rea decompile_all
// name: QQmlVMEMetaObject::QQmlVMEMetaObject
// address: 0x2bcbb8
// body: available
// range: 0x2bcbb8-0x2bcd33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2bcd1c to 0x1b3710 QQmlVMEMetaObject::ensureQObjectWrapper (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlVMEMetaObject::QQmlVMEMetaObject(QV4::ExecutionEngine*, QObject*,
   QQmlRefPointer<QQmlPropertyCache> const&, QQmlRefPointer<QV4::CompiledData::CompilationUnit>
   const&, int) */

void __thiscall
QQmlVMEMetaObject::QQmlVMEMetaObject
          (QQmlVMEMetaObject *this,ExecutionEngine *param_1,QObject *param_2,QQmlRefPointer *param_3
          ,QQmlRefPointer *param_4,int param_5)

{
  int iVar1;
  undefined8 *puVar2;
  ushort uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  
  QQmlInterceptorMetaObject::QQmlInterceptorMetaObject
            ((QQmlInterceptorMetaObject *)this,param_2,param_3);
  *(ExecutionEngine **)(this + 0x60) = param_1;
  *(undefined ***)this = &PTR__QQmlVMEMetaObject_003f6a48;
  lVar4 = FUN_001c05e8(param_2,1);
  lVar4 = *(long *)(lVar4 + 0x28);
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  if (lVar4 != 0) {
    lVar6 = *(long *)(lVar4 + 0x90);
    *(long *)(this + 0x68) = lVar4;
    *(long *)(this + 0x70) = lVar6;
    if (lVar6 != 0) {
      *(QQmlVMEMetaObject **)(lVar6 + 0x10) = this + 0x70;
    }
    *(long *)(this + 0x78) = lVar4 + 0x90;
    *(QQmlVMEMetaObject **)(lVar4 + 0x90) = this + 0x68;
  }
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 **)(this + 0x90) = &QListData::shared_null;
  lVar4 = *(long *)param_4;
  *(long *)(this + 0x98) = lVar4;
  if (lVar4 != 0) {
    FUN_001c0a20(lVar4 + 0x108);
  }
  *(undefined8 *)(this + 0xa0) = 0;
  lVar4 = FUN_001c05e8(param_2,0);
  *(byte *)(lVar4 + 1) = *(byte *)(lVar4 + 1) | 1;
  if ((*(long *)(this + 0x98) != 0) && (-1 < param_5)) {
    lVar4 = *(long *)(*(long *)(this + 0x98) + 0x30);
    lVar4 = lVar4 + (ulong)*(uint *)(lVar4 + (ulong)*(uint *)(lVar4 + 0xc) + (long)param_5 * 4);
    uVar3 = *(ushort *)(lVar4 + 0x12);
    *(long *)(this + 0xa0) = lVar4;
    if ((uVar3 != 0) || (*(ushort *)(lVar4 + 0x10) != 0)) {
      iVar1 = (uint)uVar3 + (uint)*(ushort *)(lVar4 + 0x10);
      if (iVar1 != 0) {
        lVar4 = FUN_00235a74(param_1,iVar1,0);
        if (*(long *)(this + 0x88) == 0) {
          QV4::WeakValue::allocVal((WeakValue *)(this + 0x88),param_1);
        }
        **(long **)(this + 0x88) = lVar4;
        puVar5 = (undefined8 *)(lVar4 + 0x10);
        puVar2 = puVar5 + *(uint *)(lVar4 + 8);
        for (; puVar2 != puVar5; puVar5 = puVar5 + 1) {
          *puVar5 = 0;
        }
      }
      ensureQObjectWrapper(this);
      return;
    }
  }
  return;
}

