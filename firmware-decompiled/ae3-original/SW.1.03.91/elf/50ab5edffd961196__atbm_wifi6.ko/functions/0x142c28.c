// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: get_rate_max_min
// address: 0x142c28
// body: available
// range: 0x142c28-0x142c6b inclusive
// range: 0x142c70-0x142cbb inclusive
// range: 0x142cc0-0x142d9b inclusive
// range: 0x142da0-0x142dab inclusive
// range: 0x142db0-0x142dbb inclusive
// range: 0x142dc0-0x142dcb inclusive
// range: 0x142dd0-0x142df3 inclusive
// range: 0x142df8-0x142e0b inclusive
// range: 0x142e10-0x142e23 inclusive
// range: 0x142e28-0x142e3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void get_rate_max_min(undefined4 param_1,long param_2,byte *param_3,undefined1 *param_4)

{
  _mcount();
  switch(param_1) {
  case 0:
    if (param_2 == 0) {
      *param_3 = 2;
      *param_4 = 0;
    }
    else {
      if (*(byte *)(param_2 + 0x3c5) < 2) {
        *param_3 = *(byte *)(param_2 + 0x3c5);
      }
      else {
        *param_3 = 2;
      }
      if ((*(ulong *)(param_2 + 0x3c0) & 0xffff000000) == 0) {
        *param_3 = *(byte *)(param_2 + 0x3c5);
      }
      *param_4 = 0;
    }
    return;
  case 1:
    if (param_2 != 0) {
      if (*(byte *)(param_2 + 0x3c4) < 7) {
        *param_3 = *(byte *)(param_2 + 0x3c4) + 6;
      }
      else {
        *param_3 = 0xd;
      }
      *param_4 = 6;
      return;
    }
    *param_3 = 0xd;
    *param_4 = 6;
    break;
  case 2:
    if (param_2 != 0) {
      if (*(byte *)(param_2 + 0x3c3) < 7) {
        *param_3 = *(byte *)(param_2 + 0x3c3) + 0xe;
      }
      else {
        *param_3 = 0x15;
      }
      *param_4 = 0xe;
      return;
    }
    *param_3 = 0x15;
    *param_4 = 0xe;
    break;
  case 3:
    if (param_2 == 0) {
      *param_3 = 0x23;
    }
    else if (*(byte *)(param_2 + 0x3c1) < 0xb) {
      *param_3 = *(byte *)(param_2 + 0x3c1) + 0x1a;
    }
    else {
      *param_3 = 0x25;
    }
    *param_4 = 0x1a;
    return;
  case 4:
    *param_3 = 0x17;
    *param_4 = 0x17;
    return;
  case 5:
    if (param_2 == 0) {
      *param_3 = 0x2d;
      *param_4 = 0x26;
    }
    else {
      if (*(byte *)(param_2 + 0x3c2) < 9) {
        *param_3 = *(byte *)(param_2 + 0x3c2) + 0x26;
      }
      else {
        *param_3 = 0x2f;
      }
      *param_4 = 0x26;
    }
  }
  return;
}

