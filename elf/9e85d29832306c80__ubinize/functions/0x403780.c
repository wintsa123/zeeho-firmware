// 功能：功能未能确认；可见对 fopen64、fgets 的调用。
// rea decompile_all
// name: FUN_00403780
// address: 0x403780
// body: available
// range: 0x403780-0x403bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4545381967f271478e9b33d682f6eb780e3d27a913a66f6724016461cd12713a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00403780(char *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  FILE *__stream;
  long lVar4;
  char *pcVar5;
  size_t sVar6;
  ushort **ppuVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  int param3;
  byte abStack_1830 [1032];
  char acStack_1428 [1032];
  char acStack_1020 [1032];
  char acStack_c18 [1032];
  char local_810 [1032];
  char local_408 [1032];
  
  __stream = fopen64(param_1,"r");
  if (__stream == (FILE *)0x0) {
    fprintf(stderr,"iniparser: cannot open %s\n",param_1);
LAB_004037d0:
    lVar10 = 0;
  }
  else {
    lVar4 = FUN_00403ccc(0);
    lVar10 = lVar4;
    if (lVar4 != 0) {
      memset(abStack_1830,0,0x400);
      memset(acStack_1428,0,0x400);
      memset(acStack_1020,0,0x400);
      memset(local_810,0,0x400);
      iVar2 = 0;
      param3 = 0;
      uVar9 = 0;
      while (pcVar5 = fgets((char *)(abStack_1830 + (int)uVar9),0x400 - (int)uVar9,__stream),
            pcVar5 != (char *)0x0) {
        sVar6 = strlen((char *)abStack_1830);
        param3 = param3 + 1;
        uVar9 = (ulong)((int)sVar6 + -1);
        if (abStack_1830[uVar9] != 10) {
          fprintf(stderr,"iniparser: input line too long in %s (%d)\n",param_1,param3);
          FUN_00403d40(lVar4);
          fclose(__stream);
          goto LAB_004037d0;
        }
        while ((bVar1 = abStack_1830[uVar9], -1 < (int)uVar9 &&
               ((bVar1 == 10 || (ppuVar7 = __ctype_b_loc(), ((*ppuVar7)[bVar1] >> 0xd & 1) != 0)))))
        {
          abStack_1830[uVar9] = 0;
          uVar9 = uVar9 - 1;
        }
        uVar9 = uVar9 & 0xffffffff;
        if (bVar1 != 0x5c) {
          pcVar5 = (char *)FUN_00403244(abStack_1830);
          strcpy(local_408,pcVar5);
          sVar6 = strlen(local_408);
          if ((0 < (int)sVar6) && (local_408[0] != '#')) {
            if ((local_408[0] == '[') && (local_408[(int)sVar6 + -1] == ']')) {
              sscanf(local_408,"[%[^]]",acStack_1428);
              pcVar5 = (char *)FUN_00403244(acStack_1428);
              strcpy(acStack_1428,pcVar5);
              pcVar5 = (char *)FUN_004031d0(acStack_1428);
              strcpy(acStack_1428,pcVar5);
              pcVar5 = acStack_1428;
              pcVar8 = (char *)0x0;
            }
            else {
              iVar3 = sscanf(local_408,"%[^=] = \"%[^\"]\"",acStack_1020,local_810);
              if (((iVar3 == 2) ||
                  (iVar3 = sscanf(local_408,"%[^=] = \'%[^\']\'",acStack_1020,local_810), iVar3 == 2
                  )) || (iVar3 = sscanf(local_408,"%[^=] = %[^;#]",acStack_1020,local_810),
                        iVar3 == 2)) {
                pcVar5 = (char *)FUN_00403244(acStack_1020);
                strcpy(acStack_1020,pcVar5);
                pcVar5 = (char *)FUN_004031d0(acStack_1020);
                strcpy(acStack_1020,pcVar5);
                pcVar5 = (char *)FUN_00403244(local_810);
                strcpy(local_810,pcVar5);
                iVar2 = strcmp(local_810,"\"\"");
                if ((iVar2 == 0) || (iVar2 = strcmp(local_810,"\'\'"), iVar2 == 0))
                goto LAB_00403a58;
              }
              else {
                iVar3 = sscanf(local_408,"%[^=] = %[;#]",acStack_1020,local_810);
                if ((iVar3 != 2) &&
                   (iVar3 = sscanf(local_408,"%[^=] %[=]",acStack_1020,local_810), iVar3 != 2)) {
                  iVar2 = iVar2 + 1;
                  fprintf(stderr,"iniparser: syntax error in %s (%d):\n",param_1,param3);
                  fprintf(stderr,"-> %s\n",(char *)abStack_1830);
                  goto LAB_00403b94;
                }
                pcVar5 = (char *)FUN_00403244(acStack_1020);
                strcpy(acStack_1020,pcVar5);
                pcVar5 = (char *)FUN_004031d0(acStack_1020);
                strcpy(acStack_1020,pcVar5);
LAB_00403a58:
                local_810[0] = '\0';
              }
              sprintf(acStack_c18,"%s:%s",acStack_1428,acStack_1020);
              pcVar5 = acStack_c18;
              pcVar8 = local_810;
            }
            iVar2 = FUN_00403e5c(lVar4,pcVar5,pcVar8);
          }
LAB_00403b94:
          memset(abStack_1830,0,0x400);
          if (iVar2 < 0) {
            fputs("iniparser: memory allocation failure\n",stderr);
            goto LAB_00403bbc;
          }
          uVar9 = 0;
        }
      }
      if (iVar2 != 0) {
LAB_00403bbc:
        lVar10 = 0;
        FUN_00403d40(lVar4);
      }
    }
    fclose(__stream);
  }
  return lVar10;
}

