// 功能：功能未能确认；可见对 QFile::QFile、QFileInfo::QFileInfo 的调用。
// rea decompile_all
// name: FUN_0025d45c
// address: 0x25d45c
// body: available
// range: 0x25d45c-0x25d6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025d45c(QFile *param_1,QString *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  undefined1 local_58 [8];
  QFileInfo aQStack_50 [8];
  QDateTime aQStack_48 [8];
  QDateTime aQStack_40 [8];
  QFileInfo aQStack_38 [8];
  QString aQStack_30 [8];
  QString aQStack_28 [8];
  QFileInfo *local_20;
  QFileInfo *pQStack_18;
  QString *local_10;
  undefined1 *puStack_8;
  
  QFile::QFile(param_1);
  param_1[0x20] = (QFile)0x0;
  FUN_0021e650((QFileInfo *)&local_10,"/icon-theme.cache");
  local_20 = (QFileInfo *)param_2;
  pQStack_18 = (QFileInfo *)&local_10;
  FUN_0025f9f0(aQStack_28,(QDateTime *)&local_20);
  QFileInfo::QFileInfo(aQStack_50,aQStack_28);
  FUN_001f37ac(aQStack_28);
  cVar1 = QFileInfo::exists();
  if (cVar1 != '\0') {
    QFileInfo::lastModified();
    QFileInfo::QFileInfo((QFileInfo *)&local_10,param_2);
    QFileInfo::lastModified();
    cVar1 = QDateTime::operator<((QDateTime *)aQStack_28,(QDateTime *)&local_20);
    QDateTime::~QDateTime((QDateTime *)&local_20);
    QFileInfo::~QFileInfo((QFileInfo *)&local_10);
    QDateTime::~QDateTime((QDateTime *)aQStack_28);
    if (cVar1 == '\0') {
      QFileInfo::absoluteFilePath();
      QFile::setFileName((QString *)param_1);
      FUN_001f37ac((QFileInfo *)&local_10);
      cVar1 = QFile::open(param_1,1);
      if (cVar1 != '\0') {
        uVar5 = QFile::size();
        *(undefined8 *)(param_1 + 0x18) = uVar5;
        lVar6 = QFileDevice::map(param_1,0,uVar5,0);
        *(long *)(param_1 + 0x10) = lVar6;
        if (lVar6 != 0) {
          sVar2 = FUN_0025f170(param_1,0);
          if (sVar2 == 1) {
            param_1[0x20] = (QFile)0x1;
            QFileInfo::lastModified();
            iVar3 = FUN_0025f1ac(param_1,8);
            iVar4 = FUN_0025f1ac(param_1,iVar3);
            iVar8 = 0;
            while( true ) {
              iVar3 = iVar3 + 4;
              if (iVar8 == iVar4) break;
              uVar7 = FUN_0025f1ac(param_1,iVar3);
              if (param_1[0x20] == (QFile)0x0) {
LAB_0025d6c0:
                param_1[0x20] = (QFile)0x0;
                break;
              }
              if (*(ulong *)(param_1 + 0x18) <= (uVar7 & 0xffffffff)) goto LAB_0025d6c0;
              local_58[0] = 0x2f;
              local_10 = param_2;
              puStack_8 = local_58;
              FUN_0025f084(aQStack_28,*(long *)(param_1 + 0x10) + (uVar7 & 0xffffffff),0xffffffff);
              local_20 = (QFileInfo *)&local_10;
              pQStack_18 = (QFileInfo *)aQStack_28;
              FUN_0025fa68(aQStack_30,(QDateTime *)&local_20);
              QFileInfo::QFileInfo(aQStack_38,aQStack_30);
              QFileInfo::lastModified();
              cVar1 = QDateTime::operator<(aQStack_48,aQStack_40);
              QDateTime::~QDateTime(aQStack_40);
              QFileInfo::~QFileInfo(aQStack_38);
              FUN_001f37ac(aQStack_30);
              FUN_001f37ac(aQStack_28);
              if (cVar1 != '\0') goto LAB_0025d6c0;
              iVar8 = iVar8 + 1;
            }
            QDateTime::~QDateTime(aQStack_48);
          }
        }
      }
    }
  }
  QFileInfo::~QFileInfo(aQStack_50);
  return;
}

