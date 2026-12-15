// 功能：功能未能确认；可见对 QVariant::userType、QMetaType::hasRegisteredConverterFunction 的调用。
// rea decompile_all
// name: FUN_00327f68
// address: 0x327f68
// body: available
// range: 0x327f68-0x3281cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00327f68(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 **ppuVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *local_190;
  QString aQStack_188 [8];
  QVariant aQStack_180 [16];
  QVariant aQStack_170 [16];
  undefined1 auStack_160 [112];
  const_iterator acStack_f0 [120];
  undefined8 *local_78 [15];
  
  iVar3 = QVariant::userType();
  if (iVar3 != 0x1c) {
    iVar4 = FUN_003271b8();
    cVar1 = QMetaType::hasRegisteredConverterFunction(iVar3,iVar4);
    if (cVar1 == '\0') {
      iVar3 = QVariant::userType();
      if (iVar3 == 8) {
        uVar8 = QVariant::constData();
        FUN_00327ed8(param_1,uVar8);
        return param_1;
      }
      ppuVar9 = local_78;
      local_78[0] = &QMapDataBase::shared_null;
      cVar1 = QVariant::convert((int)param_2,&DAT_00000008);
      if (cVar1 == '\0') {
        *param_1 = &QMapDataBase::shared_null;
      }
      else {
        *param_1 = local_78[0];
        local_78[0] = &QMapDataBase::shared_null;
      }
      goto LAB_00328154;
    }
  }
  FUN_00327234(auStack_160,param_2);
  local_190 = &QMapDataBase::shared_null;
  QAssociativeIterable::begin();
  QAssociativeIterable::end();
  while (cVar1 = QAssociativeIterable::const_iterator::operator!=
                           (acStack_f0,(const_iterator *)local_78), cVar1 != '\0') {
    QAssociativeIterable::const_iterator::key();
    QVariant::toString();
    QAssociativeIterable::const_iterator::value();
    cVar2 = FUN_001bd1f8(local_190);
    if (cVar2 != '\0') {
      puVar5 = (undefined8 *)QMapDataBase::createData();
      if (local_190[2] != 0) {
        puVar6 = (ulong *)FUN_002a761c(local_190[2],puVar5);
        uVar10 = *puVar6;
        puVar5[2] = puVar6;
        *puVar6 = uVar10 & 3 | (ulong)(puVar5 + 1);
      }
      cVar2 = FUN_001b88e8(local_190);
      if (cVar2 == '\0') {
        FUN_002a73d0(local_190);
      }
      local_190 = puVar5;
      QMapDataBase::recalcMostLeftNode();
    }
    puVar5 = local_190 + 1;
    puVar11 = (undefined8 *)local_190[2];
    cVar2 = cVar1;
    while (puVar11 != (undefined8 *)0x0) {
      cVar2 = operator<((QString *)(puVar11 + 3),aQStack_188);
      if (cVar2 == '\0') {
        puVar7 = (undefined8 *)puVar11[1];
        cVar2 = cVar1;
      }
      else {
        cVar2 = '\0';
        puVar7 = (undefined8 *)puVar11[2];
      }
      puVar5 = puVar11;
      puVar11 = puVar7;
    }
    FUN_002a43b0(local_190,aQStack_188,aQStack_170,puVar5,cVar2);
    QVariant::~QVariant(aQStack_170);
    FUN_001be5ec(aQStack_188);
    QVariant::~QVariant(aQStack_180);
    QAssociativeIterable::const_iterator::operator++(acStack_f0);
  }
  QAssociativeIterable::const_iterator::~const_iterator((const_iterator *)local_78);
  QAssociativeIterable::const_iterator::~const_iterator(acStack_f0);
  *param_1 = local_190;
  ppuVar9 = &local_190;
  local_190 = &QMapDataBase::shared_null;
LAB_00328154:
  FUN_002a740c(ppuVar9);
  return param_1;
}

