// 功能：功能未能确认；可见对 supportsOption、QVariant::userType 的调用。
// rea decompile_all
// name: QImageWriter::supportedSubTypes
// address: 0x24a750
// body: available
// range: 0x24a750-0x24a86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QImageWriter::supportedSubTypes() const */

void QImageWriter::supportedSubTypes(void)

{
  long lVar1;
  char cVar2;
  int iVar3;
  QImageWriter *in_x0;
  undefined8 *in_x8;
  code *pcVar4;
  QVariant aQStack_10 [16];
  
  cVar2 = supportsOption(in_x0,0xf);
  if (cVar2 == '\0') {
    *in_x8 = &QListData::shared_null;
  }
  else {
    (**(code **)(**(long **)(*(long *)in_x0 + 0x18) + 0x30))
              (aQStack_10,*(long **)(*(long *)in_x0 + 0x18),0xf);
    iVar3 = ::QVariant::userType();
    if (iVar3 == 0x31) {
      ::QVariant::constData();
      FUN_0020f158();
    }
    else {
      cVar2 = ::QVariant::convert((int)aQStack_10,(void *)0x31);
      if (cVar2 == '\0') {
        *in_x8 = &QListData::shared_null;
      }
      else {
        *in_x8 = &QListData::shared_null;
      }
      cVar2 = FUN_001f3758(&QListData::shared_null);
      if (cVar2 == '\0') {
        lVar1 = (long)_toStringList;
        pcVar4 = QAbstractItemModel::roleNames + (long)_DAT_004ff4dc * 8;
        while (QAbstractItemModel::roleNames + lVar1 * 8 != pcVar4) {
          pcVar4 = pcVar4 + -8;
          FUN_002016dc(pcVar4);
        }
        QListData::dispose((Data *)&QListData::shared_null);
      }
    }
    ::QVariant::~QVariant(aQStack_10);
  }
  return;
}

