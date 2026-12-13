// 功能：功能未能确认；可见对 script 的调用。
// rea decompile_all
// name: QLocale::textDirection
// address: 0x1e0920
// body: available
// range: 0x1e0920-0x1e0a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocale::textDirection() const */

undefined8 __thiscall QLocale::textDirection(QLocale *this)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = script(this);
  if (uVar3 < 0x4c) {
    if (0x48 < uVar3) {
      return 1;
    }
    if (uVar3 == 0x31) {
      return 1;
    }
    if (uVar3 < 0x32) {
      if (uVar3 == 0x1d) {
        return 1;
      }
      if (uVar3 < 0x1e) {
        if (uVar3 == 1) {
          return 1;
        }
        bVar2 = uVar3 == 0x12;
      }
      else {
        if (uVar3 == 0x21) {
          return 1;
        }
        bVar2 = uVar3 == 0x24;
      }
      goto LAB_001e0960;
    }
    if (uVar3 == 0x40) {
      return 1;
    }
    if (0x40 < uVar3) {
      iVar4 = uVar3 - 0x46;
      goto LAB_001e099c;
    }
    uVar3 = uVar3 - 0x39;
  }
  else {
    if (uVar3 < 0x74) {
      if (0x71 < uVar3) {
        return 1;
      }
      if (uVar3 == 0x55) {
        return 1;
      }
      if (0x55 < uVar3) {
        bVar2 = uVar3 == 0x59;
LAB_001e0960:
        if (bVar2) {
          return 1;
        }
        return 0;
      }
      iVar4 = uVar3 - 0x51;
LAB_001e099c:
      bVar1 = iVar4 != 0;
      bVar2 = iVar4 == 1;
      goto LAB_001e09a0;
    }
    if (uVar3 == 0x7b) {
      return 1;
    }
    if (0x7b < uVar3) {
      if (uVar3 == 0x84) {
        return 1;
      }
      if (uVar3 == 0x86) {
        return 1;
      }
      bVar2 = uVar3 == 0x82;
      goto LAB_001e0960;
    }
    uVar3 = uVar3 - 0x76;
  }
  bVar1 = 1 < uVar3;
  bVar2 = uVar3 == 2;
LAB_001e09a0:
  if (!bVar1 || bVar2) {
    return 1;
  }
  return 0;
}

