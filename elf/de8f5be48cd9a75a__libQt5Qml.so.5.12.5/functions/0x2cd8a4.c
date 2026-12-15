// 功能：QQmlPropertyPrivate：写入 ValueProperty。
// rea decompile_all
// name: QQmlPropertyPrivate::writeValueProperty
// address: 0x2cd8a4
// body: available
// range: 0x2cd8a4-0x2cd987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyPrivate::writeValueProperty(QObject*, QQmlPropertyData const&, QQmlPropertyData
   const&, QVariant const&, QQmlContextData*, QFlags<QQmlPropertyData::WriteFlag>) */

undefined1
QQmlPropertyPrivate::writeValueProperty
          (long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,uint param_6
          )

{
  undefined1 uVar1;
  QObject *pQVar2;
  undefined4 local_8 [2];
  
  if (((param_6 >> 1 & 1) == 0) && (param_1 != 0)) {
    FUN_002cdcc0(local_8,(long)*(short *)(param_2 + 4),(long)*(short *)(param_3 + 4));
    removeBinding(param_1,local_8[0]);
  }
  if (*(short *)(param_3 + 4) == -1) {
    uVar1 = write(param_1,param_2,param_4,param_5,param_6);
  }
  else {
    pQVar2 = (QObject *)QQmlValueTypeFactory::valueType((uint)*(ushort *)(param_2 + 6));
    QQmlValueType::read(pQVar2,(int)param_1);
    uVar1 = write(pQVar2,param_3,param_4,param_5,param_6);
    QQmlValueType::write((QQmlValueType *)pQVar2,param_1,(long)*(short *)(param_2 + 4),param_6);
  }
  return uVar1;
}

