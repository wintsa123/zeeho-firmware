// 功能：功能未能确认；可见对 QtPrivate::QStringList_removeDuplicates 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::generateFromModule
// address: 0x1eb7f8
// body: available
// range: 0x1eb7f8-0x1eba27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::generateFromModule(QString const&, QString const&, QString const&,
   QQmlJS::AST::ESModule*, QV4::Compiler::Module*) */

void __thiscall
QV4::Compiler::Codegen::generateFromModule
          (Codegen *this,QString *param_1,QString *param_2,QString *param_3,ESModule *param_4,
          Module *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  ESModule *local_40;
  undefined1 auStack_38 [56];
  
  *(Module **)(this + 0x38) = param_5;
  *(undefined8 *)(this + 0x48) = 0;
  QString::operator=((QString *)(param_5 + 0x30),param_1);
  QString::operator=((QString *)(*(long *)(this + 0x38) + 0x38),param_2);
  FUN_001dcccc(auStack_38,this,param_3,5);
  FUN_001df2dc(auStack_38,param_4);
  if (this[0x91] == (Codegen)0x0) {
    local_40 = param_4;
    lVar1 = FUN_001ec6f8(*(undefined8 *)(this + 0x38),&local_40);
    lVar2 = FUN_001ee4b4(lVar1 + 0x60);
    lVar3 = FUN_001ee4e0(lVar1 + 0x60);
    for (; lVar4 = *(long *)(this + 0x38), lVar2 != lVar3; lVar2 = lVar2 + 0x28) {
      if (*(int *)(*(long *)(lVar2 + 8) + 4) == 0) {
        lVar4 = lVar4 + 0x50;
      }
      else {
        lVar6 = *(long *)(lVar2 + 0x10);
        if ((*(int *)(lVar6 + 4) == 1) && (*(short *)(lVar6 + *(long *)(lVar6 + 0x10)) == 0x2a)) {
          lVar4 = lVar4 + 0x60;
        }
        else {
          lVar4 = lVar4 + 0x58;
        }
      }
      FUN_001dfe6c(lVar4,lVar2);
    }
    FUN_001ed2b4(lVar4 + 0x68,lVar1 + 0x58);
    lVar2 = *(long *)(this + 0x38);
    uVar7 = *(undefined8 *)(lVar1 + 0x50);
    *(undefined8 **)(lVar1 + 0x50) = &QListData::shared_null;
    local_40 = *(ESModule **)(lVar2 + 0x70);
    *(undefined8 *)(lVar2 + 0x70) = uVar7;
    FUN_001b9f7c(&local_40);
    QtPrivate::QStringList_removeDuplicates((QStringList *)(*(long *)(this + 0x38) + 0x70));
    uVar7 = FUN_001ee4b4(*(long *)(this + 0x38) + 0x50);
    uVar5 = FUN_001ee4e0(*(long *)(this + 0x38) + 0x50);
    FUN_001ef88c(uVar7,uVar5,&LAB_001ebbd0);
    uVar7 = FUN_001ee4b4(*(long *)(this + 0x38) + 0x60);
    uVar5 = FUN_001ee4e0(*(long *)(this + 0x38) + 0x60);
    FUN_001ef88c(uVar7,uVar5,&LAB_001ebbd0);
    uVar7 = FUN_001ee4b4(*(long *)(this + 0x38) + 0x58);
    uVar5 = FUN_001ee4e0(*(long *)(this + 0x38) + 0x58);
    FUN_001ef88c(uVar7,uVar5,&LAB_001ebbd0);
    local_40 = (ESModule *)&DAT_00385b18;
    (**(code **)(*(long *)this + 0x6d8))(this,&local_40,param_4,0,*(undefined8 *)(param_4 + 0x10));
    FUN_001be5ec(&local_40);
  }
  FUN_001df644(auStack_38);
  return;
}

