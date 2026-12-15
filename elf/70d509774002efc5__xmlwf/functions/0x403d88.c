// 功能：功能未能确认；可见对 open64、perror 的调用。
// rea decompile_all
// name: FUN_00403d88
// address: 0x403d88
// body: available
// range: 0x403d88-0x403ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8e38d7962bff922256b0b658c9e868875e7a7dd2f8e5efc8da8255b5c082b0e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403d88(char *param_1,code *param_2,undefined8 param_3)

{
  int __fd;
  int iVar1;
  void *__addr;
  undefined1 auStack_80 [16];
  uint local_70;
  size_t local_50;
  
  __fd = open64(param_1,0);
  if (__fd < 0) {
    perror(param_1);
  }
  else {
    iVar1 = FUN_00403f48(__fd,auStack_80);
    if (-1 < iVar1) {
      if ((local_70 & 0xf000) != 0x8000) {
        close(__fd);
        fprintf(stderr,"%s: not a regular file\n",param_1);
        return 0;
      }
      if (0x40000000 < (long)local_50) {
        close(__fd);
        return 2;
      }
      if (local_50 == 0) {
        (*param_2)(&DAT_0040435e,0,param_1,param_3);
LAB_00403e68:
        close(__fd);
        return 1;
      }
      __addr = mmap64((void *)0x0,local_50,1,2,__fd,0);
      if (__addr != (void *)0xffffffffffffffff) {
        (*param_2)(__addr,local_50,param_1,param_3);
        munmap(__addr,local_50);
        goto LAB_00403e68;
      }
    }
    perror(param_1);
    close(__fd);
  }
  return 0;
}

