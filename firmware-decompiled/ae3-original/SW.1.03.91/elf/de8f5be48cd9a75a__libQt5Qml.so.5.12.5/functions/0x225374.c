// 功能：功能未能确认；可见对 QDateTime::fromString、QDateTime::isValid 的调用。
// rea decompile_all
// name: FUN_00225374
// address: 0x225374
// body: available
// range: 0x225374-0x225687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00225374(QString *param_1)

{
  QString *pQVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  ulong unaff_x26;
  ulong uVar8;
  undefined1 auVar9 [16];
  QTime aQStack_148 [8];
  undefined *local_140;
  undefined8 local_138;
  undefined *local_130;
  undefined *local_128;
  undefined *puStack_120;
  undefined *local_118;
  undefined *local_110;
  undefined *local_108;
  undefined *local_100;
  undefined *local_f8;
  undefined *local_f0;
  undefined *local_e8;
  undefined *local_e0;
  undefined *local_d8;
  undefined *local_d0;
  undefined *local_c8;
  undefined *local_c0;
  undefined *local_b8;
  undefined *local_b0;
  undefined *local_a8;
  undefined *local_a0;
  undefined *local_98;
  undefined *local_90;
  undefined *local_88;
  undefined *local_80;
  undefined *local_78;
  undefined *local_70;
  undefined *local_68;
  undefined *local_60;
  undefined *local_58;
  undefined *local_50;
  undefined *local_48;
  undefined *local_40;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  undefined *local_10;
  undefined *puStack_8;
  
  QDateTime::fromString((QDateTime *)&local_140,param_1,0);
  cVar3 = QDateTime::isValid();
  if (cVar3 == '\0') {
    QDateTime::fromString((QDateTime *)&local_128,param_1,1);
    puVar2 = local_140;
    local_140 = local_128;
    local_128 = puVar2;
    QDateTime::~QDateTime((QDateTime *)&local_128);
  }
  cVar3 = QDateTime::isValid();
  if (cVar3 == '\0') {
    QDateTime::fromString((QDateTime *)&local_128,param_1,8);
    puVar2 = local_140;
    local_140 = local_128;
    local_128 = puVar2;
    QDateTime::~QDateTime((QDateTime *)&local_128);
  }
  cVar3 = QDateTime::isValid();
  if (cVar3 == '\0') {
    local_128 = &DAT_00389900;
    puStack_120 = &DAT_00389930;
    local_118 = &DAT_00389968;
    local_110 = &DAT_003899a8;
    local_108 = &DAT_003899e0;
    local_100 = &DAT_00389a20;
    local_f8 = &DAT_00389a50;
    local_f0 = &DAT_00389a90;
    local_e8 = &DAT_00389ad0;
    local_e0 = &DAT_00389b10;
    local_d8 = &DAT_00389b58;
    local_d0 = &DAT_00389b88;
    local_c8 = &DAT_00389bc8;
    local_c0 = &DAT_00389c10;
    local_b8 = &DAT_00389c50;
    local_b0 = &DAT_00389c98;
    local_a8 = &DAT_00389cc8;
    local_a0 = &DAT_00389d08;
    local_98 = &DAT_00389d50;
    local_90 = &DAT_00389d88;
    local_88 = &DAT_00389dc8;
    local_80 = &DAT_00389e10;
    local_78 = &DAT_00389e40;
    local_70 = &DAT_00389e80;
    local_68 = &DAT_00389ec0;
    local_60 = &DAT_00389f00;
    local_58 = &DAT_00389f48;
    local_50 = &DAT_00389f78;
    local_48 = &DAT_00389fb8;
    local_40 = &DAT_0038a000;
    local_38 = &DAT_0038a040;
    local_30 = &DAT_0038a088;
    local_28 = &DAT_0038a0b8;
    local_20 = &DAT_0038a0f8;
    local_18 = &DAT_0038a140;
    lVar5 = 0;
    local_10 = &DAT_0038a178;
    puStack_8 = &DAT_0038a1b8;
    do {
      pQVar1 = (QString *)(&local_128 + lVar5);
      unaff_x26 = unaff_x26 & 0xffffffff00000000 | 5;
      iVar4 = QString::indexOf(pQVar1,unaff_x26,"hh:mm",0,1);
      if (iVar4 < 0) {
        local_138 = QDate::fromString(param_1,pQVar1);
        QTime::QTime(aQStack_148,0,0,0,0);
        QDateTime::QDateTime((QDateTime *)&local_130,&local_138,aQStack_148,1);
      }
      else {
        QDateTime::fromString(param_1,pQVar1);
      }
      puVar2 = local_140;
      local_140 = local_130;
      local_130 = puVar2;
      QDateTime::~QDateTime((QDateTime *)&local_130);
      cVar3 = QDateTime::isValid();
    } while ((cVar3 == '\0') && (lVar5 = lVar5 + 1, lVar5 != 0x25));
    ppuVar6 = &puStack_8;
    do {
      ppuVar7 = ppuVar6 + -1;
      FUN_001be5ec(ppuVar6);
      ppuVar6 = ppuVar7;
    } while (ppuVar7 != &local_130);
  }
  cVar3 = QDateTime::isValid();
  if (cVar3 == '\0') {
    uVar8 = 0x7ff8000000000000;
  }
  else {
    lVar5 = QDateTime::toMSecsSinceEpoch();
    uVar8 = FUN_00225328((double)lVar5);
  }
  QDateTime::~QDateTime((QDateTime *)&local_140);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar8;
  return auVar9;
}

