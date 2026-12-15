// 功能：功能未能确认；可见对 QHashData::nextNode 的调用。
// rea decompile_all
// name: QTextureGlyphCache::fillInPendingGlyphs
// address: 0x367664
// body: available
// range: 0x367664-0x367807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextureGlyphCache::fillInPendingGlyphs() */

void __thiscall QTextureGlyphCache::fillInPendingGlyphs(QTextureGlyphCache *this)

{
  QTextureGlyphCache *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  Node *pNVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (*(int *)(*(long *)(this + 0x88) + 0x14) == 0) {
    return;
  }
  pQVar1 = this + 0x88;
  iVar7 = *(int *)(this + 0x90);
  iVar6 = *(int *)(this + 0x94);
  for (pNVar4 = (Node *)FUN_00368408(pQVar1); FUN_00368388(pQVar1), pNVar4 != *(Node **)pQVar1;
      pNVar4 = (Node *)QHashData::nextNode(pNVar4)) {
    if (iVar6 < *(int *)(pNVar4 + 0x20) + *(int *)(pNVar4 + 0x18)) {
      iVar6 = *(int *)(pNVar4 + 0x20) + *(int *)(pNVar4 + 0x18);
    }
    if (iVar7 < *(int *)(pNVar4 + 0x14) + *(int *)(pNVar4 + 0x1c)) {
      iVar7 = *(int *)(pNVar4 + 0x14) + *(int *)(pNVar4 + 0x1c);
    }
  }
  lVar8 = *(long *)this;
  if (*(int *)(this + 0x94) == 0) {
    uVar2 = FUN_00368324(iVar7 + -1);
    uVar3 = FUN_00368324(iVar6 + -1);
    pcVar5 = *(code **)(lVar8 + 0x10);
    *(undefined4 *)(this + 0x90) = uVar2;
    *(undefined4 *)(this + 0x94) = uVar3;
    (*pcVar5)(this,uVar2,uVar3);
  }
  else if ((*(int *)(this + 0x94) < iVar6) || (*(int *)(this + 0x90) < iVar7)) {
    uVar2 = FUN_00368324(iVar7 + -1);
    uVar3 = FUN_00368324(iVar6 + -1);
    (**(code **)(lVar8 + 0x18))(this,uVar2,uVar3);
    *(undefined4 *)(this + 0x90) = uVar2;
    *(undefined4 *)(this + 0x94) = uVar3;
  }
  (**(code **)(*(long *)this + 0x28))(this);
  pNVar4 = (Node *)FUN_00368408(pQVar1);
  while( true ) {
    FUN_00368388(pQVar1);
    if (pNVar4 == *(Node **)pQVar1) break;
    (**(code **)(*(long *)this + 0x30))
              (this,pNVar4 + 0x14,*(undefined4 *)(pNVar4 + 0xc),*(undefined4 *)(pNVar4 + 0x10));
    pNVar4 = (Node *)QHashData::nextNode(pNVar4);
  }
  (**(code **)(*(long *)this + 0x38))(this);
  local_8 = *(undefined8 *)(this + 0x88);
  *(undefined8 **)(this + 0x88) = &QHashData::shared_null;
  local_10 = &QHashData::shared_null;
  FUN_00368340();
  FUN_00368340(&local_10);
  return;
}

