// 功能：功能未能确认；可见对 QStringRef::toString、QString::arg 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::visit
// address: 0x1e2844
// body: available
// range: 0x1e2844-0x1e29fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::visit(QQmlJS::AST::ContinueStatement*) */

undefined8 __thiscall QV4::Compiler::Codegen::visit(Codegen *this,ContinueStatement *param_1)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  undefined1 auStack_40 [8];
  undefined *local_38;
  undefined *local_30;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  undefined4 local_8;
  
  if (this[0x91] != (Codegen)0x0) {
    return 0;
  }
  lVar3 = *(long *)(this + 0x68);
  lVar4 = *(long *)(this + 0x88);
  uVar1 = *(undefined4 *)(lVar3 + 0x1c);
  if (lVar4 == 0) {
    pcVar5 = *(code **)(*(long *)this + 0x6e0);
    local_18 = (**(code **)(*(long *)param_1 + 0x60))(param_1);
    local_28._0_8_ = &DAT_003851b0;
    (*pcVar5)(this,local_18,local_28);
    ppuVar2 = (undefined **)local_28;
  }
  else {
    QStringRef::toString();
    FUN_001ecd78(local_18,lVar4,1,local_28);
    FUN_001be5ec(local_28);
    if (local_18._0_8_ != 0) {
      FUN_001eec68(*(undefined8 *)(this + 0x68),local_8,local_18);
      goto LAB_001e28cc;
    }
    ppuVar2 = &local_30;
    pcVar5 = *(code **)(*(long *)this + 0x6e0);
    if (*(int *)(param_1 + 0x1c) == 0) {
      local_28 = (**(code **)(*(long *)param_1 + 0x60))(param_1);
      local_38 = &DAT_00385200;
      QStringRef::toString();
      QString::arg(auStack_40,&local_38,ppuVar2,0,0x20);
      (*pcVar5)(this,local_28,auStack_40);
      FUN_001be5ec(auStack_40);
      FUN_001be5ec(ppuVar2);
      ppuVar2 = &local_38;
    }
    else {
      local_28 = (**(code **)(*(long *)param_1 + 0x60))(param_1);
      local_30 = &DAT_00385248;
      (*pcVar5)(this,local_28,ppuVar2);
    }
  }
  FUN_001be5ec(ppuVar2);
LAB_001e28cc:
  *(undefined4 *)(lVar3 + 0x1c) = uVar1;
  return 0;
}

