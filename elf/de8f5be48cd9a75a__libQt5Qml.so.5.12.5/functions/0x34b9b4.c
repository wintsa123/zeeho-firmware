// 功能：功能未能确认；可见对 QQmlOpenMetaObject::object、QQmlOpenMetaObject::name 的调用。
// rea decompile_all
// name: FUN_0034b9b4
// address: 0x34b9b4
// body: available
// range: 0x34b9b4-0x34bae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_0034b9b4(QVariant *param_1,QQmlOpenMetaObject *param_2,int param_3)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long local_10;
  undefined8 *local_8;
  
  lVar3 = QQmlOpenMetaObject::object(param_2);
  QQmlOpenMetaObject::name(param_2,param_3);
  cVar2 = QByteArray::isNull();
  if (cVar2 == '\0') {
    lVar1 = local_10 + *(long *)(local_10 + 0x10);
    if (lVar1 == 0) {
      uVar6 = 0;
    }
    else {
      uVar7 = 0;
      do {
        uVar6 = uVar7 & 0xffffffff;
        if (*(uint *)(local_10 + 4) <= (uint)uVar7) break;
        uVar7 = uVar7 + 1;
      } while (*(char *)(lVar1 + uVar7 + -1) != '\0');
    }
    FUN_001be5a8(&local_8,lVar1,uVar6);
  }
  else {
    local_8 = &QArrayData::shared_null;
  }
  puVar4 = operator_new(0x60);
  FUN_0034a934(puVar4,*(undefined8 *)(lVar3 + 0x10),&local_8,lVar3);
  FUN_001be5ec(&local_8);
  FUN_001b9960(&local_10);
  cVar2 = FUN_001bd1f8(*(undefined8 *)(lVar3 + 0x18));
  if (cVar2 == '\0') {
    puVar5 = (undefined8 *)QListData::append();
  }
  else {
    puVar5 = (undefined8 *)FUN_00355454(lVar3 + 0x18,0x7fffffff,1);
  }
  *puVar5 = puVar4;
  local_8 = puVar4;
  QVariant::QVariant(param_1,0x27,&local_8,1);
  return param_1;
}

