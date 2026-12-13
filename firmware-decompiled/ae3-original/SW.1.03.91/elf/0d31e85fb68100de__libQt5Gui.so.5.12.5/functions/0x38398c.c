// 功能：QGridLayoutEngine：设置 RowAlignment。
// rea decompile_all
// name: QGridLayoutEngine::setRowAlignment
// address: 0x38398c
// body: available
// range: 0x38398c-0x383a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGridLayoutEngine::setRowAlignment(int, QFlags<Qt::AlignmentFlag>, Qt::Orientation) */

void __thiscall
QGridLayoutEngine::setRowAlignment
          (QGridLayoutEngine *this,undefined8 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  
  iVar2 = (int)param_2;
  maybeExpandGrid(this,param_2,0xffffffff);
  lVar5 = (long)(int)(uint)(param_4 == 2);
  if (*(int *)(*(long *)(this + lVar5 * 0x28 + 0x48) + 4) <= iVar2) {
    uVar1 = iVar2 + 1;
    uVar3 = *(uint *)(*(long *)(this + lVar5 * 0x28 + 0x48) + 8) & 0x7fffffff;
    if ((int)uVar3 < (int)uVar1) {
      uVar4 = 8;
      uVar3 = uVar1;
    }
    else {
      uVar4 = 0;
    }
    FUN_00385c80(this + (ulong)(param_4 == 2) * 0x28 + 0x48,uVar1,uVar3,uVar4);
  }
  FUN_003866d8(this + (ulong)(param_4 == 2) * 0x28 + 0x48);
  *(undefined4 *)
   (*(long *)(this + lVar5 * 0x28 + 0x48) +
   *(long *)(*(long *)(this + lVar5 * 0x28 + 0x48) + 0x10) + (long)iVar2 * 4) = param_3;
  return;
}

