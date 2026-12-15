// 功能：功能未能确认；可见对 firstCppMetaObject、QMetaObject::method 的调用。
// rea decompile_all
// name: QQmlPropertyCache::resolve
// address: 0x2f77a4
// body: available
// range: 0x2f77a4-0x2f78fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyCache::resolve(QQmlPropertyData*) const */

void __thiscall QQmlPropertyCache::resolve(QQmlPropertyCache *this,QQmlPropertyData *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  char *pcVar6;
  long lVar7;
  int local_24;
  undefined1 local_20 [2] [16];
  
  param_1[3] = (QQmlPropertyData)((byte)param_1[3] & 0xbf);
  plVar5 = (long *)firstCppMetaObject(this);
  if (((byte)param_1[2] & 0x1e) == 2) {
    local_20[0] = QMetaObject::method((int)plVar5);
    pcVar6 = (char *)QMetaMethod::typeName();
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "";
    }
  }
  else {
    QMetaObject::property((int)plVar5);
    pcVar6 = (char *)QMetaProperty::typeName();
  }
  uVar2 = QMetaType::type(pcVar6);
  *(undefined2 *)(param_1 + 6) = uVar2;
  if (((byte)param_1[2] & 0x1e) != 2) {
    if (*(short *)(param_1 + 6) == 0) {
      lVar7 = *(long *)(this + 0x10);
      while ((lVar7 != 0 && ((plVar5 == (long *)0x0 || (((byte)this[0x80] >> 1 & 1) != 0))))) {
        plVar5 = *(long **)(lVar7 + 0x88);
        lVar7 = *(long *)(lVar7 + 0x10);
      }
      iVar3 = QMetaObject::propertyOffset();
      if ((plVar5 != (long *)0x0) &&
         (sVar1 = *(short *)(param_1 + 4), iVar4 = QMetaObject::propertyCount(),
         (int)sVar1 < iVar4 + iVar3)) {
        while( true ) {
          if (iVar3 <= *(short *)(param_1 + 4)) break;
          plVar5 = (long *)*plVar5;
          iVar3 = QMetaObject::propertyOffset();
        }
        local_20[0]._0_8_ = &local_24;
        local_24 = -1;
        QMetaObject::static_metacall(plVar5,0xb,*(short *)(param_1 + 4) - iVar3,local_20);
        iVar3 = local_24;
        if (local_24 == -1) {
          iVar3 = 0;
        }
        *(short *)(param_1 + 6) = (short)iVar3;
      }
    }
    FUN_002f70e0(*(undefined2 *)(param_1 + 6),param_1);
  }
  return;
}

