// 功能：功能未能确认；可见对 prepend、append 的调用。
// rea decompile_all
// name: QListData::insert
// address: 0x1df5b4
// body: available
// range: 0x1df5b4-0x1df6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1df5bc to 0x18e480 QListData::prepend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1df5f4 to 0x18f410 QListData::append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QListData::insert(int) */

long __thiscall QListData::insert(QListData *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  if (param_1 < 1) {
    lVar4 = prepend(this);
    return lVar4;
  }
  lVar4 = *(long *)this;
  iVar1 = *(int *)(lVar4 + 8);
  iVar3 = *(int *)(lVar4 + 0xc) - iVar1;
  if (iVar3 <= param_1) {
    lVar4 = append(this);
    return lVar4;
  }
  lVar7 = (long)param_1;
  if (iVar1 == 0) {
    if (iVar3 == *(int *)(lVar4 + 4)) {
      realloc_grow(this,1);
    }
  }
  else if ((*(int *)(lVar4 + 0xc) == *(int *)(lVar4 + 4)) || (param_1 < iVar3 - param_1)) {
    uVar2 = iVar1 - 1;
    *(uint *)(lVar4 + 8) = uVar2;
    uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    memmove((void *)(lVar4 + 0x10 + uVar6),(void *)(lVar4 + 0x10 + uVar6 + 8),lVar7 << 3);
    goto LAB_001df694;
  }
  lVar4 = *(long *)this + 0x10;
  lVar5 = (*(int *)(*(long *)this + 8) + lVar7 + 1) * 8;
  memmove((void *)(lVar4 + lVar5),(void *)(lVar4 + lVar5 + -8),
          -(ulong)((uint)(iVar3 - param_1) >> 0x1f) & 0xfffffff800000000 |
          (ulong)(uint)(iVar3 - param_1) << 3);
  *(int *)(*(long *)this + 0xc) = *(int *)(*(long *)this + 0xc) + 1;
LAB_001df694:
  return *(long *)this + 0x10 + (*(int *)(*(long *)this + 8) + lVar7) * 8;
}

