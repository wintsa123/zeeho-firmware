// 功能：功能未能确认；可见对 ftell、memchr 的调用。
// rea decompile_all
// name: FUN_00107ab8
// address: 0x107ab8
// body: available
// range: 0x107ab8-0x107d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00107ab8(char *param_1)

{
  int iVar1;
  void *__s;
  char *pcVar2;
  void *pvVar3;
  size_t sVar4;
  long local_8;
  
  FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
  FUN_00105fdc("read_line: line= %s\n",param_1);
  do {
    if (DAT_00147d22 == '\0') {
      local_8 = DAT_00147cd0;
    }
    else {
      local_8 = ftell(DAT_00147ce0);
    }
    if (DAT_00147cc8 <= local_8) {
      FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
      FUN_00105fdc("read_line: current_pos= %d,firmwar_end=%d\n",local_8,DAT_00147cc8);
      return 0;
    }
    if (DAT_00147d22 == '\0') {
      __s = (void *)(DAT_00147cd8 + DAT_00147cd0);
      pvVar3 = memchr(__s,10,0x80);
      if (pvVar3 == (void *)0x0) {
        FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
        FUN_00105fdc("read_line: p=null\n");
        return 0xffffffff;
      }
      iVar1 = ((int)pvVar3 - (int)__s) + 1;
      memcpy(param_1,__s,(long)iVar1);
      param_1[iVar1] = '\0';
      DAT_00147cd0 = iVar1 + DAT_00147cd0;
    }
    else {
      pcVar2 = fgets(param_1,0x80,DAT_00147ce0);
      if (pcVar2 == (char *)0x0) {
        FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
        FUN_00105fdc("read_line: fgets failed\n");
        return 0xffffffff;
      }
    }
  } while (*param_1 == '\n');
  sVar4 = strlen(param_1);
  param_1[sVar4 - 1] = '\0';
  FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
  FUN_00105fdc("read_line: line 2= %s\n",param_1);
  return 1;
}

