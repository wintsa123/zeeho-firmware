// 功能：QV8Engine：设置 ExtensionData。
// rea decompile_all
// name: QV8Engine::setExtensionData
// address: 0x32640c
// body: available
// range: 0x32640c-0x3264db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV8Engine::setExtensionData(int, QV8Engine::Deletable*) */

void __thiscall QV8Engine::setExtensionData(QV8Engine *this,int param_1,Deletable *param_2)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  if (*(int *)(*(long *)(this + 0x50) + 4) <= param_1) {
    FUN_003279e0(this + 0x50,param_1 + 1);
  }
  uVar5 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_1 << 3;
  plVar3 = *(long **)(*(long *)(this + 0x50) + uVar5 + *(long *)(*(long *)(this + 0x50) + 0x10));
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  cVar2 = FUN_001bd1f8(*(undefined8 *)(this + 0x50));
  if (cVar2 != '\0') {
    uVar1 = *(uint *)(*(long *)(this + 0x50) + 8);
    if ((uVar1 & 0x7fffffff) == 0) {
      uVar4 = QArrayData::allocate(8,8,0,2);
      *(undefined8 *)(this + 0x50) = uVar4;
    }
    else {
      FUN_00327868(this + 0x50,*(undefined4 *)(*(long *)(this + 0x50) + 4),uVar1 & 0x7fffffff,0);
    }
  }
  *(Deletable **)(*(long *)(this + 0x50) + uVar5 + *(long *)(*(long *)(this + 0x50) + 0x10)) =
       param_2;
  return;
}

