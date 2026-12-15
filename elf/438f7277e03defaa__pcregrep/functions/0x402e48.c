// 功能：功能未能确认；可见对 pcre_exec、fputs 的调用。
// rea decompile_all
// name: FUN_00402e48
// address: 0x402e48
// body: available
// range: 0x402e48-0x402fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 481c5b4b4f7eca82138f60067fcb54429b81192e1e179158a6c10c2c5f829346
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00402e48(void *param_1,ulong param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5,
            int *param_6)

{
  bool bVar1;
  int param2;
  long *plVar2;
  char *__s;
  int iVar3;
  ulong __n;
  
  if (param_2 < 0xc9) {
    __s = "this text:\n\n";
    __n = param_2;
  }
  else {
    __s = "text that starts:\n\n";
    __n = 200;
  }
  iVar3 = 1;
  plVar2 = DAT_00417928;
  while( true ) {
    if (plVar2 == (long *)0x0) {
      return 0;
    }
    param2 = pcre_exec(plVar2[2],plVar2[3],param_1,param_2 & 0xffffffff,param_4,param_3,param_5,99);
    *param_6 = param2;
    if (-1 < param2) break;
    if (param2 != -1) {
      fprintf(stderr,"pcregrep: pcre_exec() gave error %d while matching ",param2);
      if (*DAT_00417928 != 0) {
        fprintf(stderr,"pattern number %d to ",iVar3);
      }
      fputs(__s,stderr);
      fwrite(param_1,1,__n,stderr);
      fputs("\n\n",stderr);
      if ((*param_6 + 0x1bU < 0x14) && ((0x80041UL >> ((ulong)(*param_6 + 0x1bU) & 0x3f) & 1) != 0))
      {
        DAT_00417920 = 1;
      }
      iVar3 = DAT_00417930 + 1;
      bVar1 = 0x14 < DAT_00417930;
      DAT_00417930 = iVar3;
      if (bVar1) {
        fputs("pcregrep: Too many errors - abandoned.\n",stderr);
        FUN_00402df4(2);
      }
      return DAT_00417934;
    }
    iVar3 = iVar3 + 1;
    plVar2 = (long *)*plVar2;
  }
  return 1;
}

