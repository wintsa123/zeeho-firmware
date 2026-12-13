// 功能：功能未能确认；可见对 strncpy、strchr 的调用。
// rea decompile_all
// name: FUN_00104270
// address: 0x104270
// body: available
// range: 0x104270-0x1043ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00104270(char *param_1,char param_2)

{
  long lVar1;
  char cVar2;
  char *pcVar3;
  undefined1 *puVar4;
  char *__dest;
  long lVar5;
  undefined1 local_1c [4];
  char acStack_18 [19];
  undefined1 local_5;
  
  __dest = acStack_18;
  lVar5 = 0;
  strncpy(__dest,param_1,0x13);
  local_5 = 0;
  do {
    pcVar3 = strchr(__dest,0x2e);
    if (pcVar3 == (char *)0x0) {
      if ((param_2 == '\0') && (cVar2 = xtables_strtoui(__dest,0,local_1c,0,0xff), cVar2 != '\0')) {
        (&DAT_0011b364)[(int)lVar5] = local_1c[0];
        lVar5 = (long)(int)lVar5;
        do {
          lVar1 = lVar5 + 1;
          (&DAT_0011b365)[lVar5] = 0;
          lVar5 = lVar1;
        } while ((int)lVar1 < 3);
        return &DAT_0011b364;
      }
      goto LAB_001042d0;
    }
    *pcVar3 = '\0';
    cVar2 = xtables_strtoui(__dest,0,local_1c,0,0xff);
    if (cVar2 == '\0') goto LAB_001042d0;
    __dest = pcVar3 + 1;
    (&DAT_0011b364)[lVar5] = local_1c[0];
    lVar5 = lVar5 + 1;
  } while (lVar5 != 3);
  cVar2 = xtables_strtoui(__dest,0,local_1c,0,0xff);
  if (cVar2 == '\0') {
LAB_001042d0:
    puVar4 = (undefined1 *)0x0;
  }
  else {
    DAT_0011b367 = local_1c[0];
    puVar4 = &DAT_0011b364;
  }
  return puVar4;
}

