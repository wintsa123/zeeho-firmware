// 功能：功能未能确认；可见对 QGradient::QGradient、QImage::QImage 的调用。
// rea decompile_all
// name: QBrush::detach
// address: 0x2f10a8
// body: available
// range: 0x2f10a8-0x2f124b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBrush::detach(Qt::BrushStyle) */

void __thiscall QBrush::detach(QBrush *this,uint param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  long local_8;
  
  uVar1 = *(uint *)(*(long *)this + 4);
  if ((((uVar1 == param_2) || (param_2 < 0xf && uVar1 < 0xf)) ||
      ((param_2 - 0xf < 3 && (uVar1 - 0xf < 3)))) && (iVar2 = FUN_001f36c0(), iVar2 == 1)) {
    *(uint *)(*(long *)this + 4) = param_2;
    return;
  }
  local_8 = 0;
  if (0xe < param_2) {
    if (param_2 < 0x12) {
      pvVar3 = operator_new(0xb0);
      FUN_002f278c();
      QGradient::QGradient((QGradient *)((long)pvVar3 + 0x70));
      if (*(int *)(*(long *)this + 4) - 0xfU < 3) {
        FUN_002f2bfc((QGradient *)((long)pvVar3 + 0x70),*(long *)this + 0x70);
      }
      goto LAB_002f1188;
    }
    if (param_2 == 0x18) {
      pvVar3 = operator_new(0xa0);
      FUN_002f278c();
      QImage::QImage((QImage *)((long)pvVar3 + 0x78));
      lVar4 = *(long *)this;
      *(undefined1 *)((long)pvVar3 + 0x98) = 0;
      iVar2 = *(int *)(lVar4 + 4);
      *(undefined8 *)((long)pvVar3 + 0x70) = 0;
      if (iVar2 == 0x18) {
        if (*(char *)(lVar4 + 0x98) == '\0') {
          uVar5 = FUN_002f33f0();
          FUN_002f27b4(pvVar3,uVar5);
        }
        else {
          uVar5 = FUN_002f27f4();
          FUN_002f3354(pvVar3,uVar5);
        }
      }
      goto LAB_002f1188;
    }
  }
  pvVar3 = operator_new(0x70);
  FUN_002f278c();
LAB_002f1188:
  FUN_002f3338(&local_8,pvVar3);
  FUN_001f38e0(local_8,1);
  lVar4 = *(long *)this;
  *(uint *)(local_8 + 4) = param_2;
  QColor::operator=((QColor *)(local_8 + 8),(QColor *)(lVar4 + 8));
  QTransform::operator=((QTransform *)(local_8 + 0x18),(QTransform *)(*(long *)this + 0x18));
  lVar4 = *(long *)this;
  *(long *)this = local_8;
  local_8 = lVar4;
  FUN_002f3314();
  return;
}

