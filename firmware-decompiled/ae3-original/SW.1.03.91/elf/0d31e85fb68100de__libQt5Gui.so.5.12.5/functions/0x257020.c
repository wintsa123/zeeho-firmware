// 功能：功能未能确认；可见对 blittable、QBlittable::capabilities 的调用。
// rea decompile_all
// name: QBlittablePlatformPixmap::fill
// address: 0x257020
// body: available
// range: 0x257020-0x25715f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBlittablePlatformPixmap::fill(QColor const&) */

void __thiscall QBlittablePlatformPixmap::fill(QBlittablePlatformPixmap *this,QColor *param_1)

{
  char cVar1;
  int iVar2;
  QBlittable *pQVar3;
  ulong uVar4;
  long *plVar5;
  QImage *this_00;
  undefined8 local_20;
  undefined8 uStack_18;
  double local_10;
  double dStack_8;
  
  pQVar3 = (QBlittable *)blittable(this);
  uVar4 = QBlittable::capabilities(pQVar3);
  if ((uVar4 & 0x10) == 0) {
    iVar2 = QColor::alpha(param_1);
    if (iVar2 == 0xff) {
      pQVar3 = (QBlittable *)blittable(this);
      uVar4 = QBlittable::capabilities(pQVar3);
      if ((uVar4 & 1) != 0) {
        pQVar3 = (QBlittable *)blittable(this);
        QBlittable::unlock(pQVar3);
        plVar5 = (long *)blittable(this);
        local_20 = 0;
        uStack_18 = 0;
        local_10 = (double)*(int *)(this + 8);
        dStack_8 = (double)*(int *)(this + 0xc);
        (**(code **)(*plVar5 + 0x10))(plVar5,&local_20,param_1);
        return;
      }
    }
    iVar2 = QColor::alpha(param_1);
    if ((iVar2 != 0xff) && (cVar1 = (**(code **)(*(long *)this + 0x78))(this), cVar1 == '\0')) {
      FUN_002572e8(this + 0x38,0);
      if (*(long *)(this + 0x30) != 0) {
        *(undefined8 *)(this + 0x30) = 0;
        FUN_002572c0();
      }
      this[0x40] = (QBlittablePlatformPixmap)0x1;
    }
    pQVar3 = (QBlittable *)blittable(this);
    this_00 = (QImage *)QBlittable::lock(pQVar3);
    QImage::fill(this_00,param_1);
  }
  else {
    pQVar3 = (QBlittable *)blittable(this);
    QBlittable::unlock(pQVar3);
    plVar5 = (long *)blittable(this);
    local_20 = 0;
    uStack_18 = 0;
    local_10 = (double)*(int *)(this + 8);
    dStack_8 = (double)*(int *)(this + 0xc);
    (**(code **)(*plVar5 + 0x20))(plVar5,&local_20,param_1,3);
  }
  return;
}

