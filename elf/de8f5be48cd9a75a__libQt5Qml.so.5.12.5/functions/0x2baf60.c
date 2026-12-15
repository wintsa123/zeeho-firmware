// 功能：QQmlOpenMetaObject：设置 值。
// rea decompile_all
// name: QQmlOpenMetaObject::setValue
// address: 0x2baf60
// body: available
// range: 0x2baf60-0x2bb077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlOpenMetaObject::setValue(QByteArray const&, QVariant const&, bool) */

undefined8 __thiscall
QQmlOpenMetaObject::setValue
          (QQmlOpenMetaObject *this,QByteArray *param_1,QVariant *param_2,bool param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  QVariant aQStack_10 [16];
  
  lVar3 = FUN_002bb218(*(long *)(*(long *)(*(long *)(this + 0x38) + 0x20) + 0x30) + 8);
  if (lVar3 == *(long *)(*(long *)(*(long *)(*(long *)(this + 0x38) + 0x20) + 0x30) + 8)) {
    iVar2 = (**(code **)(*(long *)this + 0x28))
                      (this,*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10),&DAT_0038f243);
    iVar2 = iVar2 - **(int **)(*(long *)(*(long *)(this + 0x38) + 0x20) + 0x30);
  }
  else {
    iVar2 = *(int *)(lVar3 + 0x18);
  }
  if (iVar2 < 0) {
LAB_002bafec:
    uVar4 = 0;
  }
  else {
    if (!param_3) {
      FUN_002bb818(aQStack_10,*(undefined8 *)(this + 0x38),iVar2);
      cVar1 = ::QVariant::cmp(aQStack_10);
      ::QVariant::~QVariant(aQStack_10);
      if (cVar1 != '\0') goto LAB_002bafec;
    }
    FUN_002bb844(*(undefined8 *)(this + 0x38),iVar2,param_2);
    QMetaObject::activate
              (*(QObject **)(*(long *)(this + 0x38) + 0x18),
               iVar2 + *(int *)(*(long *)(*(long *)(*(long *)(this + 0x38) + 0x20) + 0x30) + 4),
               (void **)0x0);
    uVar4 = 1;
  }
  return uVar4;
}

