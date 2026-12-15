// 功能：QHighDpiScaling：初始化 HighDpiScaling。
// rea decompile_all
// name: QHighDpiScaling::initHighDpiScaling
// address: 0x22df28
// body: available
// range: 0x22df28-0x22e19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QHighDpiScaling::initHighDpiScaling() */

void QHighDpiScaling::initHighDpiScaling(void)

{
  char cVar1;
  byte bVar2;
  QDebug QVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  double dVar8;
  char local_29;
  QDebug local_28 [8];
  long local_20 [3];
  char *local_8;
  
  cVar1 = qEnvironmentVariableIsSet("QT_SCALE_FACTOR");
  if (cVar1 == '\0') {
    cVar1 = qEnvironmentVariableIsSet("QT_DEVICE_PIXEL_RATIO");
    if (cVar1 != '\0') {
      local_20[0] = 2;
      local_20[1] = 0;
      local_20[2] = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)local_20,
                 "Warning: %s is deprecated. Instead use:\n   %s to enable platform plugin controlled per-screen factors.\n   %s to set per-screen factors.\n   %s to set the application global scale factor."
                 ,"QT_DEVICE_PIXEL_RATIO","QT_AUTO_SCREEN_SCALE_FACTOR","QT_SCREEN_SCALE_FACTORS",
                 "QT_SCALE_FACTOR");
      iVar4 = qEnvironmentVariableIntValue("QT_DEVICE_PIXEL_RATIO",(bool *)0x0);
      if (0 < iVar4) {
        dVar8 = (double)iVar4;
        goto LAB_0022e008;
      }
    }
  }
  else {
    qgetenv("QT_SCALE_FACTOR");
    dVar8 = (double)QByteArray::toDouble((bool *)local_20);
    FUN_002016dc(local_20);
    if ((local_29 != '\0') && (0.0 < dVar8)) {
      lVar5 = FUN_0022deac();
      if (*(char *)(lVar5 + 0x10) != '\0') {
        lVar5 = FUN_0022deac();
        local_8 = *(char **)(lVar5 + 8);
        local_20[0] = 2;
        local_20[1] = 0;
        local_20[2] = 0;
        QMessageLogger::debug();
        uVar6 = FUN_001f37f0(local_28,"Apply ");
        puVar7 = (undefined8 *)FUN_001f37f0(uVar6,"QT_SCALE_FACTOR");
        QTextStream::operator<<((QTextStream *)*puVar7,dVar8);
        if (((QTextStream *)*puVar7)[0x20] != (QTextStream)0x0) {
          QTextStream::operator<<((QTextStream *)*puVar7,' ');
        }
        QDebug::~QDebug(local_28);
      }
      goto LAB_0022e008;
    }
  }
  dVar8 = 1.0;
LAB_0022e008:
  m_factor = dVar8;
  bVar2 = FUN_0022de64(dVar8,0x3ff0000000000000);
  m_globalScalingActive = (QDebug)(bVar2 ^ 1);
  cVar1 = QCoreApplication::testAttribute(0x15);
  if ((cVar1 == '\0') &&
     ((iVar4 = qEnvironmentVariableIntValue("QT_AUTO_SCREEN_SCALE_FACTOR",(bool *)local_28),
      local_28[0] == (QDebug)0x0 || (0 < iVar4)))) {
    QVar3 = (QDebug)QCoreApplication::testAttribute(0x14);
    if ((QVar3 == (QDebug)0x0) &&
       (((local_28[0] == (QDebug)0x0 || (QVar3 = local_28[0], iVar4 < 1)) &&
        (cVar1 = qEnvironmentVariableIsSet("QT_DEVICE_PIXEL_RATIO"), QVar3 = (QDebug)0x0,
        cVar1 != '\0')))) {
      qgetenv("QT_DEVICE_PIXEL_RATIO");
      iVar4 = qstrnicmp((char *)(local_20[0] + *(long *)(local_20[0] + 0x10)),
                        (long)*(int *)(local_20[0] + 4),"auto",-1);
      QVar3 = (QDebug)(iVar4 == 0);
      FUN_002016dc(local_20);
    }
  }
  else {
    QVar3 = (QDebug)0x0;
  }
  m_usePixelDensity = QVar3;
  m_pixelDensityScalingActive = 0;
  m_active = m_globalScalingActive;
  if (m_globalScalingActive == (QDebug)0x0) {
    m_active = QVar3;
  }
  return;
}

