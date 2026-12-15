// 功能：功能未能确认；可见对 QVariant::QVariant、QV4::ExecutionEngine::toVariant 的调用。
// rea decompile_all
// name: QJSValue::toVariant
// address: 0x21416c
// body: available
// range: 0x21416c-0x2142f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSValue::toVariant() const */

void QJSValue::toVariant(void)

{
  char cVar1;
  QVariant *pQVar2;
  Value *this;
  Object *pOVar3;
  ulong uVar4;
  ulong uVar5;
  double dVar6;
  QVariant *in_x8;
  QString aQStack_8 [8];
  
  pQVar2 = (QVariant *)FUN_00214bf4();
  if (pQVar2 != (QVariant *)0x0) {
    ::QVariant::QVariant(in_x8,pQVar2);
    return;
  }
  this = (Value *)FUN_00212654();
  pOVar3 = QV4::Value::as<QV4::Object>(this);
  if (pOVar3 != (Object *)0x0) {
    QV4::ExecutionEngine::toVariant(*(Value **)(**(long **)pOVar3 + 8),(int)this,true);
    return;
  }
  cVar1 = FUN_00214ad8(this);
  if ((cVar1 != '\0') && (this != (Value *)0x0)) {
    FUN_00214b30(aQStack_8,this);
    ::QVariant::QVariant(in_x8,aQStack_8);
    FUN_001be5ec(aQStack_8);
    return;
  }
  uVar4 = *(ulong *)this;
  uVar5 = uVar4 >> 0x20;
  if (uVar5 == 0x30000) {
    ::QVariant::QVariant(in_x8,(int)uVar4 != 0);
    return;
  }
  if (uVar4 >> 0x2f < 7) {
    if (uVar5 == 0x28000) {
      ::QVariant::QVariant(in_x8,0x33,(void *)0x0);
      return;
    }
    *(undefined8 *)in_x8 = 0;
    *(undefined4 *)(in_x8 + 8) = 0x80000000;
    return;
  }
  if (uVar5 == 0x38000) {
LAB_00214294:
    ::QVariant::QVariant(in_x8,*(int *)this);
  }
  else {
    if (uVar4 >> 0x32 != 0) {
      dVar6 = (double)(uVar4 ^ 0xfffc000000000000);
      if ((dVar6 == (double)(int)dVar6) && ((dVar6 != 0.0 || (-1 < (long)dVar6)))) {
        *(ulong *)this = (ulong)(uint)(int)dVar6 | 0x3800000000000;
        goto LAB_00214294;
      }
    }
    if (uVar5 == 0x38000) {
      dVar6 = (double)(int)uVar4;
    }
    else {
      dVar6 = (double)(uVar4 ^ 0xfffc000000000000);
    }
    ::QVariant::QVariant(in_x8,dVar6);
  }
  return;
}

