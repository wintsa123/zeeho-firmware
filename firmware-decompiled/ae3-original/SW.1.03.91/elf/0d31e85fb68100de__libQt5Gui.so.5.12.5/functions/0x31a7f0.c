// 功能：功能未能确认；可见对 QMatrix::setMatrix 的调用。
// rea decompile_all
// name: operator>>
// address: 0x31a7f0
// body: available
// range: 0x31a7f0-0x31a917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QMatrix&) */

QDataStream * operator>>(QDataStream *param_1,QMatrix *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_30;
  undefined4 uStack_2c;
  float local_28;
  undefined4 uStack_24;
  float local_20;
  undefined4 uStack_1c;
  float local_18;
  undefined4 uStack_14;
  float local_10;
  undefined4 uStack_c;
  float local_8;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x18) == 1) {
    QDataStream::operator>>(param_1,&local_30);
    QDataStream::operator>>(param_1,&local_28);
    QDataStream::operator>>(param_1,&local_20);
    QDataStream::operator>>(param_1,&local_18);
    QDataStream::operator>>(param_1,&local_10);
    QDataStream::operator>>(param_1,&local_8);
    dVar1 = (double)local_30;
    dVar2 = (double)local_28;
    dVar3 = (double)local_20;
    dVar4 = (double)local_18;
    dVar5 = (double)local_10;
    dVar6 = (double)local_8;
  }
  else {
    QDataStream::operator>>(param_1,(double *)&local_30);
    QDataStream::operator>>(param_1,(double *)&local_28);
    QDataStream::operator>>(param_1,(double *)&local_20);
    QDataStream::operator>>(param_1,(double *)&local_18);
    QDataStream::operator>>(param_1,(double *)&local_10);
    QDataStream::operator>>(param_1,(double *)&local_8);
    dVar1 = (double)CONCAT44(uStack_2c,local_30);
    dVar2 = (double)CONCAT44(uStack_24,local_28);
    dVar3 = (double)CONCAT44(uStack_1c,local_20);
    dVar4 = (double)CONCAT44(uStack_14,local_18);
    dVar5 = (double)CONCAT44(uStack_c,local_10);
    dVar6 = (double)CONCAT44(uStack_4,local_8);
  }
  QMatrix::setMatrix(param_2,dVar1,dVar2,dVar3,dVar4,dVar5,dVar6);
  return param_1;
}

