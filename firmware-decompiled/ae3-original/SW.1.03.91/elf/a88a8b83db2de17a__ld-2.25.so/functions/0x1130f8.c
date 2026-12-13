// 功能：功能未能确认；可见返回表达式 uVar6 - uVar7。
// rea decompile_all
// name: _dl_cache_libcmp
// address: 0x1130f8
// body: available
// range: 0x1130f8-0x1131ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _dl_cache_libcmp(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  while( true ) {
    uVar6 = (uint)*param_1;
    uVar7 = (uint)*param_2;
    pbVar3 = param_2;
    if (*param_1 == 0) break;
    while( true ) {
      uVar5 = uVar6 - 0x30;
      uVar4 = uVar7 - 0x30;
      if ((uVar5 & 0xff) < 10) break;
      if ((uVar4 & 0xff) < 10) {
        return -1;
      }
      if (uVar6 != uVar7) {
        return uVar6 - uVar7;
      }
      param_1 = param_1 + 1;
      uVar6 = (uint)*param_1;
      pbVar3 = pbVar3 + 1;
      uVar7 = (uint)*pbVar3;
      if (uVar6 == 0) goto LAB_00113140;
    }
    if (9 < (uVar4 & 0xff)) {
      return 1;
    }
    pbVar1 = param_1 + 1;
    uVar6 = (uint)*pbVar1;
    param_2 = pbVar3 + 1;
    param_1 = param_1 + 1;
    if ((byte)(*pbVar1 - 0x30) < 10) {
      do {
        iVar2 = uVar6 + uVar5 * 10;
        param_1 = param_1 + 1;
        uVar6 = (uint)*param_1;
        uVar5 = iVar2 - 0x30;
      } while ((uVar6 - 0x30 & 0xff) < 10);
    }
    uVar6 = (uint)pbVar3[1];
    if ((byte)(pbVar3[1] - 0x30) < 10) {
      do {
        iVar2 = uVar6 + uVar4 * 10;
        param_2 = param_2 + 1;
        uVar6 = (uint)*param_2;
        uVar4 = iVar2 - 0x30;
      } while ((uVar6 - 0x30 & 0xff) < 10);
    }
    if (uVar5 != uVar4) {
      return uVar5 - uVar4;
    }
  }
LAB_00113140:
  return -uVar7;
}

