// 功能：功能未能确认；可见对 Object::virtualGet、QQmlType::scopedEnumValue 的调用。
// rea decompile_all
// name: QV4::QQmlScopedEnumWrapper::virtualGet
// address: 0x3183f8
// body: available
// range: 0x3183f8-0x318523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::QQmlScopedEnumWrapper::virtualGet(QV4::Managed const*, QV4::PropertyKey, QV4::Value const*,
   bool*) */

ulong QV4::QQmlScopedEnumWrapper::virtualGet
                (long *param_1,ulong param_2,undefined8 param_3,char *param_4)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  ulong uVar4;
  String *pSVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  bool local_11;
  undefined8 *local_10;
  ulong uStack_8;
  
  cVar3 = FUN_0023d848();
  if (cVar3 == '\0') {
    uVar4 = Object::virtualGet(param_1,param_2,param_3,param_4);
  }
  else {
    lVar8 = *(long *)(*(long *)*param_1 + 8);
    puVar9 = *(undefined8 **)(lVar8 + 8);
    if (param_2 >> 0x31 != 0) {
      param_2 = 0;
    }
    *(undefined8 **)(lVar8 + 8) = puVar9 + 1;
    local_10 = puVar9;
    uStack_8 = param_2;
    pSVar5 = Value::as<QV4::String>((Value *)&uStack_8);
    if (pSVar5 == (String *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined8 *)pSVar5;
    }
    *puVar9 = uVar6;
    FUN_00317b08((Value *)&uStack_8,*param_1);
    local_11 = false;
    lVar7 = *(long *)(lVar8 + 0x3f8);
    iVar1 = *(int *)(*param_1 + 0x18);
    if (lVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x318524);
      (*pcVar2)();
    }
    pSVar5 = (String *)FUN_001d62f8(&local_10);
    uVar4 = QQmlType::scopedEnumValue
                      ((QQmlType *)&uStack_8,*(QQmlEnginePrivate **)(*(long *)(lVar7 + 8) + 8),iVar1
                       ,pSVar5,&local_11);
    if (param_4 != (char *)0x0) {
      *param_4 = local_11;
    }
    uVar4 = uVar4 & 0xffffffff | 0x3800000000000;
    if (local_11 == false) {
      uVar4 = 0;
    }
    QQmlType::~QQmlType((QQmlType *)&uStack_8);
    *(undefined8 **)(lVar8 + 8) = puVar9;
  }
  return uVar4;
}

