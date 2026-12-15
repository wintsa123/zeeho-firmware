// 功能：功能未能确认；可见对 Object::virtualGetOwnProperty 的调用。
// rea decompile_all
// name: QV4::QQmlTypeWrapper::virtualGetOwnProperty
// address: 0x318320
// body: available
// range: 0x318320-0x3183f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlTypeWrapper::virtualGetOwnProperty(QV4::Managed const*, QV4::PropertyKey,
   QV4::Property*) */

ulong QV4::QQmlTypeWrapper::virtualGetOwnProperty
                (undefined8 *param_1,ulong param_2,undefined8 param_3)

{
  char cVar1;
  String *pSVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long lVar7;
  byte local_18 [8];
  undefined8 *local_10;
  ulong local_8;
  
  cVar1 = FUN_0023d848();
  if (cVar1 == '\0') {
    uVar4 = Object::virtualGetOwnProperty(param_1,param_2,param_3);
  }
  else {
    lVar7 = *(long *)(*(long *)*param_1 + 8);
    puVar6 = *(undefined8 **)(lVar7 + 8);
    if (param_2 >> 0x31 != 0) {
      param_2 = 0;
    }
    *(undefined8 **)(lVar7 + 8) = puVar6 + 1;
    local_10 = puVar6;
    local_8 = param_2;
    pSVar2 = Value::as<QV4::String>((Value *)&local_8);
    if (pSVar2 == (String *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)pSVar2;
    }
    *puVar6 = uVar3;
    local_8 = local_8 & 0xffffffffffffff00;
    uVar3 = FUN_001d62f8(&local_10);
    FUN_0021655c(param_1,uVar3,(Value *)&local_8,0);
    uVar5 = 0xff;
    if (local_8._0_1_ != (Value)0x0) {
      uVar5 = 0;
    }
    FUN_001d5fb8(local_18,uVar5);
    *(undefined8 **)(lVar7 + 8) = puVar6;
    uVar4 = (ulong)local_18[0];
  }
  return uVar4;
}

