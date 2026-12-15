// 功能：功能未能确认；可见对 QColor::invalidate、QVariant::userType 的调用。
// rea decompile_all
// name: QImageReader::backgroundColor
// address: 0x246b00
// body: available
// range: 0x246b00-0x246c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImageReader::backgroundColor() const */

void QImageReader::backgroundColor(void)

{
  char cVar1;
  int iVar2;
  long *in_x0;
  undefined4 *puVar3;
  undefined8 uVar4;
  QColor *in_x8;
  QVariant aQStack_20 [16];
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  cVar1 = FUN_002462d4(*in_x0);
  if ((cVar1 == '\0') ||
     (cVar1 = (**(code **)(**(long **)(*in_x0 + 0x20) + 0x40))(*(long **)(*in_x0 + 0x20),0xd),
     cVar1 == '\0')) {
    QColor::invalidate(in_x8);
  }
  else {
    (**(code **)(**(long **)(*in_x0 + 0x20) + 0x30))(aQStack_20,*(long **)(*in_x0 + 0x20),0xd);
    iVar2 = ::QVariant::userType();
    if (iVar2 == 0x43) {
      puVar3 = (undefined4 *)::QVariant::constData();
      uVar4 = *(undefined8 *)(puVar3 + 1);
      *(undefined4 *)in_x8 = *puVar3;
      *(undefined8 *)(in_x8 + 4) = uVar4;
      *(undefined2 *)(in_x8 + 0xc) = *(undefined2 *)(puVar3 + 3);
    }
    else {
      QColor::invalidate((QColor *)&local_10);
      cVar1 = ::QVariant::convert((int)aQStack_20,(void *)0x43);
      if (cVar1 == '\0') {
        QColor::invalidate(in_x8);
      }
      else {
        *(undefined4 *)in_x8 = local_10;
        *(undefined8 *)(in_x8 + 4) = local_c;
        *(undefined2 *)(in_x8 + 0xc) = local_4;
      }
    }
    ::QVariant::~QVariant(aQStack_20);
  }
  return;
}

