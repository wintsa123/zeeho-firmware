// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、mbrlen 的调用。
// rea decompile_all
// name: mbstrlen
// address: 0x47e9f0
// body: available
// range: 0x47e9f0-0x47eaa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long mbstrlen(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  size_t sVar3;
  ulong uVar4;
  long lVar5;
  mbstate_t mVar6;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  mVar6.__count = 0;
  mVar6.__value.__wch = 0;
  sVar3 = __ctype_get_mb_cur_max();
  lVar5 = 0;
  do {
    bVar1 = *param_1;
    if (bVar1 == 0) {
      return lVar5;
    }
    uVar2 = *(uint *)(is_basic_table + (ulong)(bVar1 >> 5) * 4) >> (ulong)(bVar1 & 0x1f);
    if ((uVar2 & 1) == 0) {
      uVar4 = mbrlen((char *)param_1,(long)(int)sVar3,&local_8);
      if (uVar4 == 0) {
        return lVar5;
      }
    }
    else {
      uVar4 = 1;
    }
    if (0xfffffffffffffffd < uVar4) {
      uVar4 = 1;
      local_8 = mVar6;
    }
    if ((uVar2 & 1) == 0) {
      mVar6 = local_8;
    }
    param_1 = param_1 + uVar4;
    lVar5 = lVar5 + 1;
  } while( true );
}

