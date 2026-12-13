// 功能：功能未能确认；可见对 open64、perror 的调用。
// rea decompile_all
// name: FUN_00403998
// address: 0x403998
// body: available
// range: 0x403998-0x403aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8e38d7962bff922256b0b658c9e868875e7a7dd2f8e5efc8da8255b5c082b0e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403998(char *param_1,undefined8 param_2)

{
  char *pcVar1;
  int __fd;
  int iVar2;
  int iVar3;
  void *__buf;
  ulong uVar4;
  
  if (param_1 == (char *)0x0) {
    __fd = 0;
  }
  else {
    __fd = open64(param_1,0);
    if (__fd < 0) {
      perror(param_1);
      return 0;
    }
  }
  while( true ) {
    __buf = (void *)XML_GetBuffer(param_2,0x2000);
    if (__buf == (void *)0x0) {
      if (param_1 == (char *)0x0) {
        param_1 = "xmlwf";
      }
      else {
        close(__fd);
      }
      fprintf(stderr,"%s: out of memory\n",param_1);
      return 0;
    }
    uVar4 = read(__fd,__buf,0x2000);
    iVar2 = (int)uVar4;
    if (iVar2 < 0) break;
    iVar3 = XML_ParseBuffer(param_2,uVar4 & 0xffffffff,iVar2 == 0);
    if (iVar3 == 0) {
      pcVar1 = "STDIN";
      if (param_1 != (char *)0x0) {
        pcVar1 = param_1;
      }
      FUN_00403894(param_2,pcVar1);
      goto LAB_00403a58;
    }
    if (iVar2 == 0) {
      if (param_1 != (char *)0x0) {
        close(__fd);
      }
      return 1;
    }
  }
  pcVar1 = "STDIN";
  if (param_1 != (char *)0x0) {
    pcVar1 = param_1;
  }
  perror(pcVar1);
LAB_00403a58:
  if (param_1 != (char *)0x0) {
    close(__fd);
  }
  return 0;
}

