// 功能：功能未能确认；可见对 Object::virtualGetOwnProperty 的调用。
// rea decompile_all
// name: QV4::QQmlValueTypeWrapper::virtualGetOwnProperty
// address: 0x316838
// body: available
// range: 0x316838-0x316907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlValueTypeWrapper::virtualGetOwnProperty(QV4::Managed const*, QV4::PropertyKey,
   QV4::Property*) */

ulong QV4::QQmlValueTypeWrapper::virtualGetOwnProperty
                (long *param_1,ulong param_2,undefined8 param_3)

{
  char cVar1;
  String *pSVar2;
  undefined8 uVar3;
  QQmlPropertyData *pQVar4;
  ulong uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *local_8;
  
  cVar1 = FUN_0023d848();
  if (cVar1 == '\0') {
    uVar5 = Object::virtualGetOwnProperty(param_1,param_2,param_3);
  }
  else {
    lVar8 = *(long *)(*(long *)*param_1 + 8);
    puVar7 = *(undefined8 **)(lVar8 + 8);
    if (param_2 >> 0x31 != 0) {
      param_2 = 0;
    }
    *(undefined8 **)(lVar8 + 8) = puVar7 + 1;
    local_8 = (undefined8 *)param_2;
    pSVar2 = Value::as<QV4::String>((Value *)&local_8);
    if (pSVar2 == (String *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)pSVar2;
    }
    *puVar7 = uVar3;
    local_8 = puVar7;
    pQVar4 = QQmlPropertyCache::property<QV4::String*>
                       (*(QQmlPropertyCache **)(*param_1 + 0x28),(String **)&local_8,(QObject *)0x0,
                        (QQmlContextData *)0x0);
    uVar6 = 0xff;
    if (pQVar4 != (QQmlPropertyData *)0x0) {
      uVar6 = 0;
    }
    FUN_001d5fb8((Value *)&local_8,uVar6);
    uVar5 = (ulong)local_8 & 0xff;
    *(undefined8 **)(lVar8 + 8) = puVar7;
  }
  return uVar5;
}

