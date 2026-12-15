// 功能：功能未能确认；可见对 QColor::invalidate、QVariant::type 的调用。
// rea decompile_all
// name: QCss::Declaration::colorValue
// address: 0x2ddcf4
// body: available
// range: 0x2ddcf4-0x2ddea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Declaration::colorValue(QPalette const&) const */

void QCss::Declaration::colorValue(QPalette *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  QColor *in_x8;
  long lVar5;
  undefined4 local_30;
  undefined8 local_2c;
  undefined2 local_24;
  int local_1c;
  Private aPStack_18 [8];
  QVariant aQStack_10 [16];
  
  if (*(int *)(*(long *)(*(long *)param_1 + 0x18) + 4) != 1) {
    QColor::invalidate(in_x8);
    return;
  }
  if ((*(uint *)(*(long *)param_1 + 0x28) & 0x3fffffff) != 0) {
    iVar2 = ::QVariant::type();
    if (iVar2 == 0x43) {
      FUN_0029d990(*(long *)param_1 + 0x20);
      return;
    }
    iVar2 = ::QVariant::type();
    if (iVar2 == 2) {
      ::QVariant::toInt((bool *)(*(long *)param_1 + 0x20));
      puVar3 = (undefined4 *)FUN_002e019c();
      uVar4 = *(undefined8 *)(puVar3 + 1);
      *(undefined4 *)in_x8 = *puVar3;
      *(undefined8 *)(in_x8 + 4) = uVar4;
      *(undefined2 *)(in_x8 + 0xc) = *(undefined2 *)(puVar3 + 3);
      return;
    }
  }
  FUN_002e04a0(aPStack_18,
               *(long *)(*(long *)param_1 + 0x18) +
               *(long *)(*(long *)(*(long *)param_1 + 0x18) + 0x10));
  FUN_002dd858(&local_30,aPStack_18);
  ::QVariant::~QVariant(aQStack_10);
  lVar5 = *(long *)param_1;
  if (local_1c == 2) {
    FUN_002e1260(aPStack_18);
    std::swap<QVariant::Private>((Private *)(lVar5 + 0x20),aPStack_18);
    ::QVariant::~QVariant((QVariant *)aPStack_18);
    puVar3 = (undefined4 *)FUN_002e019c();
    uVar1 = *puVar3;
    *(undefined8 *)(in_x8 + 4) = *(undefined8 *)(puVar3 + 1);
    *(undefined4 *)in_x8 = uVar1;
    local_24 = *(undefined2 *)(puVar3 + 3);
  }
  else {
    ::QVariant::QVariant((QVariant *)aPStack_18,0x43,&local_30,0);
    std::swap<QVariant::Private>((Private *)(lVar5 + 0x20),aPStack_18);
    ::QVariant::~QVariant((QVariant *)aPStack_18);
    *(undefined4 *)in_x8 = local_30;
    *(undefined8 *)(in_x8 + 4) = local_2c;
  }
  *(undefined2 *)(in_x8 + 0xc) = local_24;
  return;
}

