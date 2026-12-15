// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_004011f0
// address: 0x4011f0
// body: available
// range: 0x4011f0-0x40185f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: adc8277ad147d0bc66ee1425b0babb76f96c2aca99462f7a87cde9dc719e33f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401838 to 0x401080 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004011f0(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  int *piVar5;
  FILE *pFVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 uVar9;
  double dVar10;
  float fVar11;
  undefined4 local_4;
  
  program_invocation_name = program_invocation_short_name;
  iVar2 = 0;
  uVar9 = 0;
  local_4 = 0;
  setlocale(6,"");
  FUN_00404400(FUN_0040210c);
  uVar8 = 0;
  fVar11 = 1e+06;
LAB_00401278:
  iVar1 = getopt_long(param_1,param_2,"bkmghltc:ws:V",&PTR_s_bytes_00404458,0);
  if (iVar1 == -1) {
    iVar1 = 0x404cb6;
    while( true ) {
      meminfo(iVar1);
      if ((uVar8 >> 3 & 1) == 0) {
        pcVar3 = "              total        used        free      shared  buff/cache   available";
      }
      else {
        pcVar3 = 
        "              total        used        free      shared     buffers       cache   available"
        ;
      }
      printf(pcVar3);
      putchar(10);
      printf("%-7s",&DAT_00404cb6);
      pcVar3 = (char *)FUN_00401b84(kb_main_total,uVar8,uVar9);
      printf(" %11s",pcVar3);
      pcVar3 = (char *)FUN_00401b84(kb_main_used,uVar8,uVar9);
      printf(" %11s",pcVar3);
      pcVar3 = (char *)FUN_00401b84(kb_main_free,uVar8,uVar9);
      printf(" %11s",pcVar3);
      pcVar3 = (char *)FUN_00401b84(kb_main_shared,uVar8,uVar9);
      printf(" %11s",pcVar3);
      if ((uVar8 & 8) == 0) {
        lVar4 = kb_main_buffers + kb_main_cached;
      }
      else {
        pcVar3 = (char *)FUN_00401b84(kb_main_buffers,uVar8,uVar9);
        printf(" %11s",pcVar3);
        lVar4 = kb_main_cached;
      }
      pcVar3 = (char *)FUN_00401b84(lVar4,uVar8,uVar9);
      printf(" %11s",pcVar3);
      pcVar3 = (char *)FUN_00401b84(kb_main_available,uVar8,uVar9);
      printf(" %11s",pcVar3);
      putchar(10);
      if ((uVar8 >> 2 & 1) != 0) {
        printf("%-7s",&DAT_00404cc6);
        pcVar3 = (char *)FUN_00401b84(kb_low_total,uVar8,uVar9);
        printf(" %11s",pcVar3);
        pcVar3 = (char *)FUN_00401b84(kb_low_total - kb_low_free,uVar8,uVar9);
        printf(" %11s",pcVar3);
        pcVar3 = (char *)FUN_00401b84(kb_low_free,uVar8,uVar9);
        printf(" %11s",pcVar3);
        putchar(10);
        printf("%-7s","High:");
        pcVar3 = (char *)FUN_00401b84(kb_high_total,uVar8,uVar9);
        printf(" %11s",pcVar3);
        pcVar3 = (char *)FUN_00401b84(kb_high_total - kb_high_free,uVar8,uVar9);
        printf(" %11s",pcVar3);
        pcVar3 = (char *)FUN_00401b84(kb_high_free,uVar8,uVar9);
        printf(" %11s",pcVar3);
        putchar(10);
      }
      printf("%-7s","Swap:");
      pcVar3 = (char *)FUN_00401b84(kb_swap_total,uVar8,uVar9);
      printf(" %11s",pcVar3);
      pcVar3 = (char *)FUN_00401b84(kb_swap_used,uVar8,uVar9);
      printf(" %11s",pcVar3);
      pcVar3 = (char *)FUN_00401b84(kb_swap_free,uVar8,uVar9);
      printf(" %11s",pcVar3);
      putchar(10);
      if ((uVar8 >> 4 & 1) != 0) {
        printf("%-7s","Total:");
        pcVar3 = (char *)FUN_00401b84(kb_main_total + kb_swap_total,uVar8,uVar9);
        printf(" %11s",pcVar3);
        pcVar3 = (char *)FUN_00401b84(kb_main_used + kb_swap_used,uVar8,uVar9);
        printf(" %11s",pcVar3);
        pcVar3 = (char *)FUN_00401b84(kb_main_free + kb_swap_free,uVar8,uVar9);
        printf(" %11s",pcVar3);
        putchar(10);
      }
      fflush(stdout);
      if (((uVar8 >> 7 != 0) && (iVar2 = iVar2 + -1, iVar2 < 1)) || ((uVar8 >> 6 & 1) == 0)) break;
      putchar(10);
      iVar1 = usleep((int)fVar11);
    }
LAB_00401834:
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  if (iVar1 == 0x74) {
    uVar8 = uVar8 | 0x10;
    goto LAB_00401278;
  }
  if (iVar1 < 0x75) {
    if (iVar1 == 0x68) {
      uVar8 = uVar8 | 2;
      goto LAB_00401278;
    }
    if (iVar1 < 0x69) {
      if (iVar1 == 0x62) goto LAB_00401790;
      if (iVar1 < 99) {
        if (iVar1 != 0x56) goto LAB_0040164c;
        printf("%s from %s\n",program_invocation_short_name,"procps-ng 3.3.15");
        goto LAB_00401834;
      }
      if (iVar1 == 99) {
        uVar8 = uVar8 | 0xc0;
        iVar2 = FUN_00401d60(optarg,"failed to parse count argument");
        if (iVar2 < 1) {
          pcVar3 = "failed to parse count argument: \'%s\'";
          uVar7 = 0x22;
LAB_004016f0:
          iVar1 = error(1,uVar7,pcVar3,optarg);
          goto LAB_004016f8;
        }
        goto LAB_00401278;
      }
      if (iVar1 == 0x67) {
        FUN_00401b1c(&local_4);
        goto LAB_00401670;
      }
    }
    else {
      if (iVar1 == 0x6c) {
        uVar8 = uVar8 | 4;
        goto LAB_00401278;
      }
      if (iVar1 < 0x6d) {
        if (iVar1 == 0x6b) goto LAB_0040168c;
      }
      else {
        if (iVar1 == 0x6d) {
LAB_00401734:
          uVar9 = 3;
          FUN_00401b1c(&local_4);
          goto LAB_00401278;
        }
        if (iVar1 == 0x73) {
          piVar5 = __errno_location();
          *piVar5 = 0;
          uVar8 = uVar8 | 0x40;
          dVar10 = (double)FUN_00401e7c(optarg,"seconds argument failed");
          fVar11 = (float)(dVar10 * 1000000.0);
          if (fVar11 < 1.0) {
            pcVar3 = "seconds argument `%s\' is not positive number";
            uVar7 = 0;
            goto LAB_004016f0;
          }
          goto LAB_00401278;
        }
      }
    }
  }
  else {
LAB_004016f8:
    if (iVar1 == 0x103) {
      uVar8 = uVar8 | 0x20;
      FUN_00401b1c(&local_4);
LAB_00401670:
      uVar9 = 4;
      goto LAB_00401278;
    }
    if (0x103 < iVar1) {
      if (iVar1 == 0x106) {
LAB_004017b0:
        uVar9 = 5;
        FUN_00401b1c(&local_4);
        goto LAB_00401278;
      }
      if (iVar1 < 0x107) {
        uVar8 = uVar8 | 0x20;
        if (iVar1 == 0x104) goto LAB_004017b0;
        if (iVar1 != 0x105) goto LAB_0040164c;
LAB_00401764:
        uVar9 = 6;
        FUN_00401b1c(&local_4);
        goto LAB_00401278;
      }
      if (iVar1 == 0x107) goto LAB_00401764;
      if (iVar1 != 0x108) goto LAB_0040164c;
      pFVar6 = stdout;
LAB_0040178c:
      FUN_0040195c(pFVar6);
LAB_00401790:
      uVar9 = 1;
      FUN_00401b1c(&local_4);
      goto LAB_00401278;
    }
    if (iVar1 == 0x100) {
      uVar8 = uVar8 | 0x20;
      goto LAB_00401278;
    }
    if (iVar1 < 0x101) {
      if (iVar1 != 0x77) goto LAB_0040164c;
      uVar8 = uVar8 | 8;
      goto LAB_00401278;
    }
    uVar8 = uVar8 | 0x20;
    if (iVar1 == 0x101) {
LAB_0040168c:
      uVar9 = 2;
      FUN_00401b1c(&local_4);
      goto LAB_00401278;
    }
    if (iVar1 == 0x102) goto LAB_00401734;
  }
LAB_0040164c:
  pFVar6 = stderr;
  goto LAB_0040178c;
}

