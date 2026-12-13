// 功能：功能未能确认；函数体调用了 FUN_001ebfe0、FUN_001b9930。
// rea decompile_all
// name: QV4::Compiler::Codegen::throwSyntaxErrorOnEvalOrArgumentsInStrictMode
// address: 0x1e0a74
// body: available
// range: 0x1e0a74-0x1e0b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::throwSyntaxErrorOnEvalOrArgumentsInStrictMode(QV4::Compiler::Codegen::Reference
   const&, QQmlJS::AST::SourceLocation const&) */

byte __thiscall
QV4::Compiler::Codegen::throwSyntaxErrorOnEvalOrArgumentsInStrictMode
          (Codegen *this,Reference *param_1,SourceLocation *param_2)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  undefined *local_8;
  
  bVar3 = *(byte *)(*(long *)(this + 0x48) + 0xa7);
  if (bVar3 != 0) {
    if (*(int *)param_1 == 6) {
      lVar4 = *(long *)(this + 0x60);
      iVar2 = FUN_001ebfe0(param_1);
      local_8 = *(undefined **)
                 (*(long *)(lVar4 + 8) +
                  ((long)*(int *)(*(long *)(lVar4 + 8) + 8) + (long)iVar2) * 8 + 0x10);
      FUN_001b9930();
      cVar1 = QString::operator==((QString *)&local_8,4,&DAT_00384340);
      if ((cVar1 == '\0') &&
         (cVar1 = QString::operator==((QString *)&local_8,9,"arguments"), cVar1 == '\0')) {
        bVar3 = 0;
      }
      FUN_001be5ec((QString *)&local_8);
    }
    else {
      if (1 < *(int *)param_1 - 4U) {
        return 0;
      }
      bVar3 = (byte)param_1[0x38] & 1;
    }
    if (bVar3 != 0) {
      local_8 = &DAT_00384f38;
      (**(code **)(*(long *)this + 0x6e0))(this,param_2,&local_8);
      FUN_001be5ec(&local_8);
      return bVar3;
    }
  }
  return 0;
}

