// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0018960c
// address: 0x18960c
// body: available
// range: 0x18960c-0x18973b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018960c(int param_1,undefined4 *param_2,byte param_3,char param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort uVar4;
  byte local_100 [4];
  char local_fc;
  byte local_fb;
  char local_fa;
  undefined1 local_f9;
  undefined1 local_f8;
  undefined1 local_f7;
  
  memset(local_100,0,0x100);
  local_100[0] = 1;
  local_100[1] = 2;
  local_100[2] = 0xfd;
  local_100[3] = param_3 * '\x04' + 6;
  local_fc = param_4 + -0x80;
  if (param_4 == '\x01') {
    uVar2 = param_1 + 0x80;
    local_fa = (char)uVar2 * '\x04';
    local_f9 = (undefined1)((uVar2 & 0x3fffffff) >> 6);
    local_f8 = (undefined1)((uVar2 & 0x3fffffff) >> 0xe);
    local_f7 = (undefined1)((uVar2 & 0x3fffffff) >> 0x16);
  }
  else {
    local_fa = (char)param_1;
    local_f9 = (undefined1)((uint)param_1 >> 8);
    local_f8 = (undefined1)((uint)param_1 >> 0x10);
    local_f7 = (undefined1)((uint)param_1 >> 0x18);
  }
  local_fb = param_3;
  for (uVar4 = 0; uVar4 < param_3; uVar4 = uVar4 + 1) {
    uVar1 = uVar4 * 4 + 10;
    uVar3 = *param_2;
    local_100[(int)(uint)uVar1] = (byte)uVar3;
    local_100[(int)(uVar1 + 1)] = (byte)((uint)uVar3 >> 8);
    local_100[(int)(uVar1 + 2)] = (byte)((uint)uVar3 >> 0x10);
    local_100[(int)(uVar1 + 3)] = (byte)((uint)uVar3 >> 0x18);
    param_2 = param_2 + 1;
  }
  FUN_00189488(local_100,local_100[3] + 4);
  return;
}

