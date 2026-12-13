// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x40 处的操作。
// rea decompile_all
// name: QFSFileEngine::fileFlags
// address: 0x291f38
// body: available
// range: 0x291f38-0x29204b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFSFileEngine::fileFlags(QFlags<QAbstractFileEngine::FileFlag>) const */

uint __thiscall QFSFileEngine::fileFlags(QFSFileEngine *this,uint param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  lVar5 = *(long *)(this + 8);
  if ((param_2 >> 0x18 & 1) != 0) {
    *(undefined4 *)(lVar5 + 0x40) = 0;
  }
  uVar1 = param_2 & 0xff00000;
  uVar3 = param_2 & 0x7777;
  uVar4 = (uint)(uVar1 != 0) << 0x15;
  if ((param_2 & 0xf0000) != 0) {
    uVar3 = uVar3 | 0x40070000;
  }
  if (uVar1 == 0) {
    if ((param_2 >> 0x16 & 1) != 0) {
      uVar3 = uVar3 | 0x40000000;
    }
  }
  else {
    uVar3 = uVar3 | 0x500000;
  }
  cVar2 = FUN_00291e48(lVar5,uVar3 | 0x10000);
  if (cVar2 == '\0') {
    if ((*(uint *)(lVar5 + 0x44) >> 0x10 & 1) == 0) {
      return uVar4;
    }
  }
  else if ((param_2 & 0xffff) != 0) {
    uVar4 = uVar4 | *(uint *)(lVar5 + 0x44) & 0x7777;
  }
  if ((param_2 & 0xf0000) != 0) {
    if (((param_2 >> 0x10 & 1) != 0) && ((*(uint *)(lVar5 + 0x44) >> 0x10 & 1) != 0)) {
      uVar4 = uVar4 | 0x10000;
    }
    if (cVar2 != '\0') {
      if ((*(uint *)(lVar5 + 0x44) >> 0x11 & 1) == 0) {
        if ((*(uint *)(lVar5 + 0x44) >> 0x12 & 1) != 0) {
          uVar4 = uVar4 | 0x40000;
        }
      }
      else {
        uVar4 = uVar4 | 0x20000;
      }
    }
  }
  if (uVar1 != 0) {
    if ((*(uint *)(lVar5 + 0x44) >> 0x1e & 1) == 0) {
      uVar4 = uVar4 | 0x400000;
    }
    cVar2 = FUN_002781c4(lVar5 + 0x20);
    if (cVar2 == '\0') {
      if ((*(uint *)(lVar5 + 0x44) >> 0x14 & 1) != 0) {
        uVar4 = uVar4 | 0x100000;
      }
    }
    else {
      uVar4 = uVar4 | 0x800000;
    }
  }
  return uVar4;
}

