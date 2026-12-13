// 功能：QQmlVMEMetaObject：设置 VmeMethod。
// rea decompile_all
// name: QQmlVMEMetaObject::setVmeMethod
// address: 0x2bc578
// body: available
// range: 0x2bc578-0x2bc61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlVMEMetaObject::setVmeMethod(int, QV4::Value const&) */

void __thiscall QQmlVMEMetaObject::setVmeMethod(QQmlVMEMetaObject *this,int param_1,Value *param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  long *plVar6;
  
  while (iVar1 = *(int *)(*(long *)(this + 0x40) + 0x1c), param_1 < iVar1) {
    this = (QQmlVMEMetaObject *)FUN_002beaf4(this);
  }
  lVar5 = *(long *)(this + 0xa0);
  if (lVar5 != 0) {
    uVar2 = *(ushort *)(lVar5 + 0x2c);
    uVar3 = *(ushort *)(lVar5 + 0x12);
    uVar4 = *(ushort *)(lVar5 + 0x20);
    plVar6 = (long *)propertyAndMethodStorageAsMemberData(this);
    if (plVar6 != (long *)0x0) {
      *(undefined8 *)
       (*plVar6 + (ulong)(((param_1 - iVar1) - ((uint)uVar2 + (uint)uVar3 + (uint)uVar4)) +
                         (uint)*(ushort *)(*(long *)(this + 0xa0) + 0x12)) * 8 + 0x10) =
           *(undefined8 *)param_2;
    }
  }
  return;
}

