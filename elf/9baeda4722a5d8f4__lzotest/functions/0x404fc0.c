// 功能：功能未能确认；可见对 fflush、fputc 的调用。
// rea decompile_all
// name: FUN_00404fc0
// address: 0x404fc0
// body: available
// range: 0x404fc0-0x405363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e046e8880161baec654cbca9efa934bb50a0c6963c4b5b1a83b2e2e51f4ea2c7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x405334 to 0x402560 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00404fc0(char *param_1,int param_2,int param_3)

{
  uint uVar1;
  FILE *param0;
  undefined8 *puVar2;
  char *pcVar3;
  ulong uVar4;
  undefined1 auStack_20 [16];
  char acStack_10 [16];
  
  param0 = stdout;
  fflush(stdout);
  fflush(stderr);
  fprintf(param0,"Usage: %s [option..] file...\n",param_1);
  fputc(10,param0);
  fputs("Options:\n",param0);
  fputs("  -m#     compression method\n",param0);
  fprintf(param0,"  -b#     set input block size (default %lu, max %lu)\n",DAT_0041a800,DAT_0041a7f8
         );
  fputs("  -n#     number of compression/decompression runs\n",param0);
  fputs("  -c#     number of compression runs\n",param0);
  fputs("  -d#     number of decompression runs\n",param0);
  fputs("  -S      use safe decompressor (if available)\n",param0);
  fputs("  -A      use assembler decompressor (if available)\n",param0);
  fputs("  -F      use fast assembler decompressor (if available)\n",param0);
  fputs("  -O      optimize compressed data (if available)\n",param0);
  fputs("  -s DIR  process Calgary Corpus test suite in directory `DIR\'\n",param0);
  fputs("  -@      read list of files to compress from stdin\n",param0);
  fputs("  -q      be quiet\n",param0);
  fputs("  -Q      be very quiet\n",param0);
  fputs("  -v      be verbose\n",param0);
  fputs("  -L      display software license\n",param0);
  if (param_3 == 0) {
    fputc(10,param0);
    fprintf(param0,"Type \'%s -m\' to list all available methods.\n",param_1);
  }
  else {
    FUN_00404d50(&DAT_0041a808,auStack_20);
    FUN_00404f68(&DAT_0041a808,auStack_20);
    uVar4 = 0;
    fprintf(param0,"\nAll timings are recorded using pclock mode %d %s.\n",DAT_0041a810,DAT_0041a818
           );
    fputs("\n\n",param0);
    fputs("The following compression methods are available:\n",param0);
    fputc(10,param0);
    fputs("  usage   name           memory          available extras\n",param0);
    fputs("  -----   ----           ------          ----------------\n",param0);
    do {
      puVar2 = (undefined8 *)FUN_00403bc0(uVar4);
      if (puVar2 != (undefined8 *)0x0) {
        uVar1 = *(uint *)((long)puVar2 + 0xc);
        sprintf(acStack_10,"-m%d",uVar4);
        fprintf(param0,"  %-6s  %-13s",acStack_10,(char *)*puVar2);
        fprintf(param0,"%9lu",(ulong)uVar1);
        if (puVar2[6] == 0) {
          pcVar3 = "          ";
        }
        else {
          fprintf(param0,"%s%s","          ","safe");
          pcVar3 = ", ";
        }
        if (puVar2[7] != 0) {
          fprintf(param0,"%s%s",pcVar3,"asm");
          pcVar3 = ", ";
        }
        if (puVar2[8] != 0) {
          fprintf(param0,"%s%s",pcVar3,"asm+safe");
          pcVar3 = ", ";
        }
        if (puVar2[9] != 0) {
          fprintf(param0,"%s%s",pcVar3,"fastasm");
          pcVar3 = ", ";
        }
        if (puVar2[10] != 0) {
          fprintf(param0,"%s%s",pcVar3,"fastasm+safe");
          pcVar3 = ", ";
        }
        if (puVar2[4] != 0) {
          fprintf(param0,"%s%s",pcVar3,"optimize");
        }
        fputc(10,param0);
      }
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar1;
    } while (uVar1 != 5000);
  }
  fflush(param0);
                    /* WARNING: Subroutine does not return */
  exit((uint)(param_2 == -1));
}

