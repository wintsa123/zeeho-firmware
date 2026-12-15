// 功能：QDateTime：设置 MSecsSinceEpoch。
// rea decompile_all
// name: QDateTime::setMSecsSinceEpoch
// address: 0x1d89cc
// body: available
// range: 0x1d89cc-0x1d8c97 inclusive
// range: 0x1d8cac-0x1d8cd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QDateTime::setMSecsSinceEpoch(long long) */

void __thiscall QDateTime::setMSecsSinceEpoch(QDateTime *this,longlong param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  long *plVar8;
  code *pcVar9;
  long lVar10;
  undefined4 local_38 [2];
  undefined4 local_30;
  int iStack_2c;
  int local_28;
  int local_24;
  undefined8 local_20;
  undefined8 local_18;
  QDate aQStack_10 [8];
  int local_8 [2];
  
  iVar2 = FUN_001d4f68();
  uVar3 = FUN_001d4f30(this);
  uVar5 = uVar3 & 0xfffffff1;
  switch(iVar2) {
  case 0:
    local_20 = 0x8000000000000000;
    local_38[0] = 0xffffffff;
    if (param_1 < 0) {
      tzset();
      FUN_001d3838(param_1 - (int)_timezone * 1000,(QDate *)&local_20,local_38);
      local_8[0] = 0;
    }
    else if (param_1 < 0x1f3a29bc819) {
      FUN_001d4b94(param_1,(QDate *)&local_20,local_38,(QDateTime *)local_8);
    }
    else {
      local_18 = 0x8000000000000000;
      local_30 = 0xffffffff;
      FUN_001d3838(param_1,(QDate *)&local_18,&local_30);
      QDate::getDate((QDate *)&local_18,&iStack_2c,&local_28,&local_24);
      if ((local_28 == 2) && (local_24 == 0x1d)) {
        local_24 = 0x1c;
      }
      QDate::QDate(aQStack_10,0x7f5,local_28,local_24);
      QDateTime((QDateTime *)local_8,aQStack_10,&local_30,1);
                    /* try { // try from 001d8c3c to 001d8c3f has its CatchHandler @ 001d8c98 */
      uVar6 = toMSecsSinceEpoch((QDateTime *)local_8);
      ~QDateTime((QDateTime *)local_8);
      FUN_001d4b94(uVar6,(QDate *)&local_20,local_38,(QDateTime *)local_8);
      lVar7 = QDate::daysTo(aQStack_10,(QDate *)&local_18);
      local_20 = QDate::addDays((QDate *)&local_20,lVar7);
    }
    FUN_001d7ab0(this,(QDate *)&local_20,local_38);
    param_1 = FUN_001d4f80(this);
    uVar5 = FUN_001d4f30(this);
    uVar5 = uVar5 & 0xffffff3f;
    if (local_8[0] == 1) {
      uVar5 = uVar5 | 0x80;
    }
    else if (local_8[0] == 0) {
      uVar5 = uVar5 | 0x40;
    }
    break;
  case 3:
    Data::detach((Data *)this);
    uVar3 = uVar3 & 0xffffff31;
    lVar10 = *(long *)this;
    if (param_1 < 0) {
      FUN_001da0bc(lVar10 + 0x18);
      plVar8 = *(long **)(lVar10 + 0x18);
      uVar5 = uVar3 | 0x40;
      lVar10 = *(long *)this;
      pcVar9 = *(code **)(*plVar8 + 0x48);
    }
    else {
      FUN_001da0bc(lVar10 + 0x18);
      cVar1 = (**(code **)(**(long **)(lVar10 + 0x18) + 0x60))(*(long **)(lVar10 + 0x18),param_1);
      lVar10 = *(long *)this;
      uVar5 = uVar3 | 0x40;
      if (cVar1 != '\0') {
        uVar5 = uVar3 | 0x80;
      }
      FUN_001da0bc(lVar10 + 0x18);
      plVar8 = *(long **)(lVar10 + 0x18);
      lVar10 = *(long *)this;
      pcVar9 = *(code **)(*plVar8 + 0x40);
    }
    uVar4 = (*pcVar9)(plVar8,param_1);
    *(undefined4 *)(lVar10 + 0xc) = uVar4;
  case 2:
    param_1 = param_1 + *(int *)(*(long *)this + 0xc) * 1000;
  case 1:
    uVar5 = uVar5 | 0xe;
  }
  if ((param_1 == (param_1 << 8) >> 8) && (cVar1 = Data::isShort((Data *)this), cVar1 != '\0')) {
    *(ulong *)this = *(ulong *)this & 0xff | param_1 << 8;
    *this = SUB41(uVar5,0);
  }
  else {
    Data::detach((Data *)this);
    plVar8 = *(long **)this;
    *plVar8 = param_1;
    *(uint *)(plVar8 + 1) = uVar5 & 0xfffffffe;
  }
  if (iVar2 == 0 || iVar2 == 3) {
    FUN_001d78c8(this);
  }
  return;
}

