// 功能：功能未能确认；可见对 strlen、socket 的调用。
// rea decompile_all
// name: FUN_00402920
// address: 0x402920
// body: available
// range: 0x402920-0x402a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eebd0f9df28d77caa9825f9a016171f91581e70082effb6604e251b0449667d3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00402920(char *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  int *piVar4;
  char *pcVar5;
  char *__format;
  FILE *__stream;
  sockaddr asStack_840 [128];
  
  __n = strlen(param_1);
  lVar1 = -(__n + 0x20 & 0xfffffffffffffff0);
  iVar2 = socket(1,1,0);
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x42,"make_local_socket");
    __stream = stderr;
    pcVar5 = strerror(*piVar4);
    __format = "socket failed: %s";
  }
  else {
    unlink(param_1);
    *(undefined2 *)((long)asStack_840 + lVar1 + 0x800) = 1;
    memcpy((void *)((long)asStack_840 + lVar1 + 0x802),param_1,__n);
    iVar3 = bind(iVar2,(sockaddr *)((long)asStack_840 + lVar1 + 0x800),(int)__n + 2);
    if (-1 < iVar3) {
      return iVar2;
    }
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x4d,"make_local_socket");
    __stream = stderr;
    pcVar5 = strerror(*piVar4);
    __format = "bind failed: %s";
  }
  fprintf(__stream,__format,pcVar5);
  _IO_putc(10,stderr);
  return -iVar2;
}

