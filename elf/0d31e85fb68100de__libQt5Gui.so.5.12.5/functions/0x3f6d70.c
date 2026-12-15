// 功能：功能未能确认；可见分配清零的内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_003f6d70
// address: 0x3f6d70
// body: available
// range: 0x3f6d70-0x3f6e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003f6d70(char *param_1)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  bool bVar5;
  long lVar6;
  size_t sVar7;
  byte *pbVar8;
  long *plVar9;
  
  do {
    plVar4 = DAT_004a3648;
    for (plVar9 = DAT_004a3648; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
      lVar6 = 0;
      do {
        pbVar8 = (byte *)(param_1 + lVar6);
        pcVar1 = (char *)(plVar9[1] + lVar6);
        if (*pcVar1 == '\0') {
          if ((&DAT_004646ae)[*pbVar8] == '\0') {
            return plVar9;
          }
          break;
        }
        lVar6 = lVar6 + 1;
      } while (*pcVar1 == (&DAT_004646ae)[*pbVar8]);
    }
    plVar9 = calloc(1,0x10);
    if (plVar9 == (long *)0x0) {
      return (long *)0x0;
    }
    *plVar9 = (long)plVar4;
    sVar7 = strlen(param_1);
    pbVar8 = malloc(sVar7 + 1);
    plVar9[1] = (long)pbVar8;
    if (pbVar8 == (byte *)0x0) {
      free(plVar9);
      return (long *)0x0;
    }
    memcpy(pbVar8,param_1,sVar7 + 1);
    for (; *pbVar8 != 0; pbVar8 = pbVar8 + 1) {
      *pbVar8 = (&DAT_004646ae)[(int)(uint)*pbVar8];
    }
    do {
      bVar5 = DAT_004a3648 != plVar4;
      if (bVar5) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x4a3648,0x10);
      if (bVar3) {
        cVar2 = ExclusiveMonitorsStatus();
        DAT_004a3648 = plVar9;
      }
    } while (cVar2 != '\0');
    if (!bVar5) {
      if (plVar4 == (long *)0x0) {
        FUN_0041cc70(FUN_003f6d34);
      }
      return plVar9;
    }
    free((void *)plVar9[1]);
    free(plVar9);
  } while( true );
}

