// 功能：QTextFormatCollection：创建 ObjectIndex。
// rea decompile_all
// name: QTextFormatCollection::createObjectIndex
// address: 0x29baec
// body: available
// range: 0x29baec-0x29bbbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextFormatCollection::createObjectIndex(QTextFormat const&) */

undefined4 __thiscall
QTextFormatCollection::createObjectIndex(QTextFormatCollection *this,QTextFormat *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  
  uVar2 = *(undefined4 *)(*(long *)(this + 8) + 4);
  uVar4 = indexForFormat(this,param_1);
  iVar1 = *(int *)(*(long *)(this + 8) + 4);
  uVar8 = *(uint *)(*(long *)(this + 8) + 8);
  cVar3 = FUN_001f4c20();
  uVar6 = iVar1 + 1;
  uVar8 = uVar8 & 0x7fffffff;
  if (cVar3 == '\0') {
    if (uVar6 <= uVar8) goto LAB_0029bb3c;
    lVar7 = 8;
  }
  else {
    lVar7 = (ulong)(uVar8 < uVar6) << 3;
  }
  iVar1 = *(int *)(*(long *)(this + 8) + 4);
  if (uVar8 < uVar6) {
    uVar6 = iVar1 + 1;
  }
  else {
    uVar6 = *(uint *)(*(long *)(this + 8) + 8) & 0x7fffffff;
  }
  FUN_0027ab48(this + 8,iVar1,uVar6,lVar7);
LAB_0029bb3c:
  lVar5 = *(long *)(this + 8);
  lVar7 = *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 4;
  if (lVar5 + lVar7 != 0) {
    *(undefined4 *)(lVar5 + lVar7) = uVar4;
  }
  *(int *)(lVar5 + 4) = *(int *)(lVar5 + 4) + 1;
  return uVar2;
}

