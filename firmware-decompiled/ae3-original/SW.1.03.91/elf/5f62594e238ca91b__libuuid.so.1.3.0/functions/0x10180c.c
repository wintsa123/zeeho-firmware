// 功能：功能未能确认；可见对 socket、ioctl 的调用。
// rea decompile_all
// name: FUN_0010180c
// address: 0x10180c
// body: available
// range: 0x10180c-0x10193b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81f1374394382f5ef1cd71fdb42a89ee06b447c416c8f2d125f453939807506c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010180c(void)

{
  int iVar1;
  int __fd;
  int iVar2;
  int iVar3;
  int local_438 [2];
  void *local_430;
  char acStack_428 [18];
  char local_416;
  char cStack_415;
  char cStack_414;
  char cStack_413;
  char local_412;
  char local_411;
  undefined1 auStack_400 [1024];
  
  __fd = socket(2,2,0);
  if (-1 < __fd) {
    local_430 = memset(auStack_400,0,0x400);
    local_438[0] = 0x400;
    iVar2 = ioctl(__fd,0x8912,local_438);
    iVar1 = local_438[0];
    if (-1 < iVar2) {
      iVar2 = 0;
      while( true ) {
        if (iVar1 <= iVar2) {
          close(__fd);
          return 0;
        }
        strncpy(acStack_428,(char *)((long)local_430 + (long)iVar2),0x10);
        iVar3 = ioctl(__fd,0x8927,acStack_428);
        if ((-1 < iVar3) &&
           ((((local_416 != '\0' || (cStack_415 != '\0')) || (cStack_414 != '\0')) ||
            (((cStack_413 != '\0' || (local_412 != '\0')) || (local_411 != '\0')))))) break;
        iVar2 = iVar2 + 0x28;
      }
      DAT_0011519c._0_2_ = CONCAT11(cStack_415,local_416);
      DAT_0011519c._2_2_ = CONCAT11(cStack_413,cStack_414);
      uRam00000000001151a0 =
           (undefined2)(CONCAT13(local_411,CONCAT12(local_412,DAT_0011519c._2_2_)) >> 0x10);
      close(__fd);
      return 1;
    }
    close(__fd);
  }
  return 0xffffffff;
}

