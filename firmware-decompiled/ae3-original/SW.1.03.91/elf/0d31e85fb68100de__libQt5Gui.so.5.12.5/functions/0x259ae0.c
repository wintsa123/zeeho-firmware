// 功能：QPixmapIconEngine：添加 Pixmap。
// rea decompile_all
// name: QPixmapIconEngine::addPixmap
// address: 0x259ae0
// body: available
// range: 0x259ae0-0x259be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPixmapIconEngine::addPixmap(QPixmap const&, QIcon::Mode, QIcon::State) */

void __thiscall
QPixmapIconEngine::addPixmap
          (QPixmapIconEngine *this,QPixmap *param_1,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  QPixmap *this_00;
  undefined8 *local_38 [4];
  undefined8 *local_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  cVar1 = QPixmap::isNull(param_1);
  if (cVar1 == '\0') {
    local_38[0] = (undefined8 *)QPixmap::size(param_1);
    this_00 = (QPixmap *)tryMatch(this,(QPixmap *)local_38,param_3,param_4);
    if (this_00 != (QPixmap *)0x0) {
      QPixmap::size(param_1);
      cVar1 = FUN_0025aebc(this_00 + 0x28);
      if (cVar1 != '\0') {
        QPixmap::operator=(this_00,param_1);
        local_38[0] = *(undefined8 **)(this_00 + 0x20);
        if (local_38[0] == &QArrayData::shared_null) {
          return;
        }
        *(undefined8 **)(this_00 + 0x20) = &QArrayData::shared_null;
        FUN_001f37ac((QPixmap *)local_38);
        return;
      }
    }
    QPixmap::QPixmap((QPixmap *)local_38,param_1);
    local_18 = &QArrayData::shared_null;
    local_10 = QPixmap::size(param_1);
    local_8 = param_3;
    uStack_4 = param_4;
    FUN_0025bec4(this + 8,(QPixmap *)local_38);
    FUN_0025bb88((QPixmap *)local_38);
  }
  return;
}

