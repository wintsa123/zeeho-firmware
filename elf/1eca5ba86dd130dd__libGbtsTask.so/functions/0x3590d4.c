// 功能：功能未能确认；可见对 fileno、__fxstat 的调用。
// rea decompile_all
// name: printf_file_limit_size
// address: 0x3590d4
// body: available
// range: 0x3590d4-0x35924b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * printf_file_limit_size(char *param_1)

{
  int iVar1;
  FILE *__stream;
  size_t sVar2;
  undefined1 auStack_80 [20];
  int local_6c;
  
  if (DAT_006f0e88 == '\0') {
    return param_1;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0070e290);
  __stream = DAT_0070e2c0;
  if (DAT_0070e2c0 == (FILE *)0x0) {
    __stream = (FILE *)FUN_00358ddc(iVar1);
    DAT_0070e2c0 = __stream;
    if (__stream == (FILE *)0x0) goto LAB_00359220;
    DAT_0070e2c8 = 1;
  }
  else {
    DAT_0070e2c8 = DAT_0070e2c8 + 1;
    if (DAT_0070e2c8 < 0x32) {
    }
    else {
      DAT_0070e2c8 = 0;
      iVar1 = fileno(DAT_0070e2c0);
      iVar1 = __fxstat(0,iVar1,(stat *)auStack_80);
      if ((iVar1 < 0) || (local_6c == 0)) {
        iVar1 = fclose(__stream);
        __stream = (FILE *)FUN_00358ddc(iVar1);
        DAT_0070e2c0 = __stream;
        if (__stream == (FILE *)0x0) goto LAB_00359220;
      }
    }
  }
  if (0x4fffff < DAT_0070e150) {
    fclose(__stream);
    __stream = fopen("/log/goc/gocsdk.log","w");
    DAT_0070e2c0 = __stream;
    if (__stream == (FILE *)0x0) {
LAB_00359220:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070e290);
      return param_1;
    }
    DAT_0070e150 = 0;
  }
  fprintf(__stream,"%s\n",param_1);
  fflush(DAT_0070e2c0);
  sVar2 = strlen(param_1);
  DAT_0070e150 = DAT_0070e150 + 1 + sVar2;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070e290);
  return param_1;
}

