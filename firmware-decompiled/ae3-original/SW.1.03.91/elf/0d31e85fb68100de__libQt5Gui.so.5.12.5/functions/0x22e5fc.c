// 功能：QHighDpiScaling：更新 HighDpiScaling。
// rea decompile_all
// name: QHighDpiScaling::updateHighDpiScaling
// address: 0x22e5fc
// body: available
// range: 0x22e5fc-0x22e9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QHighDpiScaling::updateHighDpiScaling() */

void QHighDpiScaling::updateHighDpiScaling(void)

{
  char *pcVar1;
  long lVar2;
  char *__s;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  QPlatformScreen *pQVar8;
  size_t sVar9;
  QGuiApplication *this;
  long lVar10;
  Data *pDVar11;
  undefined8 *puVar12;
  QScreen *pQVar13;
  undefined8 *puVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  double in_d1;
  byte local_31;
  Data *local_30;
  long local_28;
  bool abStack_20 [8];
  long local_18;
  QString local_10 [8];
  undefined8 *local_8;
  
  cVar5 = QCoreApplication::testAttribute(0x15);
  if (cVar5 == '\0') {
    if ((m_usePixelDensity != '\0') && (m_pixelDensityScalingActive == '\0')) {
      QGuiApplication::screens((QGuiApplication *)&PTR_stderr_0048f000);
      puVar14 = local_8 + (long)*(int *)((long)local_8 + 0xc) + 2;
      puVar12 = local_8 + (long)*(int *)(local_8 + 1) + 2;
      do {
        if (puVar12 == puVar14) goto LAB_0022e6a0;
        pQVar8 = (QPlatformScreen *)QScreen::handle((QScreen *)*puVar12);
        screenSubfactor(pQVar8);
        in_d1 = 1.0;
        cVar5 = FUN_0022de64();
        puVar12 = puVar12 + 1;
      } while (cVar5 != '\0');
      m_pixelDensityScalingActive = '\x01';
LAB_0022e6a0:
      FUN_0020dfc0(&local_8);
    }
    cVar5 = qEnvironmentVariableIsSet("QT_SCREEN_SCALE_FACTORS");
    if (cVar5 != '\0') {
      qgetenv("QT_SCREEN_SCALE_FACTORS");
      QByteArray::split((char)(QString *)&local_8);
      FUN_002016dc((QString *)&local_8);
      lVar15 = 0;
      iVar3 = *(int *)(local_30 + 0xc);
      for (pDVar11 = local_30 + (long)*(int *)(local_30 + 8) * 8 + 0x10;
          pDVar11 != local_30 + (long)iVar3 * 8 + 0x10; pDVar11 = pDVar11 + 8) {
        iVar6 = QByteArray::lastIndexOf((char)pDVar11,0x3d);
        if (iVar6 < 1) {
          dVar16 = (double)QByteArray::toDouble((bool *)pDVar11);
          if (local_10[0] != (QString)0x0) {
            QGuiApplication::screens((QGuiApplication *)(ulong)(byte)local_10[0]);
            iVar6 = *(int *)((long)local_8 + 0xc);
            iVar4 = *(int *)(local_8 + 1);
            this = (QGuiApplication *)FUN_0020dfc0((QString *)&local_8);
            if ((int)lVar15 < iVar6 - iVar4) {
              QGuiApplication::screens(this);
              pQVar13 = (QScreen *)local_8[*(int *)(local_8 + 1) + lVar15 + 2];
              FUN_0020dfc0((QString *)&local_8);
              goto LAB_0022e820;
            }
          }
        }
        else {
          QByteArray::mid((int)pDVar11,0);
          QByteArray::mid((int)pDVar11,iVar6 + 1);
          dVar16 = (double)QByteArray::toDouble(abStack_20);
          if (local_31 == 0) {
            pQVar13 = (QScreen *)0x0;
          }
          else {
            QGuiApplication::screens((QGuiApplication *)(ulong)local_31);
            lVar2 = local_18 + 0x10;
            iVar6 = *(int *)(local_18 + 0xc);
            puVar14 = (undefined8 *)(lVar2 + (long)*(int *)(local_18 + 8) * 8);
            do {
              if (puVar14 == (undefined8 *)(lVar2 + (long)iVar6 * 8)) {
                pQVar13 = (QScreen *)0x0;
                break;
              }
              pQVar13 = (QScreen *)*puVar14;
              QScreen::name();
              cVar5 = QByteArray::isNull();
              if (cVar5 == '\0') {
                __s = (char *)(local_28 + *(long *)(local_28 + 0x10));
                if (__s == (char *)0x0) {
                  uVar7 = 0;
                }
                else {
                  lVar10 = 0;
                  do {
                    uVar7 = (uint)lVar10;
                    if (*(uint *)(local_28 + 4) <= uVar7) break;
                    pcVar1 = __s + lVar10;
                    lVar10 = lVar10 + 1;
                  } while (*pcVar1 != '\0');
                }
                if (__s != (char *)0x0 && uVar7 == 0xffffffff) {
                  sVar9 = strlen(__s);
                  uVar7 = (uint)sVar9;
                }
                QString::fromLocal8Bit_helper(__s,uVar7);
              }
              else {
                local_8 = &QArrayData::shared_null;
              }
              cVar5 = ::operator==(local_10,(QString *)&local_8);
              puVar14 = puVar14 + 1;
              FUN_001f37ac((QString *)&local_8);
              FUN_001f37ac(local_10);
            } while (cVar5 == '\0');
            FUN_0020dfc0(&local_18);
          }
          FUN_002016dc(abStack_20);
          FUN_002016dc(&local_28);
LAB_0022e820:
          if (pQVar13 != (QScreen *)0x0) {
            setScreenFactor(pQVar13,dVar16);
          }
        }
        lVar15 = lVar15 + 1;
      }
      cVar5 = FUN_001f3758(local_30);
      if (cVar5 == '\0') {
        iVar3 = *(int *)(local_30 + 8);
        pDVar11 = local_30 + (long)*(int *)(local_30 + 0xc) * 8 + 0x10;
        while (local_30 + (long)iVar3 * 8 + 0x10 != pDVar11) {
          pDVar11 = pDVar11 + -8;
          FUN_002016dc(pDVar11);
        }
        QListData::dispose(local_30);
      }
    }
    m_active = m_globalScalingActive;
    if ((m_globalScalingActive == '\0') && (m_active = m_screenFactorSet, m_screenFactorSet == '\0')
       ) {
      m_active = m_pixelDensityScalingActive;
    }
    pQVar13 = (QScreen *)QGuiApplication::primaryScreen();
    if (pQVar13 != (QScreen *)0x0) {
      pQVar8 = (QPlatformScreen *)QScreen::handle(pQVar13);
      dVar16 = (double)screenSubfactor(pQVar8);
      dVar17 = (double)(**(code **)(*(long *)pQVar8 + 0x40))(pQVar8);
      DAT_00498fe0 = in_d1 / dVar16;
      m_logicalDpi = dVar17 / dVar16;
    }
  }
  return;
}

