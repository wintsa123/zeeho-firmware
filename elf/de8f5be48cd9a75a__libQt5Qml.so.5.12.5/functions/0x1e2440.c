// 功能：功能未能确认；可见对 statement、QStringRef::toString 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::visit
// address: 0x1e2440
// body: available
// range: 0x1e2440-0x1e25fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::visit(QQmlJS::AST::LabelledStatement*) */

undefined8 __thiscall QV4::Compiler::Codegen::visit(Codegen *this,LabelledStatement *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  Statement *pSVar4;
  long *plVar5;
  code *pcVar6;
  long lVar7;
  undefined1 local_98 [16];
  undefined *local_88 [2];
  undefined8 local_78;
  QString local_68 [104];
  
  if (this[0x91] != (Codegen)0x0) {
    return 0;
  }
  lVar7 = *(long *)(this + 0x68);
  plVar5 = *(long **)(this + 0x88);
  uVar1 = *(undefined4 *)(lVar7 + 0x1c);
  do {
    if (plVar5 == (long *)0x0) {
      pSVar4 = *(Statement **)(param_1 + 0x20);
      *(LabelledStatement **)(this + 0x58) = param_1;
      if ((pSVar4 == (Statement *)0x0) ||
         ((*(int *)(pSVar4 + 8) != 0x59 &&
          ((uVar2 = *(int *)(pSVar4 + 8) - 0x11, 0x39 < uVar2 ||
           ((0x200000000000c01U >> ((ulong)uVar2 & 0x3f) & 1) == 0)))))) {
        local_98 = FUN_001ecd54(*(undefined8 *)(this + 0x68));
        local_78 = 0;
        FUN_001ee8d4(local_68,this,local_98,0,local_88);
        FUN_001ebc74(local_88);
        statement(this,*(Statement **)(param_1 + 0x20));
        FUN_001ecba4(local_98);
        FUN_001eea40(local_68);
      }
      else {
        statement(this,pSVar4);
      }
LAB_001e2530:
      *(undefined4 *)(lVar7 + 0x1c) = uVar1;
      return 0;
    }
    (**(code **)(*plVar5 + 0x10))(local_68,plVar5);
    cVar3 = operator==(local_68,param_1 + 0x10);
    FUN_001be5ec(local_68);
    if (cVar3 != '\0') {
      local_88[0] = &DAT_00385070;
      QStringRef::toString();
      QString::arg(local_98,local_88,local_68,0,0x20);
      FUN_001be5ec(local_68);
      FUN_001be5ec(local_88);
      pcVar6 = *(code **)(*(long *)this + 0x6e0);
      local_68._0_16_ = (**(code **)(*(long *)param_1 + 0x58))(param_1);
      (*pcVar6)(this,local_68,local_98);
      FUN_001be5ec(local_98);
      goto LAB_001e2530;
    }
    plVar5 = (long *)plVar5[2];
  } while( true );
}

