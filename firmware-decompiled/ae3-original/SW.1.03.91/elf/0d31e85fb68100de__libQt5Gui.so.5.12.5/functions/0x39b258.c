// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: QOpenGLConfig::gpuFeatures
// address: 0x39b258
// body: available
// range: 0x39b258-0x39b2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLConfig::gpuFeatures(QOpenGLConfig::Gpu const&, QString const&, QVersionNumber const&,
   QString const&, QJsonDocument const&) */

void QOpenGLConfig::gpuFeatures
               (Gpu *param_1,QString *param_2,QVersionNumber *param_3,QString *param_4,
               QJsonDocument *param_5)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *in_x8;
  undefined8 *local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  *in_x8 = &QHashData::shared_null;
  local_30 = &QArrayData::shared_null;
  cVar1 = FUN_0039aee4();
  if (cVar1 == '\0') {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning();
    uVar2 = FUN_0021c268(aQStack_28);
    FUN_001f33f4(uVar2,&local_30);
    QDebug::~QDebug(aQStack_28);
  }
  FUN_001f37ac(&local_30);
  return;
}

