// 功能：功能未能确认；可见对 SUB168、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpf_out_str
// address: 0x10e29c
// body: available
// range: 0x10e29c-0x10e447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long __gmpf_out_str(FILE *param_1,int param_2,long param_3,int *param_4)

{
  long lVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  int iVar6;
  size_t sVar7;
  char *__s;
  size_t __n;
  char *pcVar8;
  char acStack_e0 [128];
  undefined8 local_10;
  long local_8;
  
  if (param_2 == 0) {
    param_2 = 10;
  }
  local_8 = 0;
  if (param_3 == 0) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(ulong *)(__gmpn_bases + (long)param_2 * 0x28 + 8);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = -(ulong)(*param_4 - 1U >> 0x1f) & 0xffffffc000000000 |
                   (ulong)(*param_4 - 1U) << 6;
    param_3 = SUB168(auVar3 * auVar4,8) + 2;
  }
  if (param_1 == (FILE *)0x0) {
    param_1 = _stdout;
  }
  if (param_3 + 2U < 0x7f01) {
    pcVar8 = acStack_e0 + (0x80 - (param_3 + 0x20U & 0xfffffffffffffff0));
  }
  else {
    pcVar8 = (char *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  __gmpf_get_str(pcVar8,&local_10,param_2,param_3,param_4);
  sVar7 = strlen(pcVar8);
  cVar2 = *pcVar8;
  if (cVar2 == '-') {
    pcVar8 = pcVar8 + 1;
    sVar7 = sVar7 - 1;
    fputc(0x2d,param_1);
  }
  __s = nl_langinfo(0x10000);
  __n = strlen(__s);
  _IO_putc(0x30,param_1);
  fwrite(__s,1,__n,param_1);
  sVar7 = fwrite(pcVar8,1,sVar7,param_1);
  pcVar8 = "e%ld";
  if (10 < param_2) {
    pcVar8 = "@%ld";
  }
  iVar5 = fprintf(param_1,pcVar8,local_10);
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  iVar6 = ferror(param_1);
  lVar1 = sVar7 + 1 + (cVar2 == '-') + __n + (long)iVar5;
  if (iVar6 != 0) {
    lVar1 = 0;
  }
  return lVar1;
}

