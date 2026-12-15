// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_00402188
// address: 0x402188
// body: available
// range: 0x402188-0x402447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e8e43ce24d83301d2ac0bcf7302868e7a5b2d0332bae40aeb9fd3c80829a6a0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4021e0 to 0x4014c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00402188(char *param_1,byte *param_2)

{
  ulong param4;
  long lVar1;
  undefined *__src;
  int iVar2;
  size_t sVar3;
  char *__s;
  char *__s_00;
  size_t sVar4;
  int *piVar5;
  ushort **ppuVar6;
  size_t sVar7;
  long lVar8;
  char *pcVar9;
  ulong uVar10;
  char cStack_1;
  
  if (*param_2 < 0x15) {
    pcVar9 = (&PTR_s_other_004141b8)[(int)(uint)*param_2];
  }
  else {
    pcVar9 = "invalid type";
  }
  sVar3 = strlen(pcVar9);
  __s = malloc(sVar3 + 1);
  if (__s != (char *)0x0) {
    memcpy(__s,pcVar9,sVar3);
    for (sVar7 = 0; sVar7 != sVar3; sVar7 = sVar7 + 1) {
      if (__s[sVar7] == ' ') {
        __s[sVar7] = '_';
      }
    }
    pcVar9 = *(char **)(param_2 + 0x20);
    __s[sVar7] = '\0';
    iVar2 = strncasecmp("image/",pcVar9,6);
    __src = PTR_s_picture_00414260;
    if (iVar2 == 0) {
      lVar8 = *(long *)(param_2 + 0x30);
      uVar10 = 1;
      while ((uVar10 < lVar8 - 6U &&
             (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[(byte)pcVar9[uVar10 + 5]] >> 3 & 1) != 0))) {
        uVar10 = uVar10 + 1;
      }
      __s_00 = malloc(uVar10);
      if (__s_00 == (char *)0x0) goto LAB_004021dc;
      memcpy(__s_00,pcVar9 + 6,uVar10 - 1);
      __s_00[uVar10 - 1] = '\0';
    }
    else {
      sVar3 = strlen(PTR_s_picture_00414260);
      __s_00 = malloc(sVar3 + 1);
      memcpy(__s_00,__src,sVar3 + 1);
    }
    sVar3 = strlen(param_1);
    sVar7 = strlen(__s);
    sVar4 = strlen(__s_00);
    lVar1 = sVar3 + sVar7 + sVar4;
    lVar8 = lVar1 + 2;
    pcVar9 = malloc(lVar1 + 3);
    if (pcVar9 != (char *)0x0) {
      sprintf(pcVar9,"%s.%s.%s",param_1,__s,__s_00);
      pcVar9[lVar8] = '\0';
      piVar5 = __errno_location();
      *piVar5 = 0;
      iVar2 = FUN_00402790(pcVar9,0xc1);
      uVar10 = 1;
      while( true ) {
        if (((-1 < iVar2) || (*piVar5 != 0x11)) ||
           (param4 = uVar10 + 1, uVar10 == 0xfffffffffffffffe)) {
          printf("writing %s\n",pcVar9);
          if (iVar2 < 0) {
            fprintf(stderr,
                    "[src/mpg123-id3dump.c:%i] error: Cannot open for writing (counter exhaust? permissions?).\n"
                    ,0x130);
            DAT_00414358 = DAT_00414358 + 1;
          }
          free(__s_00);
          free(__s);
          free(pcVar9);
          return iVar2;
        }
        iVar2 = snprintf(&cStack_1,1,"%lu",param4);
        lVar1 = lVar8 + iVar2;
        pcVar9 = (char *)FUN_00402718(pcVar9,lVar1 + 1);
        if (pcVar9 == (char *)0x0) break;
        sprintf(pcVar9,"%s.%s%lu.%s",param_1,__s,param4,__s_00);
        pcVar9[lVar1] = '\0';
        *piVar5 = 0;
        iVar2 = FUN_00402790(pcVar9,0xc1);
        uVar10 = param4;
      }
    }
  }
LAB_004021dc:
                    /* WARNING: Subroutine does not return */
  exit(0xb);
}

