// 功能：功能未能确认；可见对 QPixmap::isNull、QPixmap::QPixmap 的调用。
// rea decompile_all
// name: QPixmapIconEngine::tryMatch
// address: 0x259904
// body: available
// range: 0x259904-0x259adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPixmapIconEngine::tryMatch(QSize const&, QIcon::Mode, QIcon::State) */

QPixmap * __thiscall
QPixmapIconEngine::tryMatch(QPixmapIconEngine *this,int *param_1,int param_3,int param_4)

{
  QPixmap *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  QPixmap *this_01;
  undefined8 local_20 [3];
  undefined8 local_8;
  
  this = this + 8;
  this_01 = (QPixmap *)0x0;
  for (uVar8 = 0; (int)uVar8 < *(int *)(*(long *)this + 4); uVar8 = uVar8 + 1) {
    lVar6 = FUN_0025af00(this,uVar8 & 0xffffffff);
    if ((*(int *)(lVar6 + 0x30) == param_3) && (*(int *)(lVar6 + 0x34) == param_4)) {
      if (this_01 == (QPixmap *)0x0) {
        FUN_0025be5c(this);
        this_01 = (QPixmap *)(*(long *)this + uVar8 * 0x38 + *(long *)(*(long *)this + 0x10));
      }
      else {
        FUN_0025be5c(this);
        iVar1 = *param_1;
        local_20[0] = 0xffffffffffffffff;
        iVar2 = param_1[1];
        this_00 = (QPixmap *)(*(long *)this + uVar8 * 0x38 + *(long *)(*(long *)this + 0x10));
        cVar5 = FUN_0025aebc(this_00 + 0x28,(QPixmap *)local_20);
        if ((cVar5 != '\0') && (cVar5 = QPixmap::isNull(this_00), cVar5 != '\0')) {
          QPixmap::QPixmap((QPixmap *)local_20,this_00 + 0x20,0,0);
          uVar7 = *(undefined8 *)(this_00 + 0x18);
          *(undefined8 *)(this_00 + 0x18) = local_8;
          local_8 = uVar7;
          QPixmap::~QPixmap((QPixmap *)local_20);
          uVar7 = QPixmap::size(this_00);
          *(undefined8 *)(this_00 + 0x28) = uVar7;
        }
        local_20[0] = 0xffffffffffffffff;
        iVar3 = *(int *)(this_00 + 0x28) * *(int *)(this_00 + 0x2c);
        cVar5 = FUN_0025aebc(this_01 + 0x28,(QPixmap *)local_20);
        if ((cVar5 != '\0') && (cVar5 = QPixmap::isNull(this_01), cVar5 != '\0')) {
          QPixmap::QPixmap((QPixmap *)local_20,this_01 + 0x20,0,0);
          uVar7 = *(undefined8 *)(this_01 + 0x18);
          *(undefined8 *)(this_01 + 0x18) = local_8;
          local_8 = uVar7;
          QPixmap::~QPixmap((QPixmap *)local_20);
          uVar7 = QPixmap::size(this_01);
          *(undefined8 *)(this_01 + 0x28) = uVar7;
        }
        iVar4 = *(int *)(this_01 + 0x28) * *(int *)(this_01 + 0x2c);
        if (iVar3 < iVar4) {
          if (iVar3 < iVar1 * iVar2) {
            this_00 = this_01;
          }
        }
        else if (iVar1 * iVar2 <= iVar4) {
          if (iVar3 != iVar4) {
            this_00 = this_01;
          }
        }
        this_01 = this_00;
      }
    }
  }
  return this_01;
}

