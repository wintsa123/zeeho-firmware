// 功能：功能未能确认；可见对 QRawFont::QRawFont、QRawFont::setPixelSize 的调用。
// rea decompile_all
// name: qt_fontHasNarrowOutlines
// address: 0x2cfab0
// body: available
// range: 0x2cfab0-0x2cfc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_fontHasNarrowOutlines(QRawFont const&) */

undefined1 qt_fontHasNarrowOutlines(QRawFont *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  QRawFont aQStack_88 [8];
  QArrayData *local_80;
  QImage aQStack_78 [32];
  undefined8 local_58 [11];
  
  QRawFont::QRawFont(aQStack_88,param_1);
  FUN_002ce370();
  QRawFont::setPixelSize(aQStack_88,(double)DAT_0049c0fc);
  cVar2 = QRawFont::isValid(aQStack_88);
  uVar3 = 0;
  if (cVar2 == '\0') goto LAB_002cfb5c;
  local_58[0] = QString::fromLatin1_helper("O",1);
  QRawFont::glyphIndexesForString((QString *)aQStack_88);
  FUN_001f37ac((QTransform *)local_58);
  if (*(uint *)(local_80 + 4) == 0) {
LAB_002cfb38:
    uVar3 = 0;
  }
  else {
    if (1 < *(uint *)local_80) {
      if ((*(uint *)(local_80 + 8) & 0x7fffffff) == 0) {
        local_80 = (QArrayData *)QArrayData::allocate(4,8,0,2);
      }
      else {
        FUN_0023f430(&local_80,*(uint *)(local_80 + 4),*(uint *)(local_80 + 8) & 0x7fffffff,0);
      }
    }
    iVar1 = *(int *)(local_80 + *(long *)(local_80 + 0x10));
    if (iVar1 == 0) goto LAB_002cfb38;
    QTransform::QTransform((QTransform *)local_58);
    QRawFont::alphaMapForGlyph(aQStack_78,aQStack_88,iVar1,0,(QTransform *)local_58);
    uVar3 = FUN_002cdb04(aQStack_78);
    QImage::~QImage(aQStack_78);
  }
  cVar2 = FUN_001f3758(local_80);
  if (cVar2 == '\0') {
    QArrayData::deallocate(local_80,4,8);
  }
LAB_002cfb5c:
  QRawFont::~QRawFont(aQStack_88);
  return uVar3;
}

