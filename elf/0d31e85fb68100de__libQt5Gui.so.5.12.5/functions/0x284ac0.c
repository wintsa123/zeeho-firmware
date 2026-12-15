// 功能：QFontDatabase：添加 ApplicationFont。
// rea decompile_all
// name: QFontDatabase::addApplicationFont
// address: 0x284ac0
// body: available
// range: 0x284ac0-0x284bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontDatabase::addApplicationFont(QString const&) */

undefined4 QFontDatabase::addApplicationFont(QString *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *local_20;
  undefined8 *puStack_18;
  QFileInfo aQStack_10 [16];
  
  local_20 = &QArrayData::shared_null;
  QFileInfo::QFileInfo(aQStack_10,param_1);
  cVar2 = QFileInfo::isNativePath();
  QFileInfo::~QFileInfo(aQStack_10);
  if (cVar2 == '\0') {
    QFile::QFile((QFile *)aQStack_10,param_1);
    cVar2 = QFile::open(aQStack_10,1);
    if (cVar2 == '\0') {
      uVar3 = 0xffffffff;
      QFile::~QFile((QFile *)aQStack_10);
      goto LAB_00284b38;
    }
    QIODevice::readAll();
    puVar1 = local_20;
    local_20 = puStack_18;
    puStack_18 = puVar1;
    FUN_002016dc(&puStack_18);
    QFile::~QFile((QFile *)aQStack_10);
  }
  uVar4 = FUN_0027ee30();
  FUN_001fa2b0(aQStack_10,uVar4);
  uVar4 = FUN_0027ed6c();
  uVar3 = FUN_00282de4(uVar4,&local_20,param_1);
  FUN_001fa2ec(aQStack_10);
LAB_00284b38:
  FUN_002016dc(&local_20);
  return uVar3;
}

