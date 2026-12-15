// 功能：功能未能确认；可见对 qstrcpy、StringTableGenerator::getStringId 的调用。
// rea decompile_all
// name: QV4::Compiler::JSUnitGenerator::generateHeader
// address: 0x1d7fc0
// body: available
// range: 0x1d7fc0-0x1d8563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::JSUnitGenerator::generateHeader(QV4::Compiler::JSUnitGenerator::GeneratorOption,
   QSpecialInteger<QLittleEndianStorageType<unsigned int> >*, unsigned int*) */

void QV4::Compiler::JSUnitGenerator::generateHeader
               (char *param_1,StringTableGenerator *param_2,int param_3,long param_4,int *param_5)

{
  long lVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  memset(param_1 + 8,0,0xf0);
  param_1[0] = 'q';
  param_1[1] = 'v';
  param_1[2] = '4';
  param_1[3] = 'c';
  param_1[4] = 'd';
  param_1[5] = 'a';
  param_1[6] = 't';
  param_1[7] = 'a';
  *(uint *)(param_1 + 0x6c) = *(uint *)(*(long *)(param_2 + 0x28) + 0x48) | 1;
  param_1[8] = ' ';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\x05';
  param_1[0xd] = '\f';
  param_1[0xe] = '\x05';
  param_1[0xf] = '\0';
  qstrcpy(param_1 + 0x1c,"7b47350736f46c59d81238d3d6284358a652983b");
  lVar16 = *(long *)(param_2 + 0x28);
  lVar15 = lVar16 + 8;
  lVar1 = lVar16 + 0x10;
  param_1[0x4c] = '\0';
  param_1[0x4d] = '\0';
  param_1[0x4e] = '\0';
  param_1[0x4f] = '\0';
  param_1[0x50] = '\0';
  param_1[0x51] = '\0';
  param_1[0x52] = '\0';
  param_1[0x53] = '\0';
  param_1[0x54] = '\0';
  param_1[0x55] = '\0';
  param_1[0x56] = '\0';
  param_1[0x57] = '\0';
  param_1[0x58] = '\0';
  param_1[0x59] = '\0';
  param_1[0x5a] = '\0';
  param_1[0x5b] = '\0';
  param_1[0x5c] = '\0';
  param_1[0x5d] = '\0';
  param_1[0x5e] = '\0';
  param_1[0x5f] = '\0';
  param_1[0x60] = '\0';
  param_1[0x61] = '\0';
  param_1[0x62] = '\0';
  param_1[99] = '\0';
  param_1[100] = '\0';
  param_1[0x65] = '\0';
  param_1[0x66] = '\0';
  param_1[0x67] = '\0';
  param_1[0x68] = '\0';
  param_1[0x69] = '\0';
  param_1[0x6a] = '\0';
  param_1[0x6b] = '\0';
  iVar4 = FUN_001c02bc(lVar15);
  lVar14 = *(long *)(lVar16 + 0x18);
  lVar2 = *(long *)(lVar16 + 0x20);
  iVar5 = *(int *)(lVar14 + 4);
  *(int *)(param_1 + 0x78) = iVar4;
  param_1[0x7c] = -8;
  param_1[0x7d] = '\0';
  param_1[0x7e] = '\0';
  param_1[0x7f] = '\0';
  iVar4 = iVar4 * 4 + 0xf8;
  *(int *)(param_1 + 0x80) = iVar5;
  *(int *)(param_1 + 0x84) = iVar4;
  iVar4 = iVar4 + iVar5 * 4;
  iVar5 = *(int *)(lVar2 + 4);
  *(int *)(param_1 + 0x88) = iVar5;
  *(int *)(param_1 + 0x8c) = iVar4;
  iVar4 = iVar4 + iVar5 * 4;
  iVar5 = FUN_001c02bc(lVar1);
  *(int *)(param_1 + 0x90) = iVar5;
  *(int *)(param_1 + 0x94) = iVar4;
  iVar4 = iVar4 + iVar5 * 4;
  iVar5 = FUN_001c02bc(param_2 + 0x30);
  iVar7 = *(int *)(*(long *)(param_2 + 0x38) + 4);
  iVar8 = *(int *)(*(long *)(param_2 + 0x40) + 4);
  *(int *)(param_1 + 0x98) = iVar5;
  *(int *)(param_1 + 0x9c) = iVar4;
  iVar4 = iVar4 + iVar5 * 4;
  *(int *)(param_1 + 0xa4) = iVar4;
  iVar5 = 0;
  *(int *)(param_1 + 0xa0) = iVar7;
  *(int *)(param_1 + 0xa8) = iVar8;
  uVar6 = iVar4 + iVar7 * 4 + 0xfU & 0xfffffff0;
  *(uint *)(param_1 + 0xac) = uVar6;
  iVar4 = uVar6 + iVar8 * 8;
  iVar7 = *(int *)(*(long *)(param_2 + 0x50) + 4);
  *(int *)(param_1 + 0xb0) = iVar7;
  *(int *)(param_1 + 0xb4) = iVar4;
  iVar4 = iVar4 + iVar7 * 4;
  lVar13 = *(long *)(param_2 + 0x48);
  *param_5 = iVar4;
  uVar6 = iVar4 + *(int *)(lVar13 + 4) + 7U & 0xfffffff8;
  iVar4 = *(int *)(*(long *)(param_2 + 0x58) + 4);
  *(int *)(param_1 + 0xb8) = iVar4;
  *(uint *)(param_1 + 0xbc) = uVar6;
  iVar4 = uVar6 + iVar4 * 0x10;
  iVar7 = *(int *)(*(long *)(lVar16 + 0x50) + 4);
  *(int *)(param_1 + 0xc0) = iVar7;
  *(int *)(param_1 + 0xc4) = iVar4;
  uVar6 = iVar4 + iVar7 * 0x14 + 7U & 0xfffffff8;
  iVar4 = *(int *)(*(long *)(lVar16 + 0x58) + 4);
  *(int *)(param_1 + 200) = iVar4;
  *(uint *)(param_1 + 0xcc) = uVar6;
  uVar6 = uVar6 + iVar4 * 0x14 + 7 & 0xfffffff8;
  iVar4 = *(int *)(*(long *)(lVar16 + 0x60) + 4);
  *(int *)(param_1 + 0xd0) = iVar4;
  *(uint *)(param_1 + 0xd4) = uVar6;
  iVar7 = *(int *)(*(long *)(lVar16 + 0x68) + 4);
  uVar6 = uVar6 + iVar4 * 0x14 + 7 & 0xfffffff8;
  *(int *)(param_1 + 0xd8) = iVar7;
  *(uint *)(param_1 + 0xdc) = uVar6;
  iVar4 = uVar6 + iVar7 * 0x10;
  iVar7 = FUN_001c02bc(lVar16 + 0x70);
  *(int *)(param_1 + 0xe0) = iVar7;
  *(int *)(param_1 + 0xe4) = iVar4;
  uVar6 = iVar4 + iVar7 * 4 + 7U & 0xfffffff8;
  for (uVar17 = 0; iVar4 = FUN_001c02bc(lVar15), (int)uVar17 < iVar4; uVar17 = uVar17 + 1) {
    plVar10 = (long *)FUN_001c02cc(lVar15,uVar17 & 0xffffffff);
    lVar13 = *plVar10;
    *(uint *)(param_4 + uVar17 * 4) = uVar6;
    iVar7 = FUN_001c02bc(lVar13 + 0x40);
    iVar8 = FUN_001c02bc(lVar13 + 0x48);
    iVar4 = *(int *)(*(long *)(lVar13 + 0x80) + 4);
    iVar7 = ((iVar8 + iVar7 + *(int *)(*(long *)(lVar13 + 0x70) + 4) +
             *(int *)(*(long *)(lVar13 + 0x88) + 4) * 2) * 4 + 0x37U & 0xfffffff8) +
            (iVar4 + 7U & 0xfffffff8);
    uVar6 = uVar6 + iVar7;
    iVar5 = iVar5 + (iVar7 - iVar4);
  }
  iVar7 = *(int *)(lVar14 + 4);
  param_4 = param_4 + (long)iVar4 * 4;
  for (lVar15 = 0; (int)lVar15 < iVar7; lVar15 = lVar15 + 1) {
    lVar13 = *(long *)(lVar14 + 0x10);
    *(uint *)(param_4 + lVar15 * 4) = uVar6;
    lVar13 = lVar14 + lVar13 + lVar15 * 0x18;
    uVar6 = uVar6 + ((*(int *)(*(long *)(lVar13 + 0x10) + 4) + *(int *)(*(long *)(lVar13 + 8) + 4))
                     * 0xc + 0x1fU & 0xfffffff8);
  }
  param_4 = param_4 + (long)iVar7 * 4;
  iVar4 = *(int *)(lVar2 + 4);
  for (lVar15 = 0; (int)lVar15 < iVar4; lVar15 = lVar15 + 1) {
    lVar14 = *(long *)(lVar2 + 0x10);
    *(uint *)(param_4 + lVar15 * 4) = uVar6;
    uVar6 = uVar6 + *(int *)(*(long *)(lVar2 + lVar14 + lVar15 * 0x10) + 4) * 8 + 8;
  }
  for (uVar17 = 0; iVar7 = FUN_001c02bc(lVar1), (int)uVar17 < iVar7; uVar17 = uVar17 + 1) {
    plVar10 = (long *)FUN_001c02cc(lVar1,uVar17 & 0xffffffff);
    lVar15 = *plVar10;
    *(uint *)(param_4 + (long)iVar4 * 4 + uVar17 * 4) = uVar6;
    iVar7 = FUN_001c02bc(lVar15 + 0x48);
    uVar6 = uVar6 + (iVar7 * 4 + 0x17U & 0xfffffff8);
  }
  if (param_3 == 0) {
    iVar7 = FUN_001c02bc(param_2 + 8);
    iVar4 = *(int *)(param_2 + 0x14);
    *(int *)(param_1 + 0x70) = iVar7 - iVar4;
    *(uint *)(param_1 + 0x74) = uVar6;
    iVar7 = FUN_001c02bc(param_2 + 8);
    uVar6 = ((iVar7 - iVar4) * 4 + 7U & 0xfffffff8) + *(int *)(param_2 + 0x10) + uVar6;
  }
  else {
    param_1[0x70] = '\0';
    param_1[0x71] = '\0';
    param_1[0x72] = '\0';
    param_1[0x73] = '\0';
    param_1[0x74] = '\0';
    param_1[0x75] = '\0';
    param_1[0x76] = '\0';
    param_1[0x77] = '\0';
  }
  param_1[0xe8] = -1;
  param_1[0xe9] = -1;
  param_1[0xea] = -1;
  param_1[0xeb] = -1;
  uVar9 = StringTableGenerator::getStringId(param_2,(QString *)(lVar16 + 0x30));
  *(undefined4 *)(param_1 + 0xec) = uVar9;
  uVar9 = StringTableGenerator::getStringId(param_2,(QString *)(*(long *)(param_2 + 0x28) + 0x38));
  *(undefined4 *)(param_1 + 0xf0) = uVar9;
  cVar3 = QDateTime::isValid();
  if (cVar3 == '\0') {
    uVar11 = 0;
  }
  else {
    uVar11 = QDateTime::toMSecsSinceEpoch();
  }
  *(undefined8 *)(param_1 + 0x10) = uVar11;
  *(uint *)(param_1 + 0x18) = uVar6;
  param_1[0xf4] = '\0';
  param_1[0xf5] = '\0';
  param_1[0xf6] = '\0';
  param_1[0xf7] = '\0';
  if (((DAT_00403838 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_00403838), iVar4 != 0)) {
    DAT_00403840 = qEnvironmentVariableIsSet("QML_SHOW_UNIT_STATS");
    __cxa_guard_release(&DAT_00403838);
  }
  if (DAT_00403840 != '\0') {
    local_10 = 0;
    pcStack_8 = "default";
    local_20 = 2;
    uStack_18 = 0;
    QMessageLogger::debug();
    uVar11 = FUN_001b8980(aQStack_28,"Generated JS unit that is");
    uVar11 = FUN_001c6b98(uVar11,*(undefined4 *)(param_1 + 0x18));
    FUN_001b8980(uVar11,"bytes contains:");
    QDebug::~QDebug(aQStack_28);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    pcStack_8 = "default";
    QMessageLogger::debug();
    uVar11 = FUN_001b8980(aQStack_28,&DAT_0038f36f);
    uVar11 = FUN_001c6b98(uVar11,iVar5);
    uVar11 = FUN_001b8980(uVar11,"bytes for non-code function data for");
    uVar11 = FUN_001c6b98(uVar11,*(undefined4 *)(param_1 + 0x78));
    FUN_001b8980(uVar11,"functions");
    QDebug::~QDebug(aQStack_28);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    pcStack_8 = "default";
    QMessageLogger::debug();
    puVar12 = (undefined8 *)FUN_001b8980(aQStack_28,&DAT_0038f36f);
    QTextStream::operator<<
              ((QTextStream *)*puVar12,(long)*(int *)(*(long *)(param_2 + 0x58) + 4) << 4);
    uVar11 = FUN_001b8924(puVar12);
    uVar11 = FUN_001b8980(uVar11,"bytes for");
    uVar11 = FUN_001bd254(uVar11,*(undefined4 *)(*(long *)(param_2 + 0x58) + 4));
    FUN_001b8980(uVar11,"translations");
    QDebug::~QDebug(aQStack_28);
  }
  return;
}

