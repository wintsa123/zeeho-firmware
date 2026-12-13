// 功能：功能未能确认；可见对 isNull、QPixmap 的调用。
// rea decompile_all
// name: QPixmap::scaledToHeight
// address: 0x251da0
// body: available
// range: 0x251da0-0x251e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPixmap::scaledToHeight(int, Qt::TransformationMode) const */

QPixmap * QPixmap::scaledToHeight(QPixmap *param_1,QPixmap *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  QTransform *this;
  double dVar2;
  char local_58 [24];
  char *local_40;
  
  cVar1 = isNull(param_2);
  if (cVar1 == '\0') {
    if (param_3 < 1) {
      QPixmap(param_1);
    }
    else {
      this = (QTransform *)height(param_2);
      dVar2 = (double)param_3 / (double)(int)this;
      QTransform::fromScale(this,dVar2,dVar2);
      transformed(param_1,param_2,local_58,param_4);
    }
  }
  else {
    local_58[0] = '\x02';
    local_58[1] = '\0';
    local_58[2] = '\0';
    local_58[3] = '\0';
    local_58[4] = '\0';
    local_58[5] = '\0';
    local_58[6] = '\0';
    local_58[7] = '\0';
    local_58[8] = '\0';
    local_58[9] = '\0';
    local_58[10] = '\0';
    local_58[0xb] = '\0';
    local_58[0xc] = '\0';
    local_58[0xd] = '\0';
    local_58[0xe] = '\0';
    local_58[0xf] = '\0';
    local_40 = "default";
    local_58[0x10] = '\0';
    local_58[0x11] = '\0';
    local_58[0x12] = '\0';
    local_58[0x13] = '\0';
    local_58[0x14] = '\0';
    local_58[0x15] = '\0';
    local_58[0x16] = '\0';
    local_58[0x17] = '\0';
    QMessageLogger::warning(local_58,"QPixmap::scaleHeight: Pixmap is a null pixmap");
    local_58[0] = '\0';
    local_58[1] = '\0';
    local_58[2] = '\0';
    local_58[3] = '\0';
    local_58[4] = '\0';
    local_58[5] = '\0';
    local_58[6] = '\0';
    local_58[7] = '\0';
    local_58[8] = -1;
    local_58[9] = -1;
    local_58[10] = -1;
    local_58[0xb] = -1;
    local_58[0xc] = -1;
    local_58[0xd] = -1;
    local_58[0xe] = -1;
    local_58[0xf] = -1;
    copy((QRect *)param_2);
  }
  return param_1;
}

