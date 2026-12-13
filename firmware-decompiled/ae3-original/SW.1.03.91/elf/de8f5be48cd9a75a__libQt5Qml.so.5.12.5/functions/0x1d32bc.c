// 功能：功能未能确认；可见对 QString::number、QString::lastIndexOf 的调用。
// rea decompile_all
// name: QV4::CompiledData::Binding::valueAsString
// address: 0x1d32bc
// body: available
// range: 0x1d32bc-0x1d3507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::Binding::valueAsString(QV4::CompiledData::CompilationUnit const*) const */

void QV4::CompiledData::Binding::valueAsString(CompilationUnit *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  long in_x1;
  long lVar5;
  undefined8 *in_x8;
  undefined8 local_38;
  long local_30;
  long lStack_28;
  long local_20;
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  switch(*(undefined2 *)(param_1 + 6)) {
  case 1:
    puVar4 = (undefined8 *)&DAT_00383d80;
    if (param_1[8] == (CompilationUnit)0x0) {
      puVar4 = (undefined8 *)&DAT_00383da8;
    }
    goto LAB_001d3350;
  case 2:
    QString::number((double)(*(ulong *)(*(long *)(in_x1 + 8) + (ulong)*(uint *)(param_1 + 8) * 8) ^
                            0xfffc000000000000),'g',6);
    break;
  case 3:
  case 6:
    FUN_001d61bc();
    break;
  case 4:
    lVar5 = *(long *)(in_x1 + 0x28);
    uVar1 = *(uint *)(param_1 + 8);
    local_38 = *(undefined8 *)(in_x1 + 0xf8);
    uVar2 = *(uint *)(lVar5 + 0xbc);
    FUN_001b9930();
    iVar3 = QString::lastIndexOf(&local_38,0x2f,0xffffffff,1);
    if (iVar3 < 0) {
      local_10 = 0;
      uStack_8 = 0;
    }
    else {
      QString::midRef((int)&local_38,iVar3 + 1);
    }
    QStringRef::toUtf8();
    FUN_001d61bc((QString *)&local_18);
    QString::toUtf8_helper((QString *)&local_18);
    FUN_001be5ec((QString *)&local_18);
    FUN_001d61bc((QString *)&local_18);
    QString::toUtf8_helper((QString *)&local_18);
    FUN_001be5ec((QString *)&local_18);
    QCoreApplication::translate
              ((char *)(local_30 + *(long *)(local_30 + 0x10)),
               (char *)(local_20 + *(long *)(local_20 + 0x10)),
               (char *)(lStack_28 + *(long *)(lStack_28 + 0x10)),
               *(int *)(lVar5 + (ulong)uVar2 + (ulong)uVar1 * 0x10 + 8));
    FUN_001b9960(&local_20);
    FUN_001b9960(&lStack_28);
    FUN_001b9960(&local_30);
    FUN_001be5ec(&local_38);
    break;
  case 5:
    lVar5 = *(long *)(in_x1 + 0x28);
    uVar1 = *(uint *)(param_1 + 8);
    uVar2 = *(uint *)(lVar5 + 0xbc);
    FUN_001d61bc((QString *)&local_10);
    QString::toUtf8_helper((QString *)&local_10);
    FUN_001be5ec((QString *)&local_10);
    qtTrId((char *)(local_18 + *(long *)(local_18 + 0x10)),
           *(int *)(lVar5 + (ulong)uVar2 + (ulong)uVar1 * 0x10 + 8));
    FUN_001b9960(&local_18);
    break;
  default:
    puVar4 = &QArrayData::shared_null;
LAB_001d3350:
    *in_x8 = puVar4;
  }
  return;
}

