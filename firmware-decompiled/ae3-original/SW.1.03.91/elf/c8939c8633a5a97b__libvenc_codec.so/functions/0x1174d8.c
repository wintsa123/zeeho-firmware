// 功能：功能未能确认；检查条件 param_1[0xf6] == 2。
// rea decompile_all
// name: SetH264RegVer1
// address: 0x1174d8
// body: available
// range: 0x1174d8-0x1177d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SetH264RegVer1(uint *param_1,long param_2)

{
  uint *local_8;
  
  if ((char)param_1[0xef] == '\x02') {
    *(byte *)(param_1 + 0x3e5) = (byte)param_1[0x3e5] & 0x8f;
    *(byte *)((long)param_1 + 0xf95) = *(byte *)((long)param_1 + 0xf95) & 0xf3;
  }
  else {
    *(byte *)(param_1 + 0x3e5) = (byte)param_1[0x3e5] & 0x80 | (byte)param_1[0x3e5] & 0xf | 0x10;
    *(byte *)((long)param_1 + 0xf95) =
         *(byte *)((long)param_1 + 0xf95) & 0xf0 |
         *(byte *)((long)param_1 + 0xf95) & 3 | (*(byte *)((long)param_1 + 0x3b1) & 3) << 2;
  }
  if (param_1[0xf6] == 2) {
    if (param_1[0x4a0] == 0) {
      *(byte *)(param_1 + 0x3e5) = (byte)param_1[0x3e5] & 0xfc | 2;
      *(byte *)(param_1 + 0x3e5) = (byte)param_1[0x3e5] & 0xf0 | (byte)param_1[0x3e5] & 3 | 4;
    }
    else {
      *(byte *)(param_1 + 0x3e5) = (byte)param_1[0x3e5] & 0xfc | 2;
      *(byte *)(param_1 + 0x3e5) = (byte)param_1[0x3e5] & 0xf0 | (byte)param_1[0x3e5] & 3 | 8;
    }
  }
  else if (param_1[0xf6] == 1) {
    *(byte *)(param_1 + 0x3e5) = (byte)param_1[0x3e5] & 0xfc | 1;
    *(byte *)(param_1 + 0x3e5) = (byte)param_1[0x3e5] & 0xf0 | (byte)param_1[0x3e5] & 3 | 4;
  }
  *(byte *)((long)param_1 + 0xf95) =
       *(byte *)((long)param_1 + 0xf95) & 0xfe | *(byte *)((long)param_1 + 0x3a2) & 1;
  *(uint *)(param_2 + 4) = param_1[0x3e5];
  if (*param_1 < 0x1667) {
    *(byte *)(param_1 + 0x3e6) = (byte)param_1[0x3e6] & 0xc0 | (byte)param_1[0x183] & 0x3f;
    *(byte *)((long)param_1 + 0xf99) =
         *(byte *)((long)param_1 + 0xf99) & 0xc0 | (byte)param_1[0x183] & 0x3f;
    local_8 = param_1 + 0x3e6;
  }
  else {
    *(byte *)(param_1 + 999) = (byte)param_1[999] & 0xc0 | (byte)param_1[0x183] & 0x3f;
    local_8 = param_1 + 999;
  }
  *(uint *)(param_2 + 8) = *local_8;
  *(uint *)(param_2 + 0xc) = param_1[1000];
  *(int *)(param_2 + 0x24) = (int)*(undefined8 *)(param_1 + 0x46a);
  if ((param_1[0xf0] == 1) || (param_1[0x614] != 0)) {
    *(int *)(param_2 + 0x60) = (int)*(undefined8 *)(param_1 + 0x57a);
    *(byte *)((long)param_1 + 0xfa6) = *(byte *)((long)param_1 + 0xfa6) & 0xfe;
  }
  else {
    *(int *)(param_2 + 0x60) = (int)*(undefined8 *)(param_1 + 0x57a);
    *(byte *)((long)param_1 + 0xfa6) = *(byte *)((long)param_1 + 0xfa6) | 1;
  }
  *(uint *)(param_2 + 0x10) = param_1[0x3e9];
  return;
}

