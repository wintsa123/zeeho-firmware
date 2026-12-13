// 功能：功能未能确认；可见对 strlen、mbrtowc 的调用。
// rea decompile_all
// name: _rl_find_prev_mbchar_internal
// address: 0x10672c
// body: available
// range: 0x10672c-0x10683b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 38d841241d06adbaff5819c733b0a907330151cba9c972202eeed6e8c2f094b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _rl_find_prev_mbchar_internal(char *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  ulong uVar4;
  uint uVar5;
  size_t sVar6;
  wchar_t local_c;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar3 = strlen(param_1);
  if (param_2 < 0) {
    uVar4 = 0;
  }
  else if ((int)sVar3 < param_2) {
    uVar4 = sVar3 & 0xffffffff;
  }
  else {
    uVar4 = 0;
    for (uVar5 = 0; (int)uVar5 < param_2; uVar5 = uVar5 + (int)sVar6) {
      if ((_rl_utf8locale == 0) || (param_1[(int)uVar5] < '\0')) {
        sVar6 = mbrtowc(&local_c,param_1 + (int)uVar5,(long)(int)((int)sVar3 - uVar5),&local_8);
      }
      else {
        sVar6 = 1;
        local_8.__count = 0;
        local_8.__value.__wch = 0;
        local_c = (uint)(byte)param_1[(int)uVar5];
      }
      if (sVar6 < 0xfffffffffffffffe) {
        if (sVar6 == 0) {
          return uVar4;
        }
        if (param_3 == 0) {
          uVar4 = (ulong)uVar5;
        }
        else {
          iVar2 = FUN_001066e8(local_c);
          uVar1 = (uint)uVar4;
          if (iVar2 != 0) {
            uVar1 = uVar5;
          }
          uVar4 = (ulong)uVar1;
        }
      }
      else {
        uVar4 = (ulong)uVar5;
        sVar6 = 1;
        local_8.__count = 0;
        local_8.__value.__wch = 0;
      }
    }
  }
  return uVar4;
}

