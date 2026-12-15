// 功能：功能未能确认；可见对 QQmlListReference::QQmlListReference、QQmlMetaType::listType 的调用。
// rea decompile_all
// name: FUN_0030cd10
// address: 0x30cd10
// body: available
// range: 0x30cd10-0x30cdef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQmlListReference * FUN_0030cd10(QQmlListReference *param_1,long *param_2,int param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  QQmlPropertyPrivate *this;
  long lVar6;
  undefined8 local_8;
  
  lVar4 = param_4;
  QQmlListReference::QQmlListReference(param_1);
  iVar5 = (int)lVar4;
  if (*param_2 != 0) {
    if ((param_4 == 0) ||
       (this = *(QQmlPropertyPrivate **)(param_4 + 8), this == (QQmlPropertyPrivate *)0x0)) {
      this = (QQmlPropertyPrivate *)0x0;
      uVar2 = QQmlMetaType::listType(param_3);
    }
    else {
      uVar2 = QQmlEnginePrivate::listType((QQmlEnginePrivate *)this,param_3);
    }
    if (uVar2 != 0xffffffff) {
      operator_new(0x60);
      uVar3 = FUN_0030cc28();
      lVar4 = *param_2;
      *(undefined8 *)param_1 = uVar3;
      FUN_002ce134(uVar3,lVar4);
      lVar6 = *(long *)param_1;
      QQmlPropertyPrivate::rawMetaObjectForType(this,(QQmlEnginePrivate *)(ulong)uVar2,iVar5);
      lVar4 = *param_2;
      lVar1 = param_2[1];
      *(undefined8 *)(lVar6 + 0x10) = local_8;
      lVar6 = *(long *)param_1;
      *(long *)(lVar6 + 0x18) = lVar4;
      *(long *)(lVar6 + 0x20) = lVar1;
      lVar4 = param_2[3];
      *(long *)(lVar6 + 0x28) = param_2[2];
      *(long *)(lVar6 + 0x30) = lVar4;
      lVar4 = param_2[5];
      *(long *)(lVar6 + 0x38) = param_2[4];
      *(long *)(lVar6 + 0x40) = lVar4;
      lVar4 = param_2[7];
      *(long *)(lVar6 + 0x48) = param_2[6];
      *(long *)(lVar6 + 0x50) = lVar4;
      *(int *)(lVar6 + 0x58) = param_3;
    }
  }
  return param_1;
}

