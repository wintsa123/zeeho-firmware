// 功能：功能未能确认；可见对 tryMatch、QPixmap::isNull 的调用。
// rea decompile_all
// name: QPixmapIconEngine::bestMatch
// address: 0x259be8
// body: available
// range: 0x259be8-0x259e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPixmapIconEngine::bestMatch(QSize const&, QIcon::Mode, QIcon::State, bool) */

QPixmap * __thiscall
QPixmapIconEngine::bestMatch
          (QPixmapIconEngine *this,undefined8 param_1,uint param_3,int param_4,char param_5)

{
  bool bVar1;
  char cVar2;
  QPixmap *this_00;
  undefined8 uVar3;
  undefined4 uVar4;
  QPixmap aQStack_20 [24];
  undefined8 local_8;
  
  this_00 = (QPixmap *)tryMatch();
  if (this_00 == (QPixmap *)0x0) {
    bVar1 = param_4 == 0;
    if ((param_3 & 0xfffffffd) == 1) {
      uVar4 = 3;
      if (param_3 != 1) {
        uVar4 = 1;
      }
      this_00 = (QPixmap *)tryMatch(this,param_1,0,param_4);
      if ((((this_00 == (QPixmap *)0x0) &&
           (this_00 = (QPixmap *)tryMatch(this,param_1,2,param_4), this_00 == (QPixmap *)0x0)) &&
          (this_00 = (QPixmap *)tryMatch(this,param_1,param_3,bVar1), this_00 == (QPixmap *)0x0)) &&
         (((this_00 = (QPixmap *)tryMatch(this,param_1,0,bVar1), this_00 == (QPixmap *)0x0 &&
           (this_00 = (QPixmap *)tryMatch(this,param_1,2,bVar1), this_00 == (QPixmap *)0x0)) &&
          (this_00 = (QPixmap *)tryMatch(this,param_1,uVar4,param_4), this_00 == (QPixmap *)0x0))))
      goto LAB_00259cec;
    }
    else {
      this_00 = (QPixmap *)tryMatch(this,param_1,(ulong)(param_3 == 0) << 1,param_4);
      if (((this_00 == (QPixmap *)0x0) &&
          (this_00 = (QPixmap *)tryMatch(this,param_1,param_3,bVar1), this_00 == (QPixmap *)0x0)) &&
         ((this_00 = (QPixmap *)tryMatch(this,param_1,(ulong)(param_3 == 0) << 1,bVar1),
          this_00 == (QPixmap *)0x0 &&
          (((this_00 = (QPixmap *)tryMatch(this,param_1,1,param_4), this_00 == (QPixmap *)0x0 &&
            (this_00 = (QPixmap *)tryMatch(this,param_1,3,param_4), this_00 == (QPixmap *)0x0)) &&
           (this_00 = (QPixmap *)tryMatch(this,param_1,1,bVar1), this_00 == (QPixmap *)0x0)))))) {
        uVar4 = 3;
LAB_00259cec:
        this_00 = (QPixmap *)tryMatch(this,param_1,uVar4,bVar1);
        if (this_00 == (QPixmap *)0x0) {
          return (QPixmap *)0x0;
        }
      }
    }
  }
  if (param_5 == '\0') {
    cVar2 = QPixmap::isNull(this_00);
    if (cVar2 == '\0') {
      return this_00;
    }
  }
  else {
    if (*(int *)(this_00 + 0x28) == 0) {
      if (*(int *)(this_00 + 0x2c) == 0) goto LAB_00259dfc;
    }
    else if (*(int *)(this_00 + 0x28) < 0) goto LAB_00259dfc;
    if (-1 < *(int *)(this_00 + 0x2c)) {
      return this_00;
    }
  }
LAB_00259dfc:
  QPixmap::QPixmap(aQStack_20,this_00 + 0x20,0,0);
  uVar3 = *(undefined8 *)(this_00 + 0x18);
  *(undefined8 *)(this_00 + 0x18) = local_8;
  local_8 = uVar3;
  QPixmap::~QPixmap(aQStack_20);
  cVar2 = QPixmap::isNull(this_00);
  if (cVar2 == '\0') {
    uVar3 = QPixmap::size(this_00);
    *(undefined8 *)(this_00 + 0x28) = uVar3;
  }
  return this_00;
}

