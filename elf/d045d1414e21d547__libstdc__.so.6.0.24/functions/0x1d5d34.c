// 功能：功能未能确认；可见对 strlen、fputc 的调用。
// rea decompile_all
// name: FUN_001d5d34
// address: 0x1d5d34
// body: available
// range: 0x1d5d34-0x1d5f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d5d34(ulong *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  char *local_40;
  char acStack_28 [4];
  undefined1 local_24;
  ulong local_18;
  int local_c;
  size_t local_8;
  
  if ((long)param_3 < 0) {
    local_8 = strlen(param_2);
  }
  else {
    local_8 = param_3;
  }
  if (local_8 != 0) {
    local_40 = param_2;
    if (*param_2 == '\n') {
      fputc(10,_stderr);
      param_1[1] = 1;
      local_40 = param_2 + 1;
      local_8 = local_8 - 1;
      if (local_8 == 0) {
        return;
      }
    }
    iVar1 = isspace((uint)(byte)local_40[local_8 - 1]);
    if (iVar1 == 0) {
      local_18 = local_8;
    }
    else {
      local_18 = local_8 - 1;
    }
    if ((((local_18 == 0) || (*(char *)((long)param_1 + 0x11) != '\x01')) ||
        (param_1[1] + local_18 < *param_1)) || ((*param_1 <= local_18 && (param_1[1] == 1)))) {
      if ((param_1[1] == 1) && ((char)param_1[2] != '\x01')) {
        for (local_c = 0; local_c < 4; local_c = local_c + 1) {
          acStack_28[local_c] = ' ';
        }
        local_24 = 0;
        fputs(acStack_28,_stderr);
        param_1[1] = param_1[1] + 4;
      }
      iVar1 = fprintf(_stderr,"%s",local_40);
      if (local_40[local_8 - 1] == '\n') {
        *(undefined1 *)(param_1 + 2) = 0;
        param_1[1] = 1;
      }
      else {
        param_1[1] = param_1[1] + (long)iVar1;
      }
    }
    else {
      FUN_001d73e0(param_1,&DAT_0025d308);
      FUN_001d5d34(param_1,local_40,param_3);
    }
  }
  return;
}

