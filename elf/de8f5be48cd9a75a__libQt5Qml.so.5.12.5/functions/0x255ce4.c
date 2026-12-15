// 功能：QObjectWrapper：读取 QmlProperty。
// rea decompile_all
// name: QV4::QObjectWrapper::getQmlProperty
// address: 0x255ce4
// body: available
// range: 0x255ce4-0x255e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QObjectWrapper::getQmlProperty(QQmlContextData*, QV4::String*,
   QV4::QObjectWrapper::RevisionMode, bool*, bool) const */

ulong __thiscall
QV4::QObjectWrapper::getQmlProperty
          (QObjectWrapper *this,undefined8 param_1,long *param_2,int param_4,undefined1 *param_5,
          char param_6)

{
  char cVar1;
  undefined8 uVar2;
  ulong uVar3;
  QQmlPropertyData *pQVar4;
  long lVar5;
  QObject *pQVar6;
  ExecutionEngine *pEVar7;
  undefined1 auStack_20 [32];
  
  FUN_002427c4(*(long *)this + 0x18);
  cVar1 = FUN_00242774();
  if (cVar1 == '\0') {
    pEVar7 = *(ExecutionEngine **)(**(long **)this + 8);
    uVar2 = FUN_002427c4(*(long **)this + 3);
    uVar3 = FUN_002554a4(pEVar7,param_2,uVar2,param_5);
    if (uVar3 >> 0x20 != 0x20000) {
      return uVar3;
    }
    FUN_00259f00(auStack_20);
    pQVar4 = (QQmlPropertyData *)findProperty(this,pEVar7,param_1,param_2,param_4,auStack_20);
    if (pQVar4 == (QQmlPropertyData *)0x0) {
      if ((param_6 != '\0') &&
         (cVar1 = Heap::String::startsWithUpper((String *)*param_2), cVar1 != '\0')) {
        uVar2 = FUN_002427c4(*(long *)this + 0x18);
        uVar3 = FUN_00252c84(pEVar7,param_2,param_1,uVar2,param_5);
        if (uVar3 >> 0x20 != 0x20000) {
          return uVar3;
        }
      }
      uVar3 = Object::virtualGet(this,*(undefined8 *)(*param_2 + 0x10),this,param_5);
      return uVar3;
    }
    uVar2 = FUN_002427c4(*(long *)this + 0x18);
    lVar5 = FUN_001c05e8(uVar2,0);
    if ((((param_4 != 1) || (pQVar4[0xc] == (QQmlPropertyData)0x0)) || (lVar5 == 0)) ||
       ((*(long *)(lVar5 + 0x78) == 0 ||
        (cVar1 = FUN_001f5b78(*(long *)(lVar5 + 0x78),pQVar4), cVar1 != '\0')))) {
      if (param_5 != (undefined1 *)0x0) {
        *param_5 = 1;
      }
      pQVar6 = (QObject *)FUN_002427c4(*(long *)this + 0x18);
      uVar3 = getProperty(pEVar7,pQVar6,pQVar4);
      return uVar3;
    }
  }
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  return 0;
}

