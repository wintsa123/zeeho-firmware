// 功能：功能未能确认；可见调用方 gpg_strerror。
// rea decompile_all
// name: FUN_0010c0d4
// address: 0x10c0d4
// body: available
// range: 0x10c0d4-0x10c22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010c0d4(ulong param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (int)param_1;
  if (0xd5 < iVar1) {
    if (iVar1 - 0xd9U < 0x37) {
      param_1 = (ulong)(iVar1 - 3);
    }
    else if (iVar1 - 0x111U < 9) {
      param_1 = (ulong)(iVar1 - 4);
    }
    else if (iVar1 - 300U < 0xe) {
      param_1 = (ulong)(iVar1 - 0x16);
    }
    else if (iVar1 == 0x29a) {
      param_1 = 0x124;
    }
    else if (iVar1 - 0x2c7U < 8) {
      param_1 = (ulong)(iVar1 - 0x1a2);
    }
    else if (iVar1 - 0x2d1U < 9) {
      param_1 = (ulong)(iVar1 - 0x1a4);
    }
    else if (iVar1 - 0x2eeU < 3) {
      param_1 = (ulong)(iVar1 - 0x1b8);
    }
    else if (iVar1 - 0x2f2U < 0x1d) {
      param_1 = (ulong)(iVar1 - 0x1b9);
    }
    else if (iVar1 - 0x310U < 6) {
      param_1 = (ulong)(iVar1 - 0x1ba);
    }
    else if (iVar1 - 800U < 5) {
      param_1 = (ulong)(iVar1 - 0x1c4);
    }
    else if (iVar1 - 0x32fU < 8) {
      param_1 = (ulong)(iVar1 - 0x1ce);
    }
    else if (iVar1 - 0x340U < 8) {
      param_1 = (ulong)(iVar1 - 0x1d7);
    }
    else if (iVar1 == 0x34c) {
      param_1 = 0x171;
    }
    else if (iVar1 == 0x350) {
      param_1 = 0x172;
    }
    else if (iVar1 - 0x371U < 0xb) {
      param_1 = (ulong)(iVar1 - 0x1fe);
    }
    else if (iVar1 - 0x400U < 0x10) {
      param_1 = (ulong)(iVar1 - 0x282);
    }
    else {
      uVar2 = iVar1 - 0x3e6f;
      if (2 < iVar1 - 0x3ffdU) {
        uVar2 = 0x191;
      }
      param_1 = (ulong)uVar2;
    }
  }
  return param_1;
}

