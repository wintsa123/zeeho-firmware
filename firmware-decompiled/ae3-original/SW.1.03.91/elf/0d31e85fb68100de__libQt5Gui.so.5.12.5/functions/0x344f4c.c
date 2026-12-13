// 功能：QPainterPath：添加 Rect。
// rea decompile_all
// name: QPainterPath::addRect
// address: 0x344f4c
// body: available
// range: 0x344f4c-0x34505f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::addRect(QRectF const&) */

void __thiscall QPainterPath::addRect(QPainterPath *this,QRectF *param_1)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  double local_60;
  double dStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  double local_48;
  double local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  double local_30;
  double local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  double local_18;
  double dStack_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  cVar4 = FUN_0034144c(*(undefined8 *)param_1,*(undefined8 *)(param_1 + 8),
                       *(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
  if ((cVar4 != '\0') && (cVar4 = FUN_0034674c(param_1), cVar4 == '\0')) {
    FUN_003470b8(this);
    detach(this);
    local_18 = *(double *)param_1;
    dStack_10 = *(double *)(param_1 + 8);
    iVar2 = *(int *)(*(long *)(*(long *)this + 8) + 4);
    moveTo(this,(QPointF *)&local_18);
    local_30 = *(double *)param_1;
    dStack_58 = *(double *)(param_1 + 8);
    local_50 = 1;
    uStack_4c = 0;
    local_38 = 1;
    uStack_34 = 0;
    local_60 = local_30 + *(double *)(param_1 + 0x10);
    local_20 = 1;
    uStack_1c = 0;
    local_8 = 1;
    uStack_4 = 0;
    local_40 = dStack_58 + *(double *)(param_1 + 0x18);
    lVar1 = *(long *)this + 8;
    local_48 = local_60;
    local_28 = local_40;
    local_18 = local_30;
    dStack_10 = dStack_58;
    FUN_0031d614(lVar1,&local_60);
    FUN_0031d614(lVar1,&local_48);
    FUN_0031d614(lVar1,&local_30);
    FUN_0031d614(lVar1,(QPointF *)&local_18);
    bVar3 = *(byte *)(*(long *)this + 0x58);
    *(byte *)(*(long *)this + 0x58) = bVar3 & 0xf0 | bVar3 & 7 | 1 | (iVar2 < 2) << 3;
  }
  return;
}

