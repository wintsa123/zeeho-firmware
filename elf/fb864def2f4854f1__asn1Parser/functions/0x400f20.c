// 功能：功能未能确认；可见对 strlen、strcpy 的调用。
// rea decompile_all
// name: FUN_00400f20
// address: 0x400f20
// body: available
// range: 0x400f20-0x401233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c71b19a27bba4e8b019e12106d5426af952c7bb91ae81350b12739448a6ae715
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4011f0 to 0x400de0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00400f20(int param_1,undefined8 *param_2)

{
  bool bVar1;
  FILE *__stream;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *__format;
  char *__ptr;
  char *__ptr_00;
  undefined **__format_00;
  int local_8c;
  undefined8 local_88;
  char acStack_80 [128];
  
  __ptr = (char *)0x0;
  local_8c = 0;
  local_88 = 0;
  FUN_0040139c(*param_2);
  bVar1 = false;
  __ptr_00 = (char *)0x0;
  rpl_opterr = 0;
  __format_00 = (undefined **)"asn1Parser: ?? getopt returned character code Ox%x ??\n";
LAB_00400f80:
  do {
    uVar2 = FUN_00402480(param_1,param_2,"hvco:n:",&PTR_DAT_00402578,&local_8c);
    pcVar7 = rpl_optarg;
    if (uVar2 == 0xffffffff) {
      __format_00 = &PTR_strlen_00414000;
      if (rpl_optind == param_1) goto LAB_00401124;
      sVar4 = strlen((char *)param_2[rpl_optind]);
      pcVar7 = malloc(sVar4 + 1);
      strcpy(pcVar7,(char *)param_2[rpl_optind]);
      if (bVar1) {
        iVar3 = asn1_parser2tree(pcVar7,&local_88,acStack_80);
        asn1_delete_structure(&local_88);
      }
      else {
        iVar3 = asn1_parser2array(pcVar7,__ptr_00,__ptr,acStack_80);
      }
      __stream = stderr;
      switch(iVar3) {
      case 0:
        fputs("Done.\n",stderr);
        goto LAB_004011d0;
      case 1:
        __format = "asn1Parser: file %s was not found\n";
        pcVar5 = pcVar7;
        break;
      default:
        pcVar5 = (char *)asn1_strerror(iVar3);
        __format = "libtasn1 ERROR: %s\n";
        break;
      case 3:
      case 0xb:
      case 0xf:
        __format = "asn1Parser: %s\n";
        pcVar5 = acStack_80;
      }
      fprintf(__stream,__format,pcVar5);
LAB_004011d0:
      free(pcVar7);
      free(__ptr_00);
      free(__ptr);
      if (iVar3 == 0) goto LAB_00401090;
      iVar3 = 1;
      goto LAB_004011f0;
    }
    if (uVar2 == 0x68) {
LAB_00401124:
      free(__ptr_00);
      free(__ptr);
      uVar6 = 0;
LAB_004010f8:
      uVar2 = FUN_00401334(uVar6);
LAB_004010fc:
      fprintf(stderr,(char *)__format_00,(ulong)uVar2);
      goto LAB_00400f80;
    }
    if ((int)uVar2 < 0x69) {
      if (uVar2 == 0x3f) {
        param_2 = param_2 + rpl_optind;
        fprintf(stderr,"asn1Parser: option \'%s\' not recognized or without argument.\n\n",
                (char *)param_2[-1]);
        free(__ptr_00);
        free(__ptr);
        uVar6 = 1;
        goto LAB_004010f8;
      }
      if (uVar2 == 99) {
        bVar1 = true;
      }
      else {
        if (uVar2 != 0) goto LAB_004010fc;
        fprintf(stderr,"option %s",(&PTR_DAT_00402578)[(long)local_8c * 4]);
        if (rpl_optarg != (char *)0x0) {
          fprintf(stderr," with arg %s",rpl_optarg);
        }
        _IO_putc(10,stderr);
      }
    }
    else {
      if (uVar2 == 0x6f) {
        sVar4 = strlen(rpl_optarg);
        pcVar5 = malloc(sVar4 + 1);
        __ptr_00 = pcVar5;
      }
      else {
        if (uVar2 == 0x76) {
          FUN_00401748(stdout,program_name,"libtasn1",&DAT_00402832,"Fabio Fiorina",0);
          free(__ptr_00);
          free(__ptr);
LAB_00401090:
          iVar3 = 0;
LAB_004011f0:
                    /* WARNING: Subroutine does not return */
          exit(iVar3);
        }
        if (uVar2 != 0x6e) goto LAB_004010fc;
        sVar4 = strlen(rpl_optarg);
        pcVar5 = malloc(sVar4 + 1);
        __ptr = pcVar5;
      }
      strcpy(pcVar5,pcVar7);
    }
  } while( true );
}

