// 功能：构造 QQmlType 对象。
// rea decompile_all
// name: QQmlType::QQmlType
// address: 0x2dc03c
// body: available
// range: 0x2dc03c-0x2dc20f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlType::QQmlType(QQmlMetaTypeData*, QString const&, QQmlPrivate::RegisterType const&) */

void __thiscall
QQmlType::QQmlType(QQmlType *this,QQmlMetaTypeData *param_1,QString *param_2,RegisterType *param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  long lVar7;
  QString aQStack_18 [8];
  undefined1 local_10 [16];
  
  pvVar4 = operator_new(0xe0);
  FUN_002d6a50(pvVar4,0);
  *(void **)this = pvVar4;
  FUN_002dba28(param_1,pvVar4);
  QString::operator=((QString *)(*(long *)this + 0x30),param_2);
  lVar7 = *(long *)this;
  FUN_001be5a8(aQStack_18,*(undefined8 *)(param_3 + 0x20),0xffffffff);
  FUN_002df808(local_10,aQStack_18);
  FUN_002df218(lVar7 + 0x18,local_10);
  FUN_001be5ec(local_10);
  FUN_001be5ec(aQStack_18);
  lVar7 = *(long *)this;
  *(undefined4 *)(lVar7 + 0x38) = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(lVar7 + 0x3c) = *(undefined4 *)(param_3 + 0x2c);
  if (0 < *(int *)param_3) {
    *(undefined4 *)(lVar7 + 0x48) = *(undefined4 *)(param_3 + 0x78);
  }
  *(undefined4 *)(lVar7 + 0x40) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(lVar7 + 0x44) = *(undefined4 *)(param_3 + 8);
  puVar5 = *(undefined4 **)(lVar7 + 8);
  *puVar5 = *(undefined4 *)(param_3 + 0xc);
  *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(param_3 + 0x10);
  QString::operator=((QString *)(puVar5 + 4),(QString *)(param_3 + 0x18));
  lVar7 = *(long *)this;
  pcVar1 = *(char **)(param_3 + 0x38);
  uVar6 = *(undefined8 *)(param_3 + 0x40);
  *(char **)(lVar7 + 0x58) = pcVar1;
  lVar7 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 0x38) = uVar6;
  *(undefined8 *)(lVar7 + 0x40) = *(undefined8 *)(param_3 + 0x48);
  *(undefined4 *)(lVar7 + 0x18) = *(undefined4 *)(param_3 + 0x50);
  *(undefined4 *)(lVar7 + 0x48) = *(undefined4 *)(param_3 + 0x54);
  *(undefined4 *)(lVar7 + 0x4c) = *(undefined4 *)(param_3 + 0x58);
  *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)(param_3 + 0x60);
  *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)(param_3 + 0x70);
  *(undefined1 *)(lVar7 + 0x50) = 1;
  if (*(long *)(param_3 + 0x68) != 0) {
    *(long *)(lVar7 + 0x28) = *(long *)(param_3 + 0x68);
  }
  if ((pcVar1 != (char *)0x0) && (iVar3 = QMetaObject::indexOfClassInfo(pcVar1), iVar3 != -1)) {
    local_10 = QMetaObject::classInfo((int)*(undefined8 *)(*(long *)this + 0x58));
    uVar6 = QMetaClassInfo::value();
    FUN_001be5a8(aQStack_18,uVar6,0xffffffff);
    cVar2 = QString::operator==(aQStack_18,5,"false");
    FUN_001be5ec(aQStack_18);
    if (cVar2 != '\0') {
      *(undefined1 *)(*(long *)(*(long *)this + 8) + 0x50) = 0;
    }
  }
  return;
}

