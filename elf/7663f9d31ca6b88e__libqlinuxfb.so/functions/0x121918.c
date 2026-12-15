// 功能：功能未能确认；可见对 qgetenv、qEnvironmentVariableIsEmpty 的调用。
// rea decompile_all
// name: FUN_00121918
// address: 0x121918
// body: available
// range: 0x121918-0x121c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00121918(undefined8 *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  long local_50;
  undefined *local_48;
  int *local_40;
  undefined *local_38;
  QString aQStack_30 [16];
  undefined8 local_20;
  undefined4 local_18;
  QByteArray *local_10;
  char *pcStack_8;
  
  if (((DAT_001d3438 & 1) != 0) || (iVar5 = __cxa_guard_acquire(&DAT_001d3438), iVar5 == 0))
  goto LAB_001219ac;
  qgetenv("XDG_CURRENT_DESKTOP");
  if (*(int *)(local_50 + 4) == 0) {
    cVar4 = qEnvironmentVariableIsEmpty("KDE_FULL_SESSION");
    if (cVar4 == '\0') {
      DAT_001d3440 = (int *)&DAT_0019d390;
    }
    else {
      cVar4 = qEnvironmentVariableIsEmpty("GNOME_DESKTOP_SESSION_ID");
      if (cVar4 == '\0') {
        DAT_001d3440 = (int *)&DAT_0019d3b0;
      }
      else {
        qgetenv("DESKTOP_SESSION");
        iVar5 = QByteArray::lastIndexOf((char)(QByteArray *)&local_48,0x2f);
        if (iVar5 == -1) {
LAB_00121bb4:
          iVar5 = qstrcmp((QByteArray *)&local_48,"gnome");
          if (iVar5 == 0) {
            DAT_001d3440 = (int *)&DAT_0019d440;
          }
          else {
            iVar5 = qstrcmp((QByteArray *)&local_48,"xfce");
            if (iVar5 == 0) {
              DAT_001d3440 = (int *)&DAT_0019d460;
            }
            else {
              iVar5 = qstrcmp((QByteArray *)&local_48,"kde");
              if (iVar5 == 0) {
                DAT_001d3440 = (int *)&DAT_0019d480;
              }
              else {
                DAT_001d3440 = (int *)&DAT_0019d4a0;
              }
            }
          }
        }
        else {
          pcStack_8 = ".desktop";
          local_10 = (QByteArray *)&local_48;
          FUN_00121d78((QVariant *)&local_38,(QVariant *)&local_10);
          FUN_00121c84((QVariant *)&local_20,(QVariant *)&local_38);
          QSettings::QSettings((QSettings *)aQStack_30,(QVariant *)&local_20,1,0);
          FUN_0011fd84((QVariant *)&local_20);
          FUN_0011fcf0((QVariant *)&local_38);
          local_10 = (QByteArray *)&DAT_0019d3d0;
          QSettings::beginGroup(aQStack_30);
          FUN_0011fd84((QVariant *)&local_10);
          local_38 = &DAT_0019d408;
          local_20 = 0;
          local_18 = 0x80000000;
          QSettings::value(aQStack_30,(QVariant *)&local_38);
          QVariant::toByteArray();
          QVariant::~QVariant((QVariant *)&local_10);
          QVariant::~QVariant((QVariant *)&local_20);
          FUN_0011fd84((QVariant *)&local_38);
          if (local_40[1] == 0) {
            QByteArray::mid((int)(QByteArray *)&local_48,iVar5 + 1);
            puVar3 = local_48;
            local_48 = local_10;
            local_10 = (QByteArray *)puVar3;
            FUN_0011fcf0((QVariant *)&local_10);
            FUN_0011fcf0(&local_40);
            QSettings::~QSettings((QSettings *)aQStack_30);
            goto LAB_00121bb4;
          }
          DAT_001d3440 = local_40;
          local_40 = (int *)&QArrayData::shared_null;
          FUN_0011fcf0(&local_40);
          QSettings::~QSettings((QSettings *)aQStack_30);
        }
        FUN_0011fcf0((QByteArray *)&local_48);
      }
    }
  }
  else {
    QByteArray::toUpper_helper((QByteArray *)&local_50);
  }
  FUN_0011fcf0((QByteArray *)&local_50);
  __cxa_guard_release(&DAT_001d3438);
  __cxa_atexit(FUN_0011fcf0,&DAT_001d3440,&DAT_001d33a8);
LAB_001219ac:
  piVar2 = DAT_001d3440;
  *param_1 = DAT_001d3440;
  if ((*piVar2 != 0) && (*piVar2 != -1)) {
    do {
      cVar4 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar1) {
        *piVar2 = *piVar2 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  return param_1;
}

