// 功能：功能未能确认；可见对 QVariant::userType、QMetaType::hasRegisteredConverterFunction 的调用。
// rea decompile_all
// name: FUN_001ba2c8
// address: 0x1ba2c8
// body: available
// range: 0x1ba2c8-0x1ba497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001ba2c8(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  QVariant *this;
  undefined8 uVar6;
  uint **ppuVar7;
  uint *local_160;
  QVariant aQStack_158 [16];
  undefined1 auStack_148 [104];
  const_iterator acStack_e0 [112];
  uint *local_70 [14];
  
  iVar2 = QVariant::userType();
  if (iVar2 != 0x31 && iVar2 != 0xb) {
    iVar4 = FUN_001b9c04();
    cVar1 = QMetaType::hasRegisteredConverterFunction(iVar2,iVar4);
    if (cVar1 == '\0') {
      iVar2 = QVariant::userType();
      if (iVar2 == 9) {
        uVar6 = QVariant::constData();
        FUN_001ba240(param_1,uVar6);
        return param_1;
      }
      ppuVar7 = local_70;
      local_70[0] = (uint *)&QListData::shared_null;
      cVar1 = QVariant::convert((int)param_2,(void *)0x9);
      if (cVar1 == '\0') {
        *param_1 = &QListData::shared_null;
      }
      else {
        *param_1 = local_70[0];
        local_70[0] = (uint *)&QListData::shared_null;
      }
      goto LAB_001ba454;
    }
  }
  FUN_001b9c80(auStack_148,param_2);
  ppuVar7 = &local_160;
  local_160 = (uint *)&QListData::shared_null;
  uVar3 = QSequentialIterable::size();
  FUN_001ba0d4(ppuVar7,uVar3);
  QSequentialIterable::begin();
  QSequentialIterable::end();
  while (cVar1 = QSequentialIterable::const_iterator::operator!=
                           (acStack_e0,(const_iterator *)local_70), cVar1 != '\0') {
    QSequentialIterable::const_iterator::operator*(acStack_e0);
    if (*local_160 < 2) {
      puVar5 = (undefined8 *)QListData::append();
    }
    else {
      puVar5 = (undefined8 *)FUN_001ba180(ppuVar7,0x7fffffff,1);
    }
    this = operator_new(0x10);
    QVariant::QVariant(this,aQStack_158);
    *puVar5 = this;
    QVariant::~QVariant(aQStack_158);
    QSequentialIterable::const_iterator::operator++(acStack_e0);
  }
  QSequentialIterable::const_iterator::~const_iterator((const_iterator *)local_70);
  QSequentialIterable::const_iterator::~const_iterator(acStack_e0);
  *param_1 = local_160;
  local_160 = (uint *)&QListData::shared_null;
LAB_001ba454:
  FUN_001ba098(ppuVar7);
  return param_1;
}

