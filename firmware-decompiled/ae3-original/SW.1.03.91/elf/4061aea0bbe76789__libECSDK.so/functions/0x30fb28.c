// 功能：功能未能确认；可见对 PathPos::ParsePath、x_FindElem 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::FindElem
// address: 0x30fb28
// body: available
// range: 0x30fb28-0x30fbe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::FindElem(ECSDK_MARKUP::MCD_CSTR) */

bool __thiscall ECSDK_MARKUP::CMarkup::FindElem(CMarkup *this,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  undefined4 local_20;
  undefined1 local_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  if ((*(uint *)(this + 0x60) >> 5 & 1) != 0) {
    return false;
  }
  if (*(int *)(*(long *)(this + 0x78) + 8) == 0) {
    return false;
  }
  local_1c = 0;
  local_20 = 0;
  uStack_10 = 0;
  local_8 = 0;
  local_18 = param_2;
  cVar1 = PathPos::ParsePath((PathPos *)&local_20);
  if (cVar1 == '\0') {
    local_20 = 0xffffffff;
  }
  uVar3 = x_FindElem(this,*(int *)(this + 0x40),*(int *)(this + 0x44),(PathPos *)&local_20);
  iVar2 = (int)uVar3;
  if (iVar2 != 0) {
    x_SetPos(this,*(int *)(*(long *)(**(long **)(this + 0x78) + (long)(iVar2 >> 0x10) * 8) +
                           (uVar3 & 0xffff) * 0x20 + 0x10),iVar2,0);
  }
  return iVar2 != 0;
}

