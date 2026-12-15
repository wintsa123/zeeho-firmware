// 功能：功能未能确认；可见对 QString::indexOf、QUrl::QUrl 的调用。
// rea decompile_all
// name: FUN_003012d8
// address: 0x3012d8
// body: available
// range: 0x3012d8-0x3015bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003012d8(long *param_1,long *param_2,QString *param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  undefined8 *local_28;
  QUrl aQStack_20 [12];
  int local_14;
  long local_10;
  undefined8 uStack_8;
  
  iVar3 = QString::indexOf(param_3,0x3a,0,1);
  if (iVar3 != -1) {
    QUrl::QUrl((QUrl *)&local_28,param_2,0);
    QUrl::QUrl(aQStack_20,param_3,0);
    QUrl::resolved((QUrl *)&local_28);
    QUrl::toString(param_1,(QUrl *)&local_10,0);
    QUrl::~QUrl((QUrl *)&local_10);
    QUrl::~QUrl(aQStack_20);
    QUrl::~QUrl((QUrl *)&local_28);
    return param_1;
  }
  if (*(int *)(*(long *)param_3 + 4) == 0) {
    lVar6 = *param_2;
  }
  else {
    sVar2 = FUN_001f59b4(param_3,0);
    if ((sVar2 != 0x2f) && (iVar3 = QString::indexOf(param_2,0x2f,0,1), iVar3 != -1)) {
      QString::lastIndexOf(param_2,0x2f,0xffffffff,1);
      QString::leftRef((int)param_2);
      FUN_001d5efc(&local_10,".");
      cVar1 = QString::operator==(param_3,local_10,uStack_8);
      if (cVar1 != '\0') {
        QStringRef::toString();
        return param_1;
      }
      QString::QString((QString *)&local_28,*(int *)(*(long *)param_3 + 4) + local_14,0);
      local_10 = (long)local_28 + *(long *)((long)local_28 + 0x10);
      FUN_00309900(aQStack_20,&local_10);
      FUN_001d5f3c(param_3,&local_10);
      iVar7 = *(int *)((long)local_28 + 4);
      iVar3 = 0;
      while( true ) {
        FUN_001d5efc(&local_10,&DAT_00398dec);
        iVar3 = QString::indexOf((QString *)&local_28,local_10,uStack_8,iVar3,1);
        if (iVar3 == -1) break;
        iVar5 = iVar3 + 2;
        iVar4 = (int)(QString *)&local_28;
        if (iVar5 < iVar7) {
          sVar2 = FUN_001f59b4((QString *)&local_28,iVar5);
          if ((sVar2 == 0x2e) &&
             ((iVar3 + 3 == iVar7 || (sVar2 = FUN_001f59b4((QString *)&local_28), sVar2 == 0x2f))))
          {
            iVar5 = QString::lastIndexOf((QString *)&local_28,0x2f,iVar3 + -1,1);
            if (iVar5 == -1) break;
            iVar7 = iVar7 - ((iVar3 - iVar5) + 3);
            QString::remove(iVar4,iVar5 + 1);
            iVar3 = iVar5;
          }
          else {
LAB_00301560:
            sVar2 = FUN_001f59b4((QString *)&local_28,iVar5);
            if (sVar2 == 0x2f) goto LAB_00301584;
            iVar3 = iVar3 + 1;
          }
        }
        else {
          if (iVar5 != iVar7) goto LAB_00301560;
LAB_00301584:
          iVar7 = iVar7 + -2;
          QString::remove(iVar4,iVar3);
        }
      }
      *param_1 = (long)local_28;
      local_28 = &QArrayData::shared_null;
      FUN_001be5ec((QString *)&local_28);
      return param_1;
    }
    lVar6 = *(long *)param_3;
  }
  *param_1 = lVar6;
  FUN_001b9930();
  return param_1;
}

