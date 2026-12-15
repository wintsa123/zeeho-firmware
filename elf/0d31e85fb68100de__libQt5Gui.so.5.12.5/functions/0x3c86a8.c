// 功能：功能未能确认；可见对 QDataStream::status、QIODevice::isTransactionStarted 的调用。
// rea decompile_all
// name: FUN_003c86a8
// address: 0x3c86a8
// body: available
// range: 0x3c86a8-0x3c87bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QDataStream * FUN_003c86a8(QDataStream *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint local_2c;
  QDataStream *local_28;
  undefined4 local_20;
  int local_18 [2];
  undefined8 local_10;
  undefined4 local_8;
  
  local_28 = param_1;
  local_20 = QDataStream::status();
  if ((*(long *)(local_28 + 8) == 0) || (cVar1 = QIODevice::isTransactionStarted(), cVar1 == '\0'))
  {
    QDataStream::resetStatus();
  }
  FUN_003c8160(param_2,0);
  QDataStream::operator>>(param_1,(int *)&local_2c);
  uVar3 = 0;
  FUN_003c8038(param_2,local_2c);
  do {
    if (local_2c <= uVar3) {
LAB_003c8770:
      FUN_0029c2e0(&local_28);
      return param_1;
    }
    local_18[0] = -1;
    local_10 = 0;
    local_8 = 0x80000000;
    QDataStream::operator>>(param_1,local_18);
    operator>>(param_1,(QVariant *)&local_10);
    iVar2 = QDataStream::status();
    if (iVar2 != 0) {
      FUN_003c8160(param_2,0);
      QVariant::~QVariant((QVariant *)&local_10);
      goto LAB_003c8770;
    }
    FUN_003c85c4(param_2,local_18);
    uVar3 = uVar3 + 1;
    QVariant::~QVariant((QVariant *)&local_10);
  } while( true );
}

