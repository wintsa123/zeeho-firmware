// 功能：功能未能确认；可见对 QLocale::firstDayOfWeek、QDate::QDate 的调用。
// rea decompile_all
// name: FUN_00111824
// address: 0x111824
// body: available
// range: 0x111824-0x111a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f4777b701c588b78bb52a3f1c2fdb8bdcea2371b7ee78336647b50e8503bf95
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00111824(long param_1,int param_2,int param_3,undefined8 param_4,char param_5)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  QDate aQStack_38 [8];
  undefined8 local_30;
  undefined8 local_28;
  undefined *local_20;
  undefined8 local_18;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  uVar7 = *(undefined8 *)(param_1 + 8);
  if (((param_5 == '\0') && (*(int *)(param_1 + 0xa0) == param_2)) &&
     (*(int *)(param_1 + 0xa4) == param_3)) {
    iVar2 = QLocale::firstDayOfWeek();
    iVar3 = QLocale::firstDayOfWeek();
    if (iVar2 == iVar3) {
      return 0;
    }
  }
  QDate::QDate(aQStack_38,param_3,param_2,1);
  QDate::dayOfWeek();
  QLocale::firstDayOfWeek();
  plVar1 = (long *)(param_1 + 0xb8);
  lVar8 = 0;
  local_30 = QDate::addDays((longlong)aQStack_38);
  uVar4 = QDate::currentDate();
  *(undefined8 *)(param_1 + 0xc0) = uVar4;
  do {
    puVar5 = (uint *)*plVar1;
    if (1 < *puVar5) {
      if ((puVar5[2] & 0x7fffffff) == 0) {
        lVar6 = QArrayData::allocate(8,8,0,2);
        *plVar1 = lVar6;
      }
      else {
        FUN_00111ee8(plVar1,puVar5[1],puVar5[2] & 0x7fffffff,0);
      }
    }
    lVar9 = *plVar1;
    uVar4 = QDate::addDays((longlong)&local_30);
    lVar6 = lVar8 * 8;
    lVar8 = lVar8 + 1;
    *(undefined8 *)(lVar9 + lVar6 + *(long *)(lVar9 + 0x10)) = uVar4;
  } while (lVar8 != 0x2a);
  QLocale::standaloneMonthName(&local_28,param_4,param_2,0);
  local_20 = &DAT_00114f80;
  local_18 = local_28;
  FUN_0010f9b4();
  QString::append((QString *)&local_18);
  QString::number(param_3,10);
  local_8 = local_18;
  FUN_0010f9b4();
  QString::append((QString *)&local_8);
  FUN_001114b8(uVar7,(QString *)&local_8);
  FUN_0010e024((QString *)&local_8);
  FUN_0010e024(auStack_10);
  FUN_0010e024((QString *)&local_18);
  FUN_0010e024(&local_20);
  FUN_0010e024(&local_28);
  return 1;
}

