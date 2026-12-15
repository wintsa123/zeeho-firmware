// 功能：功能未能确认；可见对 memcpy、strdup 的调用。
// rea decompile_all
// name: FUN_001023d0
// address: 0x1023d0
// body: available
// range: 0x1023d0-0x10251f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001023d0(long *param_1)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  char *pcVar4;
  char *__s;
  undefined1 auStack_410 [16];
  uint local_400;
  char local_390 [200];
  char acStack_2c8 [200];
  undefined1 auStack_200 [512];
  
  if (*param_1 == 0) {
    return 0xfffff781;
  }
  iVar1 = FUN_00102344(acStack_2c8);
  if (iVar1 == -1) {
    __s = (char *)*param_1;
    uVar2 = 0;
    pcVar4 = "imfile: file path \'%s\' does not include a basename component";
LAB_00102420:
    (*DAT_00117250)(uVar2,0xfffff802,pcVar4,__s);
LAB_001024e0:
    uVar2 = 0xfffff802;
  }
  else {
    __s = local_390;
    memcpy(__s,(void *)*param_1,(long)iVar1);
    __s[iVar1] = '\0';
    pcVar4 = strdup(acStack_2c8);
    param_1[2] = (long)pcVar4;
    if (pcVar4 != (char *)0x0) {
      pcVar4 = strdup(__s);
      param_1[1] = (long)pcVar4;
      if (pcVar4 != (char *)0x0) {
        if (local_390[0] == '\0') {
          local_390[0] = '/';
          local_390[1] = '\0';
        }
        uVar2 = FUN_001055c8(__s,auStack_410);
        if ((int)uVar2 == 0) {
          if ((local_400 & 0xf000) == 0x4000) {
            return uVar2 & 0xffffffff;
          }
          pcVar4 = "imfile warning: configured directory \'%s\' is NOT a directory";
          goto LAB_00102420;
        }
        piVar3 = __errno_location();
        rs_strerror_r(*piVar3,auStack_200,0x200);
        (*DAT_00117250)(0,0xfffff802,"imfile warning: directory \'%s\': %s",__s,auStack_200);
        goto LAB_001024e0;
      }
    }
    uVar2 = 0xfffffffa;
  }
  return uVar2;
}

