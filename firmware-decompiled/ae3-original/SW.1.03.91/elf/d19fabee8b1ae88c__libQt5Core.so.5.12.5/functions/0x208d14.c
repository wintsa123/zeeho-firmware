// 功能：功能未能确认；根据 *(undefined4 *)this 分派处理分支。
// rea decompile_all
// name: QTextBoundaryFinder::boundaryReasons
// address: 0x208d14
// body: available
// range: 0x208d14-0x208e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextBoundaryFinder::boundaryReasons() const */

uint __thiscall QTextBoundaryFinder::boundaryReasons(QTextBoundaryFinder *this)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(long *)(this + 0x28) == 0) {
    return 0;
  }
  iVar1 = *(int *)(this + 0x1c);
  if (iVar1 < 0) {
    return 0;
  }
  iVar2 = *(int *)(this + 0x18);
  if (iVar2 < iVar1) {
    return 0;
  }
  bVar3 = *(byte *)(*(long *)(this + 0x28) + (long)iVar1);
  switch(*(undefined4 *)this) {
  case 0:
    break;
  case 1:
    if ((bVar3 >> 1 & 1) == 0) {
      return 0;
    }
    uVar5 = 0x1f;
    if ((bVar3 & 0x20) != 0) {
      uVar5 = 0x3f;
    }
    if ((bVar3 >> 6 & 1) == 0) {
      return uVar5;
    }
    return uVar5 | 0x40;
  case 2:
    bVar3 = bVar3 >> 2;
    break;
  case 3:
    if (((bVar3 >> 3 & 1) == 0) && (iVar1 != 0)) {
      return 0;
    }
    if ((char)bVar3 < '\0') {
      if (iVar1 == 0) {
        return 0xbf;
      }
      bVar4 = iVar1 == iVar2;
      uVar5 = 0xff;
      uVar6 = 0xdf;
    }
    else {
      if (iVar1 == 0) {
        return 0xbf;
      }
      if (iVar1 < 1) {
        return 0x1f;
      }
      uVar6 = 0x11f;
      bVar4 = *(short *)(*(long *)(this + 0x10) + (long)iVar1 * 2 + -2) == 0xad;
      uVar5 = 0x1f;
    }
    goto LAB_00208d74;
  default:
    goto LAB_00208d9c;
  }
  if ((bVar3 & 1) != 0) {
    if (iVar1 == 0) {
      return 0x3f;
    }
    bVar4 = iVar1 == iVar2;
    uVar5 = 0x7f;
    uVar6 = 0x5f;
LAB_00208d74:
    if (bVar4) {
      uVar5 = uVar6;
    }
    return uVar5;
  }
LAB_00208d9c:
  return 0;
}

