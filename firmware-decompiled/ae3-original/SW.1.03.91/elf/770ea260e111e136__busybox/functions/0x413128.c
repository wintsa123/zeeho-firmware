// 功能：功能未能确认；可见对 strcspn、strspn 的调用。
// rea decompile_all
// name: FUN_00413128
// address: 0x413128
// body: available
// range: 0x413128-0x413487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4131b4 to 0x4128b4 FUN_004128b4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413128(void)

{
  ulong uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  size_t sVar7;
  char *pcVar8;
  size_t sVar9;
  char *pcVar10;
  ulong uVar11;
  ulong unaff_x22;
  char *__s;
  char *param2;
  char acStack_110 [128];
  regmatch_t local_8;
  
  uVar11 = 0;
  printf("\x1b[%u;%uH",0,0);
  piVar3 = DAT_004be038;
  do {
    if ((uint)piVar3[8] < (uint)uVar11) {
      if (((DAT_004be484 & 0x41) != 0) && (*(long *)(piVar3 + 10) < 1)) {
        if ((DAT_004be484 >> 6 & 1) == 0) {
          iVar4 = *piVar3;
        }
        else {
          iVar4 = 0;
        }
        if ((uint)(piVar3[6] - iVar4) <= (uint)piVar3[8]) {
                    /* WARNING: Subroutine does not return */
          FUN_004128b4(0);
        }
      }
      FUN_00413094();
      return;
    }
    printf("\x1b[K");
    if ((DAT_004be484 >> 3 & 1) != 0) {
      lVar5 = *(long *)(*(long *)(piVar3 + 0x10) + uVar11 * 8);
      if (lVar5 == *(long *)(piVar3 + 0x14)) {
        pcVar6 = "        ";
      }
      else {
        pcVar6 = "%7u ";
        unaff_x22 = (ulong)(*(int *)(lVar5 + -4) + 1);
      }
      printf(pcVar6,unaff_x22 & 0xffffffff);
    }
    pcVar6 = *(char **)(*(long *)(piVar3 + 0x10) + uVar11 * 8);
    uVar1 = (ulong)(piVar3[9] + 1) + 0xf;
    if (piVar3[0x34] == 0) {
      lVar5 = -(uVar1 & 0x1fffffff0);
      while (*pcVar6 != '\0') {
        sVar7 = strcspn(pcVar6,&DAT_0049d2f9);
        pcVar10 = pcVar6;
        if (sVar7 != 0) {
          pcVar10 = pcVar6 + sVar7;
          if (pcVar6[sVar7] == '\0') break;
          printf("%.*s",sVar7 & 0xffffffff,pcVar6);
        }
        sVar9 = strspn(pcVar10,&DAT_0049d2f9);
        sVar7 = 0;
        do {
          bVar2 = pcVar10[sVar7];
          if (bVar2 == 0x7f) {
            acStack_110[sVar7 + lVar5 + 0x80] = '?';
          }
          else if (bVar2 == 0x9b) {
            acStack_110[sVar7 + lVar5 + 0x80] = '{';
          }
          else {
            acStack_110[sVar7 + lVar5 + 0x80] =
                 "@ABCDEFGHI@KLMNOPQRSTUVWXYZ[\\]^_"[(int)(uint)bVar2];
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 != sVar9);
        acStack_110[sVar7 + lVar5 + 0x80] = '\0';
        printf("\x1b[7m%s\x1b[m",acStack_110 + lVar5 + 0x80);
        pcVar6 = pcVar10 + sVar7;
      }
      puts(pcVar6);
    }
    else {
      lVar5 = -(uVar1 & 0x1fffffff0);
      param2 = acStack_110 + lVar5 + 0x80;
      pcVar10 = acStack_110 + lVar5 + 0x80;
      pcVar8 = pcVar6;
      while (*pcVar8 != '\0') {
        sVar7 = strcspn(pcVar8,&DAT_0049d2f9);
        __s = pcVar8;
        if (sVar7 != 0) {
          __s = pcVar8 + sVar7;
          if (pcVar8[sVar7] == '\0') break;
          memcpy(pcVar10,pcVar8,sVar7);
          pcVar10 = pcVar10 + sVar7;
        }
        sVar7 = strspn(__s,&DAT_0049d2f9);
        memset(pcVar10,0x2e,sVar7);
        pcVar10 = pcVar10 + sVar7;
        pcVar8 = __s + sVar7;
      }
      strcpy(pcVar10,pcVar8);
      iVar4 = 0;
      pcVar10 = (char *)0x0;
      while( true ) {
        iVar4 = regexec((regex_t *)(piVar3 + 0x24),pcVar6,1,&local_8,iVar4);
        if ((local_8.rm_eo <= local_8.rm_so) || (iVar4 != 0)) break;
        pcVar8 = "";
        if (pcVar10 != (char *)0x0) {
          pcVar8 = pcVar10;
        }
        pcVar8 = (char *)FUN_00408f08(&DAT_0049d2be,pcVar8,local_8.rm_so,param2,
                                      local_8.rm_eo - local_8.rm_so,param2 + local_8.rm_so);
        free(pcVar10);
        iVar4 = 1;
        param2 = param2 + local_8.rm_eo;
        pcVar6 = pcVar6 + local_8.rm_eo;
        pcVar10 = pcVar8;
      }
      pcVar6 = "";
      if (pcVar10 != (char *)0x0) {
        pcVar6 = pcVar10;
      }
      printf("%s%s\n",pcVar6,param2);
      free(pcVar10);
    }
    uVar11 = (ulong)((uint)uVar11 + 1);
  } while( true );
}

