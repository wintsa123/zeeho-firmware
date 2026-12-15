// 功能：功能未能确认；可见对 x_ReleaseSubDoc 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_UnlinkElem
// address: 0x310de0
// body: available
// range: 0x310de0-0x310f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_UnlinkElem(int) */

uint __thiscall ECSDK_MARKUP::CMarkup::x_UnlinkElem(CMarkup *this,int param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  lVar5 = **(long **)(this + 0x78);
  lVar1 = *(long *)(lVar5 + (long)(param_1 >> 0x10) * 8) + ((ulong)(uint)param_1 & 0xffff) * 0x20;
  uVar3 = *(uint *)(lVar1 + 0x18);
  if ((*(uint *)(lVar1 + 0xc) >> 0x13 & 1) == 0) {
    uVar4 = *(uint *)(lVar1 + 0x1c);
    *(uint *)(*(long *)(lVar5 + (long)((int)uVar4 >> 0x10) * 8) + ((ulong)uVar4 & 0xffff) * 0x20 +
             0x18) = uVar3;
    uVar3 = *(uint *)(lVar1 + 0x18);
    if (uVar3 == 0) {
      uVar3 = *(uint *)(*(long *)(lVar5 + (long)((int)*(uint *)(lVar1 + 0x10) >> 0x10) * 8) +
                        ((ulong)*(uint *)(lVar1 + 0x10) & 0xffff) * 0x20 + 0x14);
      *(uint *)(*(long *)(lVar5 + (long)((int)uVar3 >> 0x10) * 8) + ((ulong)uVar3 & 0xffff) * 0x20 +
               0x1c) = uVar4;
      x_ReleaseSubDoc(this,param_1);
      return uVar4;
    }
    *(uint *)(*(long *)(lVar5 + (long)((int)uVar3 >> 0x10) * 8) + ((ulong)uVar3 & 0xffff) * 0x20 +
             0x1c) = uVar4;
    x_ReleaseSubDoc(this,param_1);
    return uVar4;
  }
  lVar2 = *(long *)(lVar5 + (long)((int)*(uint *)(lVar1 + 0x10) >> 0x10) * 8) +
          ((ulong)*(uint *)(lVar1 + 0x10) & 0xffff) * 0x20;
  if (uVar3 == 0) {
    *(undefined4 *)(lVar2 + 0x14) = 0;
    x_ReleaseSubDoc(this,param_1);
    return 0;
  }
  *(uint *)(lVar2 + 0x14) = uVar3;
  lVar5 = *(long *)(lVar5 + (long)((int)uVar3 >> 0x10) * 8) + ((ulong)uVar3 & 0xffff) * 0x20;
  *(undefined4 *)(lVar5 + 0x1c) = *(undefined4 *)(lVar1 + 0x1c);
  *(uint *)(lVar5 + 0xc) = *(uint *)(lVar5 + 0xc) | 0x80000;
  x_ReleaseSubDoc(this,param_1);
  return 0;
}

