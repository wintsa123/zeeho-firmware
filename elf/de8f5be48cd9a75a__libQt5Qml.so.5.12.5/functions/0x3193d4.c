// 功能：功能未能确认；可见对 Heap::InternalClass::changeVTableImpl、Heap::InternalClass::changePrototypeImpl 的调用。
// rea decompile_all
// name: QV4::MemoryManager::allocateObject<QV4::QQmlScopedEnumWrapper>
// address: 0x3193d4
// body: available
// range: 0x3193d4-0x31949f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::QQmlScopedEnumWrapper::Data*
   QV4::MemoryManager::allocateObject<QV4::QQmlScopedEnumWrapper>() */

Data * __thiscall
QV4::MemoryManager::allocateObject<QV4::QQmlScopedEnumWrapper>(MemoryManager *this)

{
  code *pcVar1;
  char cVar2;
  Data *pDVar3;
  Object *pOVar4;
  InternalClass *this_00;
  undefined8 *puVar5;
  long lVar6;
  
  lVar6 = *(long *)this;
  puVar5 = *(undefined8 **)(lVar6 + 8);
  this_00 = *(InternalClass **)(lVar6 + 0x2fc);
  *(undefined8 **)(lVar6 + 8) = puVar5 + 1;
  *puVar5 = this_00;
  if (*(undefined1 **)(this_00 + 0x10) != QQmlScopedEnumWrapper::static_vtbl) {
    this_00 = (InternalClass *)
              Heap::InternalClass::changeVTableImpl
                        (this_00,(VTable *)QQmlScopedEnumWrapper::static_vtbl);
  }
  *puVar5 = this_00;
  pOVar4 = *(Object **)(*(long *)(*(long *)this + 0x408) + 0x18);
  if (pOVar4 != *(Object **)(this_00 + 0x20)) {
    this_00 = (InternalClass *)Heap::InternalClass::changePrototypeImpl(this_00,pOVar4);
  }
  *puVar5 = this_00;
  cVar2 = FUN_001c05cc(puVar5);
  if (cVar2 == '\0') {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x3194a0);
    (*pcVar1)();
  }
  pDVar3 = (Data *)allocObjectWithMemberData
                             (this,(VTable *)QQmlScopedEnumWrapper::static_vtbl,
                              *(uint *)(this_00 + 0x60));
  *(InternalClass **)pDVar3 = this_00;
  *(undefined8 **)(lVar6 + 8) = puVar5;
  return pDVar3;
}

