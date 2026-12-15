// 功能：构造 QQmlType 对象。
// rea decompile_all
// name: QQmlType::QQmlType
// address: 0x2dbd40
// body: available
// range: 0x2dbd40-0x2dbedf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlType::QQmlType(QQmlMetaTypeData*, QString const&, QQmlPrivate::RegisterSingletonType const&)
    */

void __thiscall
QQmlType::QQmlType(QQmlType *this,QQmlMetaTypeData *param_1,QString *param_2,
                  RegisterSingletonType *param_3)

{
  int iVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auStack_18 [8];
  undefined8 local_10 [2];
  
  pvVar2 = operator_new(0xe0);
  FUN_002d6a50(pvVar2,1);
  *(void **)this = pvVar2;
  FUN_002dba28(param_1,pvVar2);
  QString::operator=((QString *)(*(long *)this + 0x30),param_2);
  lVar5 = *(long *)this;
  FUN_001be5a8(auStack_18,*(undefined8 *)(param_3 + 8),0xffffffff);
  FUN_002df808(local_10,auStack_18);
  FUN_002df218(lVar5 + 0x18,local_10);
  FUN_001be5ec(local_10);
  FUN_001be5ec(auStack_18);
  lVar5 = *(long *)this;
  *(undefined4 *)(lVar5 + 0x38) = *(undefined4 *)(param_3 + 0x10);
  *(undefined4 *)(lVar5 + 0x3c) = *(undefined4 *)(param_3 + 0x14);
  if (((*(long *)(param_3 + 0x28) != 0) && (iVar1 = *(int *)param_3, 0 < iVar1)) &&
     (*(undefined8 *)(lVar5 + 0x58) = *(undefined8 *)(param_3 + 0x30), iVar1 != 1)) {
    *(undefined4 *)(lVar5 + 0x40) = *(undefined4 *)(param_3 + 0x38);
    *(undefined4 *)(lVar5 + 0x48) = *(undefined4 *)(param_3 + 0x3c);
  }
  puVar3 = operator_new(0x38);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = &QArrayData::shared_null;
  QUrl::QUrl((QUrl *)(puVar3 + 4));
  puVar3[5] = &QHashData::shared_null;
  puVar3[6] = &QHashData::shared_null;
  **(undefined8 **)(*(long *)this + 8) = puVar3;
  *puVar3 = *(undefined8 *)(param_3 + 0x20);
  puVar3[1] = *(undefined8 *)(param_3 + 0x28);
  FUN_001be5a8(local_10,*(undefined8 *)(param_3 + 0x18),0xffffffff);
  uVar4 = puVar3[3];
  puVar3[3] = local_10[0];
  local_10[0] = uVar4;
  FUN_001be5ec(local_10);
  if ((*(long *)(param_3 + 0x28) == 0) || (*(int *)param_3 < 1)) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(param_3 + 0x30);
  }
  *(undefined8 *)(**(long **)(*(long *)this + 8) + 0x10) = uVar4;
  return;
}

