// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: quote_globbing_chars
// address: 0x44e498
// body: available
// range: 0x44e498-0x44e5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * quote_globbing_chars(byte *param_1)

{
  byte bVar1;
  mbstate_t mVar2;
  int iVar3;
  size_t sVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  byte *__s;
  byte *pbVar8;
  byte *pbVar9;
  mbstate_t unaff_x26;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar4 = strlen((char *)param_1);
  pbVar5 = (byte *)xmalloc(sVar4 * 2 + 1);
  __s = param_1;
  pbVar8 = pbVar5;
  while (*__s != 0) {
    iVar3 = glob_char_p(__s);
    mVar2 = local_8;
    pbVar9 = pbVar8;
    if (iVar3 != 0) {
      pbVar9 = pbVar8 + 1;
      *pbVar8 = 0x5c;
    }
    bVar1 = *__s;
    if (locale_mb_cur_max < 2) {
      *pbVar9 = bVar1;
      __s = __s + 1;
      pbVar8 = pbVar9 + 1;
    }
    else {
      if ((*(uint *)(is_basic_table + (ulong)(bVar1 >> 5) * 4) >> (ulong)(bVar1 & 0x1f) & 1) == 0) {
        uVar6 = mbrlen((char *)__s,(size_t)(param_1 + (sVar4 - (long)__s)),&local_8);
        unaff_x26 = mVar2;
      }
      else {
        uVar6 = 1;
      }
      if (uVar6 < 0xfffffffffffffffe) {
        if (uVar6 == 0) {
          uVar6 = 1;
        }
      }
      else {
        uVar6 = 1;
        local_8 = unaff_x26;
      }
      for (uVar7 = 0; uVar6 != uVar7; uVar7 = uVar7 + 1) {
        pbVar9[uVar7] = __s[uVar7];
      }
      pbVar8 = pbVar9 + uVar6;
      __s = __s + uVar6;
    }
  }
  *pbVar8 = 0;
  return pbVar5;
}

