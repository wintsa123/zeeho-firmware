// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// rea decompile_all
// name: FUN_00408684
// address: 0x408684
// body: available
// range: 0x408684-0x4087a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00408684(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  ushort **ppuVar5;
  undefined8 *puVar6;
  long lVar7;
  
  pcVar3 = strchr(param_1,0x3b);
  if (pcVar3 == (char *)0x0) {
    sVar4 = strlen(param_1);
    sVar4 = sVar4 + 1;
  }
  else {
    if (DAT_00425b18 == 0) {
      fprintf(stderr,"Warning: additional info in content-type ignored (%s)\n",pcVar3 + 1);
    }
    sVar4 = (long)pcVar3 - (long)param_1;
  }
  while (sVar4 != 0) {
    ppuVar5 = __ctype_b_loc();
    if (((*ppuVar5)[(byte)param_1[sVar4 - 1]] >> 0xd & 1) == 0) break;
    sVar4 = sVar4 - 1;
  }
  lVar7 = 0;
  do {
    puVar6 = (undefined8 *)(&PTR_PTR_0040fb88)[lVar7];
    iVar1 = (int)lVar7;
    if (puVar6 == (undefined8 *)0x0) {
      return 0;
    }
    while (pcVar3 = (char *)*puVar6, pcVar3 != (char *)0x0) {
      puVar6 = puVar6 + 1;
      iVar2 = strncasecmp(pcVar3,param_1,sVar4);
      if (iVar2 == 0) {
        if (iVar1 == 1) {
          return 6;
        }
        if (iVar1 == 2) {
          return 10;
        }
        if (iVar1 == 0) {
          return 1;
        }
        fprintf(stderr,"[src/httpget.c:%i] error: unexpected MIME debunk result -- coding error?!\n"
                ,0x81);
        return 0;
      }
    }
    lVar7 = lVar7 + 1;
  } while( true );
}

