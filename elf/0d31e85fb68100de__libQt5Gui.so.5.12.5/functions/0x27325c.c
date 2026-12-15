// 功能：功能未能确认；可见对 highByte 的调用。
// rea decompile_all
// name: QFontEngineMulti::recalcAdvances
// address: 0x27325c
// body: available
// range: 0x27325c-0x27341f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngineMulti::recalcAdvances(QGlyphLayout*, QFlags<QFontEngine::ShaperFlag>) const */

void __thiscall
QFontEngineMulti::recalcAdvances(QFontEngineMulti *this,long param_1,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auStack_30 [48];
  
  if (*(int *)(param_1 + 0x28) < 1) {
    return;
  }
  uVar6 = 0;
  uVar8 = 0;
  bVar1 = highByte(**(uint **)(param_1 + 8));
  while( true ) {
    iVar7 = (int)uVar8;
    if (*(int *)(param_1 + 0x28) <= iVar7) break;
    bVar2 = highByte(*(uint *)(*(long *)(param_1 + 8) + uVar8 * 4));
    if (bVar1 != bVar2) {
      uVar4 = -(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2;
      uVar9 = uVar4;
      for (uVar5 = uVar6; (int)uVar5 < iVar7; uVar5 = (ulong)((int)uVar5 + 1)) {
        *(uint *)(*(long *)(param_1 + 8) + uVar9) =
             *(uint *)(*(long *)(param_1 + 8) + uVar9) & 0xffffff;
        uVar9 = uVar9 + 4;
      }
      FUN_0027689c(auStack_30,param_1,uVar6,iVar7 - (int)uVar6);
      plVar3 = (long *)FUN_00276a04(this,bVar1);
      (**(code **)(*plVar3 + 0x60))(plVar3,auStack_30,param_3);
      for (; (int)uVar6 < iVar7; uVar6 = (ulong)((int)uVar6 + 1)) {
        *(uint *)(*(long *)(param_1 + 8) + uVar4) =
             *(uint *)(*(long *)(param_1 + 8) + uVar4) | (uint)bVar1 << 0x18;
        uVar4 = uVar4 + 4;
      }
      uVar6 = uVar8 & 0xffffffff;
    }
    uVar8 = uVar8 + 1;
    bVar1 = bVar2;
  }
  uVar9 = -(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2;
  uVar8 = uVar9;
  for (uVar4 = uVar6; (int)uVar4 < iVar7; uVar4 = (ulong)((int)uVar4 + 1)) {
    *(uint *)(*(long *)(param_1 + 8) + uVar8) = *(uint *)(*(long *)(param_1 + 8) + uVar8) & 0xffffff
    ;
    uVar8 = uVar8 + 4;
  }
  FUN_0027689c(auStack_30,param_1,uVar6,iVar7 - (int)uVar6);
  plVar3 = (long *)FUN_00276a04(this,bVar1);
  (**(code **)(*plVar3 + 0x60))(plVar3,auStack_30,param_3);
  for (; (int)uVar6 < iVar7; uVar6 = (ulong)((int)uVar6 + 1)) {
    *(uint *)(*(long *)(param_1 + 8) + uVar9) =
         *(uint *)(*(long *)(param_1 + 8) + uVar9) | (uint)bVar1 << 0x18;
    uVar9 = uVar9 + 4;
  }
  return;
}

