// 功能：QPdfEnginePrivate：写入 Info。
// rea decompile_all
// name: QPdfEnginePrivate::writeInfo
// address: 0x34fc58
// body: available
// range: 0x34fc58-0x34fe1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::writeInfo() */

void __thiscall QPdfEnginePrivate::writeInfo(QPdfEnginePrivate *this)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  QDateTime aQStack_10 [8];
  undefined8 local_8;
  
  uVar3 = addXrefEntry(this,-1,true);
  *(undefined4 *)(this + 0x304) = uVar3;
  xprintf((char *)this,"<<\n/Title ");
  printString(this,(QString *)(this + 0x2c0));
  xprintf((char *)this,"\n/Creator ");
  printString(this,(QString *)(this + 0x2c8));
  xprintf((char *)this,"\n/Producer ");
  local_8 = QString::fromLatin1_helper("Qt 5.12.5",9);
  printString(this,(QString *)&local_8);
  FUN_001f37ac((QString *)&local_8);
  QDateTime::currentDateTime();
  QDateTime::time();
  local_8 = QDateTime::date();
  uVar5 = QDate::year();
  uVar6 = QDate::month();
  uVar7 = QDate::day();
  uVar8 = QTime::hour();
  uVar9 = QTime::minute();
  uVar10 = QTime::second();
  xprintf((char *)this,"\n/CreationDate (D:%d%02d%02d%02d%02d%02d",uVar5 & 0xffffffff,
          uVar6 & 0xffffffff,uVar7 & 0xffffffff,uVar8 & 0xffffffff,uVar9 & 0xffffffff,
          uVar10 & 0xffffffff);
  iVar4 = QDateTime::offsetFromUtc();
  uVar2 = iVar4 / 0xe10;
  uVar1 = (iVar4 / 0x3c) % 0x3c;
  if (iVar4 < 0) {
    pcVar11 = "-%02d\'%02d\')\n";
    uVar1 = -uVar1;
    uVar2 = -uVar2;
  }
  else {
    if (iVar4 == 0) {
      xprintf((char *)this,&DAT_004392f1,0,0);
      goto LAB_0034fdcc;
    }
    pcVar11 = "+%02d\'%02d\')\n";
  }
  xprintf((char *)this,pcVar11,(ulong)uVar2,(ulong)uVar1);
LAB_0034fdcc:
  xprintf((char *)this,&DAT_00439832);
  QDateTime::~QDateTime(aQStack_10);
  return;
}

