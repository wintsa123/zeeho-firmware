// 功能：功能未能确认；可见对 QQmlFile::urlToLocalFileOrQrc、QQmlError::QQmlError 的调用。
// rea decompile_all
// name: FUN_00306404
// address: 0x306404
// body: available
// range: 0x306404-0x30662b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00306404(QString *param_1,QString *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  QString *this;
  undefined8 *puVar1;
  char cVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  QString *extraout_x1;
  long local_30;
  QQmlError aQStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined8 *local_10;
  undefined8 local_8;
  
  this = param_1 + 8;
  QString::operator=(this,param_2);
  QQmlFile::urlToLocalFileOrQrc((QQmlFile *)this,extraout_x1);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = local_8;
  local_8 = uVar3;
  FUN_001be5ec((QString *)&local_8);
  FUN_002e44f4(&local_10,param_3);
  puVar1 = local_10;
  local_10 = &QHashData::shared_null;
  local_8 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 **)(param_1 + 0x28) = puVar1;
  FUN_00309af4((QString *)&local_8);
  FUN_00309af4(&local_10);
  FUN_002e4518(&local_30,param_3);
  if (*(int *)(local_30 + 0xc) != *(int *)(local_30 + 8)) {
    for (plVar4 = (long *)FUN_001b99a4(param_4); plVar5 = (long *)FUN_001b9ac0(param_4),
        plVar4 != plVar5; plVar4 = plVar4 + 1) {
      if (((QString *)*plVar4 != param_1) &&
         (cVar2 = operator==((QString *)*plVar4,param_1), cVar2 != '\0')) {
        QQmlError::QQmlError(aQStack_28);
        FUN_0030996c(auStack_20,"\"%1\" is ambiguous. Found in %2 and in %3",0,0xffffffff);
        QString::arg(auStack_18,auStack_20,param_1,0,0x20);
        QString::arg(&local_10,auStack_18,this,0,0x20);
        QString::arg((QString *)&local_8,&local_10,*plVar4 + 8,0,0x20);
        uVar3 = 0;
        QQmlError::setDescription(aQStack_28,(QString *)&local_8);
        FUN_001be5ec((QString *)&local_8);
        FUN_001be5ec(&local_10);
        FUN_001be5ec(auStack_18);
        FUN_001be5ec(auStack_20);
        FUN_002eec54(param_5,aQStack_28);
        QQmlError::~QQmlError(aQStack_28);
        goto LAB_003065b8;
      }
    }
    FUN_003061ec(&local_10,&local_30,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c)
                );
    puVar1 = local_10;
    local_10 = &QListData::shared_null;
    local_8 = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 **)(param_1 + 0x30) = puVar1;
    FUN_002edb78((QString *)&local_8);
    FUN_002edb78(&local_10);
  }
  uVar3 = 1;
LAB_003065b8:
  FUN_002edb78(&local_30);
  return uVar3;
}

