// 功能：CMarkup：执行赋值操作。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::operator=
// address: 0x30d250
// body: available
// range: 0x30d250-0x30d2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30d2ec to 0x1e69d0 ECSDK_MARKUP::SavedPosMapArray::CopySavedPosMaps (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::TEMPNAMEPLACEHOLDERVALUE(ECSDK_MARKUP::CMarkup const&) */

void __thiscall ECSDK_MARKUP::CMarkup::operator=(CMarkup *this,CMarkup *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ElemPosTree *pEVar8;
  
  if ((*(uint *)(this + 0x60) & 0x30) != 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x60) & 0x30) == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x44);
    uVar1 = *(undefined4 *)(param_1 + 0x48);
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
    uVar2 = *(undefined4 *)(param_1 + 0x50);
    uVar6 = *(undefined4 *)(param_1 + 0x54);
    uVar3 = *(undefined4 *)(param_1 + 0x58);
    uVar7 = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(this + 0x44) = uVar4;
    *(undefined4 *)(this + 0x48) = uVar1;
    *(undefined4 *)(this + 0x4c) = uVar5;
    *(undefined4 *)(this + 0x50) = uVar2;
    *(undefined4 *)(this + 0x54) = uVar6;
    *(undefined4 *)(this + 0x58) = uVar3;
    *(undefined4 *)(this + 0x5c) = uVar7;
    std::__cxx11::string::_M_assign((string *)this,(string *)param_1);
    std::__cxx11::string::_M_assign((string *)(this + 0x20),(string *)(param_1 + 0x20));
    pEVar8 = *(ElemPosTree **)(param_1 + 0x78);
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
    ElemPosTree::CopyElemPosTree(*(ElemPosTree **)(this + 0x78),pEVar8,*(int *)(this + 0x4c));
    SavedPosMapArray::CopySavedPosMaps
              (*(SavedPosMapArray **)(this + 0x70),*(SavedPosMapArray **)(param_1 + 0x70));
    return;
  }
  return;
}

