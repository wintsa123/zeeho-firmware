// 功能：功能未能确认。
// rea decompile_all
// name: std::__add_grouping<wchar_t>
// address: 0x3c4650
// body: available
// range: 0x3c4650-0x3c47af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* wchar_t* std::__add_grouping<wchar_t>(wchar_t*, wchar_t, char const*, unsigned long, wchar_t
   const*, wchar_t const*) */

wchar_t * std::__add_grouping<wchar_t>
                    (wchar_t *param_1,wchar_t param_2,char *param_3,ulong param_4,wchar_t *param_5,
                    wchar_t *param_6)

{
  long lVar1;
  char cVar2;
  wchar_t *pwVar3;
  long lVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  bVar5 = *param_3;
  lVar7 = 0;
  uVar6 = 0;
  uVar8 = (ulong)bVar5;
  while ((long)uVar8 < (long)param_6 - (long)param_5 >> 2) {
    while( true ) {
      if ((char)bVar5 < '\x01') goto LAB_003c46a4;
      param_6 = param_6 + -(ulong)bVar5;
      if (param_4 - 1 <= uVar6) break;
      uVar6 = uVar6 + 1;
      bVar5 = param_3[uVar6];
      uVar8 = (ulong)bVar5;
      if ((long)param_6 - (long)param_5 >> 2 <= (long)uVar8) goto LAB_003c46a4;
    }
    lVar7 = lVar7 + 1;
  }
LAB_003c46a4:
  if (param_6 != param_5) {
    lVar4 = 0;
    do {
      *(undefined4 *)((long)param_1 + lVar4) = *(undefined4 *)((long)param_5 + lVar4);
      lVar4 = lVar4 + 4;
    } while (lVar4 != ((long)param_6 - (long)(param_5 + 1) & 0xfffffffffffffffcU) + 4);
    param_1 = (wchar_t *)((long)param_1 + lVar4);
    param_5 = (wchar_t *)((long)param_5 + lVar4);
  }
  while (lVar7 != 0) {
    while( true ) {
      lVar7 = lVar7 + -1;
      *param_1 = param_2;
      cVar2 = param_3[uVar6];
      if (cVar2 == '\0') break;
      lVar4 = 0;
      do {
        lVar1 = lVar4 + 4;
        *(undefined4 *)((long)param_1 + lVar4 + 4) = *(undefined4 *)((long)param_5 + lVar4);
        lVar4 = lVar1;
      } while (lVar1 != (ulong)(byte)(cVar2 - 1) * 4 + 4);
      param_1 = (wchar_t *)((long)(param_1 + 1) + lVar1);
      param_5 = (wchar_t *)((long)param_5 + lVar1);
      if (lVar7 == 0) goto joined_r0x003c4744;
    }
    param_1 = param_1 + 1;
  }
joined_r0x003c4744:
  while (pwVar3 = param_1, uVar6 != 0) {
    uVar6 = uVar6 - 1;
    *pwVar3 = param_2;
    cVar2 = param_3[uVar6];
    param_1 = pwVar3 + 1;
    if (cVar2 != '\0') {
      lVar7 = 0;
      do {
        lVar4 = lVar7 + 4;
        *(undefined4 *)((long)pwVar3 + lVar7 + 4) = *(undefined4 *)((long)param_5 + lVar7);
        lVar7 = lVar4;
      } while (lVar4 != (ulong)(byte)(cVar2 - 1) * 4 + 4);
      param_5 = (wchar_t *)((long)param_5 + lVar4);
      param_1 = (wchar_t *)((long)(pwVar3 + 1) + lVar4);
    }
  }
  return pwVar3;
}

