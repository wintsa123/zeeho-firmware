// 功能：功能未能确认；可见对 fputs、out123_new 的调用。
// rea decompile_all
// name: FUN_004035b0
// address: 0x4035b0
// body: available
// range: 0x4035b0-0x40372f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bcc27da779ed2af1b0d42af271cc9309b04f224f7afeafb3b7580f8a80099ac0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4036ac to 0x401980 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004035b0(void)

{
  FILE *param0;
  int iVar1;
  long lVar2;
  char *pcVar3;
  
  iVar1 = 0x417a08;
  if (DAT_00417a10 != 0) {
    iVar1 = fputs("out123: querying default format\n",stderr);
  }
  lVar2 = out123_new(iVar1);
  if (lVar2 == 0) {
    if (DAT_00417a14 == 0) {
      fprintf(stderr,"out123: [src/out123.c:%i] error: Failed to create an out123 handle.\n",0x194);
    }
  }
  else {
    out123_param(0,lVar2,4,(long)DAT_00417a10,0);
    if (DAT_00417a14 != 0) {
      out123_param(0,lVar2,1,8,0);
    }
    iVar1 = out123_open(lVar2,DAT_00417a18,DAT_00417a20);
    param0 = stderr;
    if (iVar1 == 0) {
      iVar1 = out123_formats(lVar2,0,0,0,0);
      if ((iVar1 < 1) || (iRam000000000000000c < 1)) {
        if (DAT_00417a10 != 0) {
          fputs("out123: no default format found\n",stderr);
        }
      }
      else {
        pcVar3 = (char *)out123_enc_name();
        if (pcVar3 == (char *)0x0) {
          pcVar3 = "???";
        }
        printf("--rate %li --channels %i --encoding %s\n",lRam0000000000000000,iRam0000000000000008,
               pcVar3);
      }
      free((void *)0x0);
    }
    else if (DAT_00417a14 == 0) {
      pcVar3 = (char *)out123_strerror(lVar2);
      fprintf(param0,"out123: [src/out123.c:%i] error: cannot open driver: %s\n",400,pcVar3);
    }
    out123_del(lVar2);
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
}

