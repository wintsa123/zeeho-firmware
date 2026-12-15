// 功能：Parser：解析 Expr。
// rea decompile_all
// name: QCss::Parser::parseExpr
// address: 0x2db2b0
// body: available
// range: 0x2db2b0-0x2db3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Parser::parseExpr(QVector<QCss::Value>*) */

char __thiscall QCss::Parser::parseExpr(Parser *this,QVector *param_1)

{
  char cVar1;
  char cVar2;
  int local_30 [2];
  Private aPStack_28 [16];
  int local_18 [2];
  Private aPStack_10 [16];
  
  FUN_002e01c0((Value *)local_30);
  cVar1 = parseTerm(this,(Value *)local_30);
  if (cVar1 != '\0') {
    FUN_002e3594(param_1,(Value *)local_30);
    while( true ) {
      FUN_002e01c0(local_18);
      local_30[0] = local_18[0];
      std::swap<QVariant::Private>(aPStack_28,aPStack_10);
      ::QVariant::~QVariant((QVariant *)aPStack_10);
      cVar1 = parseNextOperator(this,(Value *)local_30);
      if (cVar1 == '\0') break;
      if (local_30[0] != 0) {
        FUN_002e3594(param_1,(Value *)local_30);
      }
      cVar2 = testTerm(this);
      if (cVar2 == '\0') goto LAB_002db3b4;
      FUN_002e01c0(local_18);
      local_30[0] = local_18[0];
      std::swap<QVariant::Private>(aPStack_28,aPStack_10);
      ::QVariant::~QVariant((QVariant *)aPStack_10);
      cVar1 = parseTerm(this,(Value *)local_30);
      if (cVar1 == '\0') break;
      FUN_002e3594(param_1,(Value *)local_30);
    }
  }
  cVar1 = '\0';
LAB_002db3b4:
  ::QVariant::~QVariant((QVariant *)aPStack_28);
  return cVar1;
}

