// 功能：功能未能确认；可见对 QColor::invalidate、QBrush::QBrush 的调用。
// rea decompile_all
// name: operator>>
// address: 0x35a0d4
// body: available
// range: 0x35a0d4-0x35a2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPen&) */

QDataStream * operator>>(QDataStream *param_1,QPen *param_2)

{
  undefined8 uVar1;
  long lVar2;
  double dVar3;
  byte local_45;
  bool local_44;
  bool local_43;
  ushort local_42;
  double local_40;
  undefined8 local_38;
  double local_30;
  undefined8 *local_28;
  double local_20;
  undefined8 local_18;
  QColor aQStack_10 [16];
  
  local_45 = 0;
  local_40 = 0.0;
  QColor::invalidate(aQStack_10);
  QBrush::QBrush((QBrush *)&local_38);
  local_44 = false;
  local_43 = false;
  local_28 = &QArrayData::shared_null;
  local_20 = 0.0;
  local_30 = 2.0;
  if (*(int *)(param_1 + 0x18) < 9) {
    QDataStream::operator>>(param_1,(signed *)&local_18);
    local_42 = (ushort)(byte)local_18._0_1_;
  }
  else {
    QDataStream::operator>>(param_1,(short *)&local_42);
    QDataStream::operator>>(param_1,&local_44);
  }
  if (*(int *)(param_1 + 0x18) < 7) {
    QDataStream::operator>>(param_1,&local_45);
    operator>>(param_1,aQStack_10);
    QBrush::QBrush((QBrush *)&local_18,aQStack_10,1);
    uVar1 = local_38;
    local_38 = local_18;
    local_18 = uVar1;
    QBrush::~QBrush((QBrush *)&local_18);
    local_40 = (double)local_45;
  }
  else {
    QDataStream::operator>>(param_1,&local_40);
    operator>>(param_1,(QBrush *)&local_38);
    QDataStream::operator>>(param_1,&local_30);
    FUN_0035a504(param_1,&local_28);
    if (8 < *(int *)(param_1 + 0x18)) {
      QDataStream::operator>>(param_1,&local_20);
    }
  }
  if (*(int *)(param_1 + 0x18) < 0xd) {
    dVar3 = local_40;
    if (local_40 < 0.0) {
      dVar3 = -local_40;
    }
    local_43 = dVar3 <= 1e-12;
  }
  else {
    QDataStream::operator>>(param_1,&local_43);
  }
  QPen::detach(param_2);
  lVar2 = *(long *)param_2;
  *(double *)(lVar2 + 8) = local_40;
  QBrush::operator=((QBrush *)(lVar2 + 0x10),(QBrush *)&local_38);
  *(uint *)(lVar2 + 0x18) = local_42 & 0xf;
  *(uint *)(lVar2 + 0x1c) = local_42 & 0x30;
  *(uint *)(lVar2 + 0x20) = local_42 & 0x1c0;
  FUN_0035a348(lVar2 + 0x28,&local_28);
  *(double *)(lVar2 + 0x38) = local_30;
  *(byte *)(lVar2 + 0x40) = *(byte *)(lVar2 + 0x40) & 0xfc | local_44 & 1U | (local_43 & 1U) << 1;
  *(double *)(lVar2 + 0x30) = local_20;
  FUN_00326b94(&local_28);
  QBrush::~QBrush((QBrush *)&local_38);
  return param_1;
}

