// 功能：功能未能确认；可见对 QSupportedWritingSystems::QSupportedWritingSystems、QSupportedWritingSystems::setSupported 的调用。
// rea decompile_all
// name: QPlatformFontDatabase::writingSystemsFromTrueTypeBits
// address: 0x2d3f88
// body: available
// range: 0x2d3f88-0x2d41cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformFontDatabase::writingSystemsFromTrueTypeBits(unsigned int*, unsigned int*) */

void __thiscall
QPlatformFontDatabase::writingSystemsFromTrueTypeBits
          (QPlatformFontDatabase *this,uint *param_1,uint *param_2)

{
  byte bVar1;
  bool bVar2;
  QSupportedWritingSystems *in_x8;
  long lVar3;
  QSupportedWritingSystems aQStack_8 [8];
  
  QSupportedWritingSystems::QSupportedWritingSystems(in_x8);
  lVar3 = 0;
  bVar2 = false;
  do {
    bVar1 = (&DAT_00431ba6)[lVar3 * 2];
    if ((bVar1 != 0x7e) &&
       ((1 << (ulong)(bVar1 & 0x1f) & *(uint *)(this + (ulong)(bVar1 >> 5) * 4)) != 0)) {
      bVar1 = (&DAT_00431ba7)[lVar3 * 2];
      if ((bVar1 == 0x7f) ||
         ((1 << (ulong)(bVar1 & 0x1f) & *(uint *)(this + (long)((int)(uint)bVar1 >> 5) * 4)) != 0))
      {
        QSupportedWritingSystems::setSupported();
        bVar2 = true;
      }
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x22);
  if ((*param_1 & 0x93) != 0) {
    QSupportedWritingSystems::setSupported();
    bVar2 = true;
  }
  if ((*param_1 >> 2 & 1) != 0) {
    QSupportedWritingSystems::setSupported();
    bVar2 = true;
  }
  if ((*param_1 >> 3 & 1) != 0) {
    QSupportedWritingSystems::setSupported();
    bVar2 = true;
  }
  if ((*param_1 >> 5 & 1) != 0) {
    QSupportedWritingSystems::setSupported();
    bVar2 = true;
  }
  if ((*param_1 >> 6 & 1) != 0) {
    QSupportedWritingSystems::setSupported();
    bVar2 = true;
  }
  if ((*param_1 >> 0x10 & 1) != 0) {
    QSupportedWritingSystems::setSupported();
    bVar2 = true;
  }
  if ((*param_1 >> 8 & 1) != 0) {
    QSupportedWritingSystems::setSupported();
    bVar2 = true;
  }
  if ((*param_1 >> 0x12 & 1) != 0) {
    QSupportedWritingSystems::setSupported();
    bVar2 = true;
  }
  if ((*param_1 >> 0x14 & 1) != 0) {
    QSupportedWritingSystems::setSupported();
    bVar2 = true;
  }
  if ((*param_1 >> 0x11 & 1) != 0) {
    QSupportedWritingSystems::setSupported();
    bVar2 = true;
  }
  if ((*param_1 & 0x280000) != 0) {
    QSupportedWritingSystems::setSupported();
    bVar2 = true;
  }
  if ((int)*param_1 < 0) {
    QSupportedWritingSystems::QSupportedWritingSystems(aQStack_8);
    QSupportedWritingSystems::operator=(in_x8,aQStack_8);
    QSupportedWritingSystems::~QSupportedWritingSystems(aQStack_8);
  }
  else if (bVar2) {
    return;
  }
  QSupportedWritingSystems::setSupported();
  return;
}

