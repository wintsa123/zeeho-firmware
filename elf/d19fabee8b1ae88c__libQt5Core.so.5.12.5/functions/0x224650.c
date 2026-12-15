// 功能：QDateTimeParser：查找 AmPm。
// rea decompile_all
// name: QDateTimeParser::findAmPm
// address: 0x224650
// body: available
// range: 0x224650-0x2249db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::findAmPm(QString&, int, int*) const */

int __thiscall
QDateTimeParser::findAmPm(QDateTimeParser *this,QString *param_1,int param_2,int *param_3)

{
  QString *pQVar1;
  undefined4 *puVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  long lVar10;
  char local_40 [8];
  undefined4 *local_38;
  QString *local_30;
  QString *local_28;
  QString *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  piVar9 = (int *)sectionNode(this,param_2);
  if (*piVar9 != 1) {
    local_20 = (QString *)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QDateTimeParser::findAmPm Internal error");
    return -1;
  }
  lVar10 = *(long *)param_1;
  if (param_3 != (int *)0x0) {
    *param_3 = *(int *)(lVar10 + 4);
  }
  local_28 = (QString *)((ulong)*(uint *)(lVar10 + 4) << 0x20);
  local_30 = param_1;
  QStringRef::trimmed();
  if (local_18._4_4_ == 0) {
    return 4;
  }
  iVar4 = sectionMaxSize(this,param_2);
  local_30 = (QString *)&QArrayData::shared_null;
  local_28 = (QString *)&QArrayData::shared_null;
                    /* try { // try from 00224758 to 0022499f has its CatchHandler @ 002249dc */
  (**(code **)(*(long *)this + 0x30))(&local_38,this,0,piVar9[2] != 1);
  puVar2 = local_38;
  local_38 = (undefined4 *)local_30;
  local_30 = (QString *)puVar2;
  FUN_00198570(&local_38);
  (**(code **)(*(long *)this + 0x30))(&local_20,this,1,piVar9[2] != 1);
  pQVar1 = local_28;
  local_28 = local_20;
  local_20 = pQVar1;
  FUN_00198570(&local_20);
  QString::truncate((QString *)&local_30,iVar4);
  QString::truncate((QString *)&local_28,iVar4);
  iVar5 = QString::indexOf(param_1,(QString *)&local_30,0,0);
  if (iVar5 == 0) {
    iVar4 = 0;
    QString::operator=(param_1,(QString *)&local_30);
  }
  else {
    iVar5 = QString::indexOf(param_1,&local_28,0,0);
    if (iVar5 == 0) {
      iVar4 = 1;
      QString::operator=(param_1,(QString *)&local_28);
    }
    else {
      if (*(int *)(this + 0x8c) != 0) {
        iVar6 = QString::count(param_1,0x20,1);
        iVar5 = *(int *)(*(long *)param_1 + 4);
        if ((iVar6 != 0) || (iVar5 < iVar4)) {
          if (iVar5 < iVar4) {
            iVar4 = iVar5;
          }
          local_40[0] = '\0';
          local_40[1] = '\0';
          for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
            sVar3 = FUN_001d9994(param_1,iVar5);
            if (sVar3 != 0x20) {
              lVar10 = 0;
              do {
                if (local_40[lVar10] == '\0') {
                  pQVar1 = (QString *)&local_30 + lVar10 * 8;
                  uVar7 = FUN_001d9994(param_1,iVar5);
                  iVar6 = QString::indexOf(pQVar1,uVar7,0,1);
                  if (iVar6 == -1) {
                    uVar8 = FUN_001d9994(param_1,iVar5);
                    iVar6 = QChar::category(uVar8 & 0xffff);
                    if (iVar6 == 0xe) {
                      uVar8 = FUN_001d9994(param_1,iVar5);
                      uVar7 = QChar::toLower(uVar8 & 0xffff);
LAB_00224908:
                      iVar6 = QString::indexOf(pQVar1,uVar7,0,1);
                      if (iVar6 != -1) {
                        local_18 = CONCAT44(local_18._4_4_,iVar5);
                        local_20 = param_1;
                        uVar7 = FUN_001d9994(pQVar1,iVar6);
                        FUN_00227c6c(&local_20,uVar7);
                        goto LAB_00224990;
                      }
                    }
                    else {
                      uVar8 = FUN_001d9994(param_1,iVar5);
                      iVar6 = QChar::category(uVar8 & 0xffff);
                      if (iVar6 == 0xf) {
                        uVar8 = FUN_001d9994(param_1,iVar5);
                        uVar7 = QChar::toUpper(uVar8 & 0xffff);
                        goto LAB_00224908;
                      }
                    }
                    local_40[lVar10] = '\x01';
                    if ((local_40[0] != '\0') && (local_40[1] != '\0')) goto LAB_00224828;
                  }
                  else {
LAB_00224990:
                    QString::remove(pQVar1,iVar6,1);
                  }
                }
                if (lVar10 != 0) break;
                lVar10 = 1;
              } while( true );
            }
          }
          if (local_40[1] == '\0') {
            iVar4 = (local_40[0] == '\0') + 3;
          }
          else {
            iVar4 = (local_40[0] != '\0') + 2;
          }
          goto LAB_002247e0;
        }
      }
LAB_00224828:
      iVar4 = -1;
    }
  }
LAB_002247e0:
  FUN_00198570(&local_28);
  FUN_00198570((QString *)&local_30);
  return iVar4;
}

