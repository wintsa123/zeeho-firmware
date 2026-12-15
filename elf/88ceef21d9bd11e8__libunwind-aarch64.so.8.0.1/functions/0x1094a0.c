// 功能：功能未能确认；可见对 _Uaarch64_get_exe_image_path、open64 的调用。
// rea decompile_all
// name: FUN_001094a0
// address: 0x1094a0
// body: available
// range: 0x1094a0-0x1095d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001094a0(long *param_1)

{
  void *__addr;
  ulong __len;
  int iVar1;
  int iVar2;
  char *__file;
  long lVar3;
  void *local_1090;
  ulong local_1088;
  undefined1 auStack_1080 [48];
  size_t local_1050;
  char acStack_1000 [4096];
  
  __file = (char *)param_1[1];
  if (*__file == '\0') {
    __file = acStack_1000;
    _Uaarch64_get_exe_image_path(__file);
  }
  iVar1 = open64(__file,0);
  if (-1 < iVar1) {
    iVar2 = FUN_0010b360(iVar1,auStack_1080);
    if (iVar2 < 0) {
      close(iVar1);
    }
    else {
      local_1088 = local_1050;
      local_1090 = mmap64((void *)0x0,local_1050,1,2,iVar1,0);
      close(iVar1);
      __len = local_1088;
      __addr = local_1090;
      if (local_1090 != (void *)0xffffffffffffffff) {
        if ((((6 < local_1088) && (iVar1 = memcmp(local_1090,&DAT_0010b383,4), iVar1 == 0)) &&
            (*(char *)((long)__addr + 4) == '\x02')) && (*(char *)((long)__addr + 6) == '\x01')) {
          lVar3 = FUN_0010aef8(&local_1090,".eh_frame");
          if (lVar3 == 0) {
            lVar3 = 0;
          }
          else {
            lVar3 = *(long *)(lVar3 + 0x10) + *param_1;
          }
          munmap(local_1090,local_1088);
          return lVar3;
        }
        munmap(__addr,__len);
      }
    }
  }
  return 0;
}

