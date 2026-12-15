// 功能：功能未能确认；可见对 QDataStream::status、QIODevice::isTransactionStarted 的调用。
// rea decompile_all
// name: FUN_002f2f98
// address: 0x2f2f98
// body: available
// range: 0x2f2f98-0x2f30eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QDataStream * FUN_002f2f98(QDataStream *param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  QDataStream *pQVar4;
  uint uVar5;
  long lVar6;
  uint local_2c;
  QDataStream *local_28;
  undefined4 local_20;
  double local_18;
  QColor aQStack_10 [16];
  
  local_28 = param_1;
  local_20 = QDataStream::status();
  if ((*(long *)(local_28 + 8) == 0) || (cVar1 = QIODevice::isTransactionStarted(), cVar1 == '\0'))
  {
    QDataStream::resetStatus();
  }
  FUN_002f2da0(param_2,0);
  QDataStream::operator>>(param_1,(int *)&local_2c);
  if ((int)(*(uint *)(*param_2 + 8) & 0x7fffffff) < (int)local_2c) {
    FUN_002e0dc0(param_2,*(undefined4 *)(*param_2 + 4),local_2c,0);
  }
  cVar1 = FUN_002f296c(param_2);
  if ((cVar1 != '\0') && (lVar6 = *param_2, lVar3 = FUN_002f2a10(0,2), lVar6 != lVar3)) {
    *(byte *)(*param_2 + 0xb) = *(byte *)(*param_2 + 0xb) | 0x80;
  }
  uVar5 = 0;
  do {
    if (local_2c <= uVar5) {
LAB_002f30a4:
      FUN_0029c2e0(&local_28);
      return param_1;
    }
    local_18 = 0.0;
    QColor::invalidate(aQStack_10);
    pQVar4 = (QDataStream *)QDataStream::operator>>(param_1,&local_18);
    operator>>(pQVar4,aQStack_10);
    iVar2 = QDataStream::status();
    if (iVar2 != 0) {
      FUN_002f2da0(param_2,0);
      goto LAB_002f30a4;
    }
    uVar5 = uVar5 + 1;
    FUN_002f2e90(param_2,&local_18);
  } while( true );
}

