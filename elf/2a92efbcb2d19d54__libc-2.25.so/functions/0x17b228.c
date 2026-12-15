// 功能：功能未能确认；可见对 time、getpid 的调用。
// rea decompile_all
// name: strfry
// address: 0x17b228
// body: available
// range: 0x17b228-0x17b31b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * strfry(char *__string)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  size_t sVar4;
  time_t tVar5;
  ulong uVar6;
  long lVar7;
  int local_4;
  
  if (DAT_00249670 == 0) {
    DAT_00249688 = 0;
    tVar5 = time((time_t *)0x0);
    uVar3 = getpid();
    initstate_r(uVar3 ^ (uint)tVar5,&DAT_002496a8,0x20,(random_data *)&DAT_00249678);
    DAT_00249670 = 1;
  }
  sVar4 = strlen(__string);
  if (1 < sVar4) {
    lVar7 = 0;
    do {
      random_r((random_data *)&DAT_00249678,&local_4);
      uVar6 = sVar4 - lVar7;
      cVar2 = __string[lVar7];
      iVar1 = 0;
      if (uVar6 != 0) {
        iVar1 = (int)((ulong)(long)local_4 / uVar6);
      }
      iVar1 = (local_4 - iVar1 * (int)uVar6) + (int)lVar7;
      __string[lVar7] = __string[iVar1];
      lVar7 = lVar7 + 1;
      __string[iVar1] = cVar2;
    } while (lVar7 != sVar4 - 1);
  }
  return __string;
}

