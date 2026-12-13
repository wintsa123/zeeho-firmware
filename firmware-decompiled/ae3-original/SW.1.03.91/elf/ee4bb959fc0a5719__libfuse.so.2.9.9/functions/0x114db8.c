// 功能：功能未能确认；可见对 sprintf、open64 的调用。
// rea decompile_all
// name: fuse_req_getgroups
// address: 0x114db8
// body: available
// range: 0x114db8-0x114edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong fuse_req_getgroups(long param_1,int param_2,long param_3)

{
  int __fd;
  char *__haystack;
  ssize_t sVar1;
  char *pcVar2;
  ulong uVar3;
  size_t __size;
  ulong uVar4;
  ulong uVar5;
  char *local_88;
  char acStack_80 [128];
  
  __size = 0x400;
  sprintf(acStack_80,"/proc/%lu/task/%lu/status",(long)*(int *)(param_1 + 0x50),
          (long)*(int *)(param_1 + 0x50));
  do {
    __haystack = malloc(__size);
    if (__haystack == (char *)0x0) {
      return 0xfffffff4;
    }
    __fd = open64(acStack_80,0);
    if (__fd == -1) {
LAB_00114e20:
      uVar5 = 0xfffffffb;
      goto LAB_00114e24;
    }
    sVar1 = read(__fd,__haystack,__size);
    close(__fd);
    if ((int)sVar1 == -1) goto LAB_00114e20;
    if (__size != (long)(int)sVar1) {
      pcVar2 = strstr(__haystack,"\nGroups:");
      if (pcVar2 == (char *)0x0) goto LAB_00114e20;
      uVar4 = 0;
      pcVar2 = pcVar2 + 8;
      while( true ) {
        uVar3 = strtoul(pcVar2,&local_88,0);
        uVar5 = uVar4 & 0xffffffff;
        if (local_88 == pcVar2) break;
        if ((int)uVar4 < param_2) {
          *(int *)(param_3 + uVar4 * 4) = (int)uVar3;
        }
        uVar4 = uVar4 + 1;
        pcVar2 = local_88;
      }
LAB_00114e24:
      free(__haystack);
      return uVar5;
    }
    __size = __size << 2;
    free(__haystack);
  } while( true );
}

