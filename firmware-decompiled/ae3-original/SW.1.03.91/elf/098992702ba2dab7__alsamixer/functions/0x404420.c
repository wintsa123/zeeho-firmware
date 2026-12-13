// 功能：功能未能确认；可见对 fileno、isatty 的调用。
// rea decompile_all
// name: FUN_00404420
// address: 0x404420
// body: available
// range: 0x404420-0x40468f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x404530 to 0x403980 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00404420(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  char *__format;
  byte *__s1;
  
  iVar1 = fileno(stdin);
  iVar1 = isatty(iVar1);
  if (iVar1 != 0) {
    setlocale(6,"");
    while( true ) {
      iVar1 = getopt_long(param_1,param_2,"hc:D:V:gsa:",&PTR_DAT_0040a6a8,0);
      __s1 = optarg;
      if (iVar1 == -1) break;
      if (iVar1 == 0x61) {
        iVar1 = strcmp((char *)optarg,"none");
        if (iVar1 == 0) {
          DAT_0041c5cc = 0;
        }
        else {
          iVar1 = strcmp((char *)__s1,"basic");
          if (iVar1 != 0) {
            __format = "unknown abstraction level: %s\n";
LAB_00404588:
            fprintf(stderr,__format,__s1);
LAB_00404594:
            fputs("try `alsamixer --help\' for more information\n",stderr);
            iVar1 = 1;
LAB_00404530:
                    /* WARNING: Subroutine does not return */
            exit(iVar1);
          }
          DAT_0041c5cc = 1;
        }
      }
      else if (iVar1 < 0x62) {
        if (iVar1 == 0x44) {
          PTR_s_default_0041c5d0 = optarg;
        }
        else {
          if (iVar1 != 0x56) {
            if (iVar1 != 0x3f) goto LAB_00404550;
LAB_00404508:
            puts("Usage: alsamixer [options]");
            puts(
                "Useful options:\n  -h, --help              this help\n  -c, --card=NUMBER       sound card number or id\n  -D, --device=NAME       mixer device name\n  -V, --view=MODE         starting view mode: playback/capture/all"
                );
            puts(
                "Debugging options:\n  -g, --no-color          toggle using of colors\n  -a, --abstraction=NAME  mixer abstraction level: none/basic"
                );
            iVar1 = 0;
            goto LAB_00404530;
          }
          if ((*optarg & 0xdf) == 0x50) {
            DAT_0041caa0 = 0;
          }
          else {
            DAT_0041caa0 = 2;
            if ((*optarg & 0xdf) == 0x43) {
              DAT_0041caa0 = 1;
            }
          }
        }
      }
      else if (iVar1 == 0x67) {
        DAT_0041c5e8 = (uint)(DAT_0041c5e8 == 0);
      }
      else {
        if (iVar1 == 0x68) goto LAB_00404508;
        if (iVar1 != 99) {
LAB_00404550:
          fprintf(stderr,"unknown option: %c\n",(uchar)iVar1);
          goto LAB_00404594;
        }
        uVar2 = snd_card_get_index(optarg);
        if ((int)uVar2 < 0) {
          __format = "invalid card index: %s\n";
          __s1 = optarg;
          goto LAB_00404588;
        }
        sprintf(&DAT_0041c938,"hw:%d",(ulong)uVar2);
        PTR_s_default_0041c5d0 = &DAT_0041c938;
      }
    }
    FUN_00408810(&DAT_0041c5c8);
    FUN_00405510(DAT_0041c5e8 != 0);
    thunk_FUN_00408298();
    FUN_004055a0();
    FUN_0040555c();
  }
  return 0;
}

