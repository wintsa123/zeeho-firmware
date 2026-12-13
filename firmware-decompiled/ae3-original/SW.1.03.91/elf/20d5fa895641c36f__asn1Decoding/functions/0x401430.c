// 功能：功能未能确认；可见对 fputs、strdup 的调用。
// rea decompile_all
// name: FUN_00401430
// address: 0x401430
// body: available
// range: 0x401430-0x40184f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 003d4f181d8b0d8ed99d9aa94c11b7a72348a5bd421f3bde097cd32f8bddc2e5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40158c to 0x4011f0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401430(int param_1,undefined8 *param_2)

{
  bool bVar1;
  bool bVar2;
  FILE *__stream;
  undefined8 uVar3;
  uint param2;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *__ptr;
  char *param2_00;
  char *__ptr_00;
  char *pcVar7;
  char *__format;
  undefined4 local_ac;
  undefined8 local_a8;
  ulong local_a0 [2];
  long local_90;
  char acStack_80 [128];
  
  bVar1 = false;
  local_ac = 0;
  uVar5 = 0;
  local_a8 = 0;
  FUN_00401ccc(*param_2);
  bVar2 = false;
  rpl_opterr = 0;
LAB_00401490:
  param2 = FUN_00402f94(param_1,param_2,"hbdsvtc",&PTR_DAT_004030a0,&local_ac);
  if (param2 != 0xffffffff) {
    if (param2 == 0x68) {
      printf("Usage: %s [OPTION] DEFINITIONS ENCODED ASN1TYPE\n",program_name);
      puts(
          "Decodes DER data in ENCODED file, for the ASN1TYPE element\ndescribed in ASN.1 DEFINITIONS file, and print decoded structures.\n"
          );
      iVar4 = puts(
                  "  -b, --benchmark       perform a benchmark on decoding\n  -s, --strict          use strict DER decoding\n  -t, --no-time-strict  use strict DER decoding but not in time fields\n  -h, --help            display this help and exit\n  -v, --version         output version information and exit"
                  );
      FUN_004022cc(iVar4);
      goto LAB_00401588;
    }
    if ((int)param2 < 0x69) {
      if (param2 == 0x62) {
        bVar2 = true;
      }
      else {
        if (param2 != 100) {
          if (param2 != 0x3f) goto LAB_00401538;
          fprintf(stderr,"asn1Decoding: option \'%s\' not recognized or without argument.\n\n",
                  (char *)param_2[(long)rpl_optind + -1]);
          goto override_prt_40150c_7de13c66;
        }
        bVar1 = true;
      }
    }
    else {
      if (0x72 < (int)param2) {
        if ((int)param2 < 0x75) {
          uVar5 = uVar5 | 2;
          if (param2 == 0x74) {
            uVar5 = 6;
          }
          goto LAB_00401490;
        }
        if (param2 == 0x76) {
          FUN_0040225c(stdout,program_name,"libtasn1",&DAT_004033b0,"Fabio Fiorina",0);
          goto LAB_00401588;
        }
      }
LAB_00401538:
      fprintf(stderr,"asn1Decoding: ?? getopt returned character code Ox%x ??\n",param2);
    }
    goto LAB_00401490;
  }
  if (((rpl_optind == param_1) || (rpl_optind == param_1 + -1)) || (rpl_optind == param_1 + -2)) {
    fputs("asn1Decoding: input files or ASN.1 type name missing\n",stderr);
override_prt_40150c_7de13c66:
    fprintf(stderr,"Try `%s --help\' for more information.\n",program_name);
  }
  else {
    __ptr = strdup((char *)param_2[rpl_optind]);
    param2_00 = strdup((char *)param_2[(long)rpl_optind + 1]);
    __ptr_00 = strdup((char *)param_2[(long)rpl_optind + 2]);
    if ((__ptr == (char *)0x0 || param2_00 == (char *)0x0) || (__ptr_00 == (char *)0x0)) {
      fputs("allocation failed\n",stderr);
    }
    else {
      uVar6 = asn1_parser2tree(__ptr,&local_a8,acStack_80);
      __stream = stderr;
      switch(uVar6) {
      case 0:
        fputs("Parse: done.\n",stderr);
        pcVar7 = (char *)FUN_00401f5c(param2_00,local_a0);
        if (pcVar7 == (char *)0x0) {
          bVar1 = false;
        }
        if (bVar1) {
          pcVar7 = realloc(pcVar7,(long)(int)local_a0[0]);
        }
        uVar3 = local_a8;
        if (pcVar7 == (char *)0x0) {
          fprintf(stderr,"asn1Decoding: could not read \'%s\'\n",param2_00);
          asn1_delete_structure(&local_a8);
          goto LAB_0040167c;
        }
        if (bVar2) {
          FUN_00401a98(local_a0);
          do {
            FUN_0040194c(uVar3,__ptr_00,pcVar7,local_a0[0] & 0xffffffff,1,uVar5);
            local_90 = local_90 + 1;
          } while (DAT_0041416c == 0);
          FUN_00401ae4(local_a0,"structures");
          fputc(10,stdout);
LAB_00401798:
          asn1_delete_structure(&local_a8);
          free(pcVar7);
          free(__ptr);
          free(param2_00);
          free(__ptr_00);
LAB_00401588:
          iVar4 = 0;
          goto LAB_0040158c;
        }
        iVar4 = FUN_0040194c(local_a8,__ptr_00,pcVar7,local_a0[0] & 0xffffffff,0,uVar5);
        if (iVar4 == 0) goto LAB_00401798;
        asn1_delete_structure(&local_a8);
        free(__ptr);
        free(param2_00);
        free(__ptr_00);
        goto LAB_00401690;
      case 1:
        __format = "asn1Decoding: FILE %s NOT FOUND\n";
        pcVar7 = __ptr;
        break;
      default:
        pcVar7 = (char *)asn1_strerror();
        __format = "libtasn1 ERROR: %s\n";
        break;
      case 3:
      case 0xb:
      case 0xf:
        __format = "asn1Decoding: %s\n";
        pcVar7 = acStack_80;
      }
      fprintf(__stream,__format,pcVar7);
    }
LAB_0040167c:
    free(__ptr);
    free(param2_00);
    pcVar7 = __ptr_00;
LAB_00401690:
    free(pcVar7);
  }
  iVar4 = 1;
LAB_0040158c:
                    /* WARNING: Subroutine does not return */
  exit(iVar4);
}

