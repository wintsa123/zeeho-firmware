// 功能：功能未能确认；可见对 QQmlPropertyCache::createMetaObject、QMetaObject::method 的调用。
// rea decompile_all
// name: QQmlMetaObject::methodReturnType
// address: 0x2fadf0
// body: available
// range: 0x2fadf0-0x2faf23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaObject::methodReturnType(QQmlPropertyData const&, QByteArray*) const */

uint __thiscall
QQmlMetaObject::methodReturnType(QQmlMetaObject *this,QQmlPropertyData *param_1,QByteArray *param_2)

{
  char cVar1;
  int iVar2;
  QQmlPropertyCache *pQVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 local_10 [12];
  
  uVar5 = (uint)*(ushort *)(param_1 + 6);
  if (*(ushort *)(param_1 + 6) == 0) {
    local_10._0_8_ = 0;
    local_10._8_4_ = 0;
    pQVar3 = (QQmlPropertyCache *)(*(ulong *)this & 0xfffffffffffffffc);
    if (((uint)*(ulong *)this >> 1 & 1) == 0) {
      for (; (int)*(short *)(param_1 + 4) < *(int *)(pQVar3 + 0x1c);
          pQVar3 = *(QQmlPropertyCache **)(pQVar3 + 0x10)) {
      }
      iVar2 = QQmlPropertyCache::createMetaObject(pQVar3);
      local_10 = QMetaObject::method(iVar2);
    }
    else {
      local_10 = QMetaObject::method((int)pQVar3);
    }
    uVar5 = QMetaMethod::returnType();
    pcVar4 = (char *)QMetaMethod::typeName();
    if (uVar5 == 0) {
      pQVar3 = (QQmlPropertyCache *)(*(ulong *)this & 0xfffffffffffffffc);
      if (pQVar3 == (QQmlPropertyCache *)0x0) {
        pQVar3 = (QQmlPropertyCache *)0x0;
      }
      else if (((uint)*(ulong *)this >> 1 & 1) == 0) {
        pQVar3 = (QQmlPropertyCache *)QQmlPropertyCache::createMetaObject(pQVar3);
      }
      QByteArray::QByteArray((QByteArray *)local_10,pcVar4,-1);
      cVar1 = FUN_002f72d8(pQVar3,(QByteArray *)local_10);
      FUN_001b9960((QByteArray *)local_10);
      if (cVar1 != '\0') {
        return 2;
      }
      if (param_2 == (QByteArray *)0x0) {
        return 0;
      }
      QByteArray::operator=(param_2,pcVar4);
      return 0;
    }
  }
  cVar1 = FUN_002f6f88(uVar5);
  if (cVar1 == '\0') {
    return uVar5;
  }
  return 2;
}

