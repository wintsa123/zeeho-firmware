// 功能：功能未能确认；可见对 QTimeZone::QTimeZone、QDateTime::QDateTime 的调用。
// rea decompile_all
// name: operator>>
// address: 0x1d9164
// body: available
// range: 0x1d9164-0x1d93eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QDateTime&) */

QDataStream * operator>>(QDataStream *param_1,QDateTime *param_2)

{
  uint uVar1;
  QDataStream *pQVar2;
  undefined8 uVar3;
  QDateTime *this;
  undefined1 uVar4;
  int iVar5;
  signed local_51;
  undefined4 local_50;
  int local_4c;
  undefined8 local_48;
  QTimeZone aQStack_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_48 = 0x8000000000000000;
  local_51 = (signed)0x0;
  local_50 = 0xffffffff;
  local_4c = 0;
  QTimeZone::QTimeZone(aQStack_40);
  iVar5 = *(int *)(param_1 + 0x18);
  if (iVar5 < 0xf) {
    if (iVar5 == 0xd) {
      pQVar2 = (QDataStream *)operator>>(param_1,(QDate *)&local_48);
      pQVar2 = (QDataStream *)operator>>(pQVar2,(QTime *)&local_50);
      QDataStream::operator>>(pQVar2,&local_51);
      iVar5 = (int)(char)local_51;
      QDateTime::QDateTime((QDateTime *)&local_20,(QDate *)&local_48,(QTime *)&local_50,1);
      this = (QDateTime *)&local_18;
      uVar3 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = local_20;
      local_20 = uVar3;
      QDateTime::~QDateTime((QDateTime *)&local_20);
      QDateTime::toTimeSpec(this,param_2,iVar5);
      uVar3 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = local_18;
      local_18 = uVar3;
      goto LAB_001d9220;
    }
    if (iVar5 < 7) {
      pQVar2 = (QDataStream *)operator>>(param_1,(QDate *)&local_48);
      operator>>(pQVar2,(QTime *)&local_50);
      this = (QDateTime *)&local_8;
      QDateTime::QDateTime(this,(QDate *)&local_48,(QTime *)&local_50,0,local_4c);
      uVar3 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = local_8;
      local_8 = uVar3;
    }
    else {
      pQVar2 = (QDataStream *)operator>>(param_1,(QDate *)&local_48);
      pQVar2 = (QDataStream *)operator>>(pQVar2,(QTime *)&local_50);
      QDataStream::operator>>(pQVar2,&local_51);
      uVar1 = (byte)local_51 - 2 & 0xff;
      if (uVar1 < 3) {
        uVar4 = (&DAT_00360c69)[uVar1];
      }
      else {
        uVar4 = 0;
      }
      this = (QDateTime *)&local_10;
      QDateTime::QDateTime(this,(QDate *)&local_48,(QTime *)&local_50,uVar4,local_4c);
      uVar3 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = local_10;
      local_10 = uVar3;
    }
  }
  else {
                    /* try { // try from 001d91c4 to 001d93d7 has its CatchHandler @ 001d93ec */
    pQVar2 = (QDataStream *)operator>>(param_1,(QDate *)&local_48);
    pQVar2 = (QDataStream *)operator>>(pQVar2,(QTime *)&local_50);
    QDataStream::operator>>(pQVar2,&local_51);
    if (local_51 == (signed)0x2) {
      QDataStream::operator>>(param_1,&local_4c);
      this = (QDateTime *)&local_38;
      QDateTime::QDateTime(this,(QDate *)&local_48,(QTime *)&local_50,2,local_4c);
      uVar3 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = local_38;
      local_38 = uVar3;
    }
    else if (local_51 == (signed)0x3) {
      operator>>(param_1,aQStack_40);
      this = (QDateTime *)&local_30;
      QDateTime::QDateTime(this,(QDate *)&local_48,(QTime *)&local_50,aQStack_40);
      uVar3 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = local_30;
      local_30 = uVar3;
    }
    else {
      this = (QDateTime *)&local_28;
      QDateTime::QDateTime(this,(QDate *)&local_48,(QTime *)&local_50);
      uVar3 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = local_28;
      local_28 = uVar3;
    }
  }
LAB_001d9220:
  QDateTime::~QDateTime(this);
  QTimeZone::~QTimeZone(aQStack_40);
  return param_1;
}

