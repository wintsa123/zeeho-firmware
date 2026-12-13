// 功能：功能未能确认；可见对 strlen、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::generateFromProgram
// address: 0x1eb5c0
// body: available
// range: 0x1eb5c0-0x1eb7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::generateFromProgram(QString const&, QString const&, QString const&,
   QQmlJS::AST::Program*, QV4::Compiler::Module*, QV4::Compiler::ContextType) */

void __thiscall
QV4::Compiler::Codegen::generateFromProgram
          (Codegen *this,QString *param_1,QString *param_2,undefined8 param_3,long param_4,
          long param_5,int param_7)

{
  Codegen *pCVar1;
  char cVar2;
  undefined4 uVar3;
  size_t sVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  undefined **ppuVar9;
  char *__s;
  undefined *local_40;
  long local_38 [7];
  
  *(long *)(this + 0x38) = param_5;
  *(undefined8 *)(this + 0x48) = 0;
  QString::operator=((QString *)(param_5 + 0x30),param_1);
  QString::operator=((QString *)(*(long *)(this + 0x38) + 0x38),param_2);
  if (param_7 == 6) {
    pCVar1 = this + 0x80;
    ppuVar9 = &s_globalNames;
    while( true ) {
      __s = *ppuVar9;
      if (__s == (char *)0x0) break;
      sVar4 = strlen(__s);
      local_38[0] = QString::fromLatin1_helper(__s,(int)sVar4);
      cVar2 = FUN_001bd1f8(*(long *)pCVar1 + 0x10);
      if (cVar2 != '\0') {
        uVar5 = QHashData::detach_helper
                          (*(_func_void_Node_ptr_void_ptr **)pCVar1,FUN_001df624,0x1df6bc,0x18);
        cVar2 = FUN_001b88e8(*(long *)pCVar1 + 0x10);
        if (cVar2 == '\0') {
          QHashData::free_helper(*(_func_void_Node_ptr **)pCVar1);
        }
        *(undefined8 *)pCVar1 = uVar5;
      }
      uVar3 = qHash((QString *)local_38,*(uint *)(*(long *)pCVar1 + 0x24));
      plVar6 = (long *)FUN_001dfb00(pCVar1,(QString *)local_38,uVar3);
      lVar7 = *plVar6;
      if (lVar7 == *(long *)pCVar1) {
        if (*(int *)(lVar7 + 0x20) <= *(int *)(lVar7 + 0x14)) {
          QHashData::rehash((int)lVar7);
          plVar6 = (long *)FUN_001dfb00(pCVar1,(QString *)local_38,uVar3);
        }
        plVar8 = (long *)QHashData::allocateNode((int)*(undefined8 *)pCVar1);
        if (plVar8 != (long *)0x0) {
          *plVar8 = *plVar6;
          *(undefined4 *)(plVar8 + 1) = uVar3;
          plVar8[2] = local_38[0];
          FUN_001b9930();
        }
        *plVar6 = (long)plVar8;
        *(int *)(*(long *)pCVar1 + 0x14) = *(int *)(*(long *)pCVar1 + 0x14) + 1;
      }
      FUN_001be5ec((QString *)local_38);
      ppuVar9 = ppuVar9 + 1;
    }
  }
  FUN_001dcccc((QString *)local_38,this,param_3,param_7);
  FUN_001df2dc((QString *)local_38,param_4);
  if (this[0x91] == (Codegen)0x0) {
    local_40 = &DAT_00385af0;
    (**(code **)(*(long *)this + 0x6d8))(this,&local_40,param_4,0,*(undefined8 *)(param_4 + 0x10));
    FUN_001be5ec(&local_40);
  }
  FUN_001df644((QString *)local_38);
  return;
}

