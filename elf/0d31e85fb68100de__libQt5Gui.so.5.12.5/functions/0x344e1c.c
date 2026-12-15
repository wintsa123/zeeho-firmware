// 功能：QPainterPath：添加 Ellipse。
// rea decompile_all
// name: QPainterPath::addEllipse
// address: 0x344e1c
// body: available
// range: 0x344e1c-0x344f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::addEllipse(QRectF const&) */

void __thiscall QPainterPath::addEllipse(QPainterPath *this,QRectF *param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined8 uVar4;
  undefined1 auStack_d4 [4];
  undefined8 local_d0;
  undefined8 uStack_c8;
  QPointF aQStack_c0 [16];
  QPointF aQStack_b0 [16];
  QPointF aQStack_a0 [16];
  QPointF aQStack_90 [16];
  QPointF aQStack_80 [16];
  QPointF aQStack_70 [16];
  QPointF aQStack_60 [16];
  QPointF aQStack_50 [16];
  QPointF aQStack_40 [16];
  QPointF aQStack_30 [16];
  QPointF aQStack_20 [16];
  QPointF aQStack_10 [16];
  
  cVar3 = FUN_0034144c(*(undefined8 *)param_1,*(undefined8 *)(param_1 + 8),
                       *(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
  if ((cVar3 != '\0') && (cVar3 = FUN_0034674c(param_1), cVar3 == '\0')) {
    FUN_003470b8(this);
    detach(this);
    iVar1 = *(int *)(*(long *)(*(long *)this + 8) + 4);
    memset(aQStack_c0,0,0xc0);
    uVar4 = 0xc076800000000000;
    local_d0 = FUN_003652fc(0,param_1,aQStack_c0,auStack_d4);
    uStack_c8 = uVar4;
    moveTo(this,(QPointF *)&local_d0);
    cubicTo(this,aQStack_c0,aQStack_b0,aQStack_a0);
    cubicTo(this,aQStack_90,aQStack_80,aQStack_70);
    cubicTo(this,aQStack_60,aQStack_50,aQStack_40);
    cubicTo(this,aQStack_30,aQStack_20,aQStack_10);
    bVar2 = *(byte *)(*(long *)this + 0x58);
    *(byte *)(*(long *)this + 0x58) = bVar2 & 0xf0 | bVar2 & 7 | 1 | (iVar1 < 2) << 3;
  }
  return;
}

