// 功能：功能未能确认；可见对 xtables_init_all、getopt_long 的调用。
// rea decompile_all
// name: FUN_00408834
// address: 0x408834
// body: available
// range: 0x408834-0x408a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x408900 to 0x402f50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00408834(int param_1,undefined8 param_2)

{
  int iVar1;
  char *pcVar2;
  FILE *__stream;
  int *piVar3;
  char *__format;
  FILE *__stream_00;
  
  DAT_00421980 = "ip6tables-save";
  iVar1 = xtables_init_all(&DAT_00421978,10);
  if (-1 < iVar1) {
    pcVar2 = (char *)0x0;
LAB_004088a0:
    do {
      iVar1 = getopt_long(param_1,param_2,"bcdt:M:f:V",&PTR_s_counters_0040df82_6_0040f578,0);
      if (iVar1 == -1) goto code_r0x004088c0;
      if (iVar1 != 99) {
        if (iVar1 < 100) {
          if (iVar1 == 0x56) {
            printf("%s v%s (legacy)\n",DAT_00421980,PTR_s_1_8_2_00421988);
LAB_00408960:
            iVar1 = 0;
            goto LAB_00408900;
          }
          if (iVar1 == 0x62) {
            fputs("-b/--binary option is not implemented\n",stderr);
            goto LAB_004088a0;
          }
          if (iVar1 == 0x4d) {
            xtables_modprobe_program = optarg;
            goto LAB_004088a0;
          }
        }
        else {
          if (iVar1 == 0x66) {
            __stream = fopen64(optarg,"w");
            __stream_00 = stderr;
            if (__stream == (FILE *)0x0) {
              piVar3 = __errno_location();
              pcVar2 = strerror(*piVar3);
              __format = "Failed to open file, error: %s\n";
            }
            else {
              iVar1 = fileno(__stream);
              iVar1 = dup2(iVar1,1);
              __stream_00 = stderr;
              if (iVar1 != -1) {
                fclose(__stream);
                goto LAB_004088a0;
              }
              piVar3 = __errno_location();
              pcVar2 = strerror(*piVar3);
              __format = "Failed to redirect stdout, error: %s\n";
            }
            fprintf(__stream_00,__format,pcVar2);
            goto LAB_004088fc;
          }
          if (iVar1 == 0x74) {
            pcVar2 = optarg;
            goto LAB_004088a0;
          }
          if (iVar1 == 100) {
            FUN_00408570(pcVar2);
            goto LAB_00408960;
          }
        }
        pcVar2 = "Look at manual page `ip6tables-save.8\' for more information.\n";
        goto LAB_00408a40;
      }
      DAT_00485f5c = 1;
    } while( true );
  }
  fprintf(stderr,"%s/%s Failed to initialize xtables\n",DAT_00421980,PTR_s_1_8_2_00421988);
LAB_004088fc:
  iVar1 = 1;
LAB_00408900:
                    /* WARNING: Subroutine does not return */
  exit(iVar1);
code_r0x004088c0:
  if (param_1 <= optind) {
    iVar1 = FUN_00408570(pcVar2);
    return iVar1 == 0;
  }
  pcVar2 = "Unknown arguments found on commandline\n";
LAB_00408a40:
  fputs(pcVar2,stderr);
  goto LAB_004088fc;
}

