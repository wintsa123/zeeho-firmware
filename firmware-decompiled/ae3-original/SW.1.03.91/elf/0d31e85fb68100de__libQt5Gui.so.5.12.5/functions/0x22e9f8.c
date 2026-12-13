// 功能：QHighDpiScaling：设置 GlobalFactor。
// rea decompile_all
// name: QHighDpiScaling::setGlobalFactor
// address: 0x22e9f8
// body: available
// range: 0x22e9f8-0x22eb9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QHighDpiScaling::setGlobalFactor(double) */

void QHighDpiScaling::setGlobalFactor(double param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  QGuiApplication *pQVar5;
  double dVar6;
  long lVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  long local_28;
  undefined1 local_20 [16];
  undefined8 local_10;
  char *local_8;
  
  pQVar5 = (QGuiApplication *)FUN_0022de64(param_1,m_factor);
  if (((ulong)pQVar5 & 0xff) == 0) {
    QGuiApplication::allWindows(pQVar5);
    iVar1 = *(int *)(local_20._0_8_ + 8);
    iVar2 = *(int *)(local_20._0_8_ + 0xc);
    cVar3 = FUN_001f3758();
    if (cVar3 == '\0') {
      QListData::dispose((Data *)local_20._0_8_);
    }
    if (iVar2 != iVar1) {
      local_20._0_8_ = (Data *)0x2;
      local_20._8_8_ = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning
                (local_20,"QHighDpiScaling::setFactor: Should only be called when no windows exist."
                );
    }
    uVar4 = FUN_0022de64(param_1,0x3ff0000000000000);
    uVar4 = uVar4 & 0xff ^ 1;
    pQVar5 = (QGuiApplication *)(ulong)uVar4;
    m_globalScalingActive = (undefined1)uVar4;
    m_factor = param_1;
    if (uVar4 == 0) {
      m_factor = 1.0;
      pQVar5 = (QGuiApplication *)(ulong)m_screenFactorSet;
      m_globalScalingActive = 0;
      if (m_screenFactorSet == 0) {
        pQVar5 = (QGuiApplication *)(ulong)m_pixelDensityScalingActive;
      }
    }
    m_active = SUB81(pQVar5,0);
    QGuiApplication::screens(pQVar5);
    iVar1 = *(int *)(local_28 + 0xc);
    for (plVar8 = (long *)(local_28 + 0x10 + (long)*(int *)(local_28 + 8) * 8);
        plVar8 != (long *)(local_28 + 0x10 + (long)iVar1 * 8); plVar8 = plVar8 + 1) {
      lVar7 = *(long *)(*plVar8 + 8);
      auVar9 = QPlatformScreen::deviceIndependentGeometry(*(QPlatformScreen **)(lVar7 + 0x70));
      *(undefined1 (*) [16])(lVar7 + 0x88) = auVar9;
      auVar9 = (**(code **)(**(long **)(lVar7 + 0x70) + 0x20))();
      local_20 = auVar9;
      dVar6 = (double)scaleAndOrigin(*(QPlatformScreen **)(lVar7 + 0x70),(QPoint *)0x0);
      auVar9 = FUN_001fa3dc(1.0 / dVar6,local_20,*(undefined8 *)(lVar7 + 0x88));
      *(int *)(lVar7 + 0x98) = auVar9._0_4_;
      *(int *)(lVar7 + 0x9c) = auVar9._4_4_;
      *(int *)(lVar7 + 0xa0) = auVar9._8_4_;
      *(int *)(lVar7 + 0xa4) = auVar9._12_4_;
    }
    FUN_0020dfc0(&local_28);
  }
  return;
}

