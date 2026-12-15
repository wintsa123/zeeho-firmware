// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::isReadable 的调用。
// rea decompile_all
// name: FUN_00132b3c
// address: 0x132b3c
// body: available
// range: 0x132b3c-0x132d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant *
FUN_00132b3c(QVariant *param_1,QVariant *param_2,undefined8 param_3,int param_4,long *param_5)

{
  char cVar1;
  undefined4 uVar2;
  QString *pQVar3;
  QString *pQVar4;
  long lVar5;
  QSettings *pQVar6;
  long *plVar7;
  char *pcVar8;
  QSettings *local_30;
  QString aQStack_28 [8];
  QVariant aQStack_20 [8];
  uint local_18;
  QString *local_10;
  QVariant *local_8;
  
  pQVar3 = (QString *)FUN_0012c220(param_3);
  pQVar4 = (QString *)FUN_0013530c(param_3);
  do {
    if (pQVar4 == pQVar3) {
      *(undefined8 *)param_1 = 0;
      *(undefined4 *)(param_1 + 8) = 0x80000000;
      return param_1;
    }
    lVar5 = *param_5;
    if (*(int *)(lVar5 + 0x14) == 0) {
LAB_00132ba8:
      local_30 = (QSettings *)0x0;
LAB_00132bac:
      if (param_4 < 5) {
        pcVar8 = "/share/config/kdeglobals";
      }
      else {
        pcVar8 = "/kdeglobals";
      }
      FUN_0013520c(aQStack_20,pcVar8);
      local_10 = pQVar3;
      local_8 = aQStack_20;
      FUN_00135b8c(aQStack_28,(QFileInfo *)&local_10);
      QFileInfo::QFileInfo((QFileInfo *)&local_10,aQStack_28);
      cVar1 = QFileInfo::isReadable();
      QFileInfo::~QFileInfo((QFileInfo *)&local_10);
      if (cVar1 != '\0') {
        pQVar6 = operator_new(0x10);
        QSettings::QSettings(pQVar6,aQStack_28,1,0);
        local_30 = pQVar6;
        FUN_001359d0(param_5,pQVar3,&local_30);
      }
      FUN_0012c1dc(aQStack_28);
    }
    else {
      if (*(int *)(lVar5 + 0x20) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = qHash(pQVar3,*(uint *)(lVar5 + 0x24));
      }
      plVar7 = (long *)FUN_00135944(param_5,pQVar3,uVar2);
      if (*plVar7 == *param_5) goto LAB_00132ba8;
      local_30 = *(QSettings **)(*plVar7 + 0x18);
      if (local_30 == (QSettings *)0x0) goto LAB_00132bac;
    }
    if (local_30 != (QSettings *)0x0) {
      local_8 = (QVariant *)CONCAT44(local_8._4_4_,0x80000000);
      local_10 = (QString *)0x0;
      QSettings::value((QString *)local_30,param_2);
      QVariant::~QVariant((QVariant *)&local_10);
      if ((local_18 & 0x3fffffff) != 0) {
        QVariant::QVariant(param_1,aQStack_20);
        QVariant::~QVariant(aQStack_20);
        return param_1;
      }
      QVariant::~QVariant(aQStack_20);
    }
    pQVar3 = pQVar3 + 8;
  } while( true );
}

