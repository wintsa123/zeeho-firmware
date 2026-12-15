// 功能：功能未能确认；可见返回表达式 lVar3 != 0。
// rea decompile_all
// name: FUN_00419ae0
// address: 0x419ae0
// body: available
// range: 0x419ae0-0x419b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00419ae0(undefined8 param_1,long *param_2,ulong param_3)

{
  uint uVar1;
  byte *pbVar2;
  long lVar3;
  byte *pbVar5;
  byte *pbVar4;
  
  pbVar2 = (byte *)*param_2;
  if (pbVar2 != pbVar2 + param_2[1]) {
    param_3 = 0;
    pbVar5 = pbVar2;
    do {
      pbVar4 = pbVar5 + 1;
      uVar1 = (uint)*pbVar5 ^ (int)param_3 * 0x21 & 0x3ffffffU;
      param_3 = (ulong)uVar1;
      pbVar5 = pbVar4;
    } while (pbVar2 + param_2[1] != pbVar4);
    if (uVar1 == 0x1023988) {
      return false;
    }
    if (uVar1 < 0x1023989) {
      param_3 = (ulong)(uVar1 - 0xf9e4e2);
      if (uVar1 - 0xf9e4e2 == 0) {
        return false;
      }
    }
    else {
      if (uVar1 == 0x2e536ab) {
        return false;
      }
      if (uVar1 == 0x2f09981) {
        return false;
      }
    }
  }
  lVar3 = FUN_00419a68(param_1,param_2,param_3);
  return lVar3 != 0;
}

