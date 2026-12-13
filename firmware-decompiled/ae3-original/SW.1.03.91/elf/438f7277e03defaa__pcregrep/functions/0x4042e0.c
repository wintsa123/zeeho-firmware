// 功能：功能未能确认；可见对 strcmp、strrchr 的调用。
// rea decompile_all
// name: FUN_004042e0
// address: 0x4042e0
// body: available
// range: 0x404030-0x404373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 481c5b4b4f7eca82138f60067fcb54429b81192e1e179158a6c10c2c5f829346
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x404344 to 0x4031d8 FUN_004031d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004042e0(char *param_1,undefined4 param_2,int param_3)

{
  FILE *pFVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  FILE *__stream;
  int *piVar6;
  char *pcVar7;
  DIR *__dirp;
  dirent64 *pdVar8;
  size_t sVar9;
  size_t sVar10;
  ulong uVar11;
  undefined *puVar12;
  char acStack_800 [16];
  uint local_7f0;
  
  iVar4 = strcmp(param_1,"-");
  if (iVar4 == 0) {
    puVar12 = PTR_s__standard_input__00417188;
    if (DAT_00417194 < 2) {
      if (DAT_00417194 == 1) {
        if (param_3 != 0) {
          puVar12 = (undefined *)0x0;
        }
      }
      else {
        puVar12 = (undefined *)0x0;
      }
    }
    uVar11 = FUN_004031d8(stdin,PTR_s__standard_input__00417188,puVar12);
    return uVar11;
  }
  pcVar5 = strrchr(param_1,0x2f);
  pcVar7 = param_1;
  if (pcVar5 != (char *)0x0) {
    pcVar7 = pcVar5 + 1;
  }
  iVar4 = FUN_00404a30(param_1,acStack_800);
  if ((iVar4 < 0) || ((local_7f0 & 0xf000) != 0x4000)) {
    iVar4 = FUN_00404a30(param_1,acStack_800);
    if (((iVar4 < 0) || (((local_7f0 & 0xf000) == 0x8000 || (DAT_004179bc != 1)))) &&
       (iVar4 = FUN_00402ce4(pcVar7,DAT_004179c8,DAT_004179c0), iVar4 != 0)) goto LAB_004040dc;
  }
  else if ((DAT_004179a4 != 1) &&
          (iVar4 = FUN_00402ce4(pcVar7,DAT_004179b0,DAT_004179a8), iVar4 != 0)) {
    if (DAT_004179a4 == 2) {
      __dirp = opendir(param_1);
      pFVar1 = stderr;
      if (__dirp == (DIR *)0x0) {
        if (DAT_004179b8 == 0) {
          piVar6 = __errno_location();
          pcVar7 = strerror(*piVar6);
          fprintf(pFVar1,"pcregrep: Failed to open directory %s: %s\n",param_1,pcVar7);
          return 2;
        }
        return 2;
      }
      uVar11 = 1;
      do {
        do {
          pdVar8 = readdir64(__dirp);
          if (pdVar8 == (dirent64 *)0x0) {
LAB_0040422c:
            closedir(__dirp);
            return uVar11;
          }
          pcVar7 = pdVar8->d_name;
          iVar4 = strcmp(pcVar7,".");
        } while ((iVar4 == 0) || (iVar4 = strcmp(pcVar7,".."), iVar4 == 0));
        sVar9 = strlen(param_1);
        sVar10 = strlen(pcVar7);
        if (0x800 < (int)sVar10 + (int)sVar9 + 2) {
          uVar11 = 2;
          fputs("pcre2grep: recursive filename is too long\n",stderr);
          goto LAB_0040422c;
        }
        sprintf(acStack_800,"%s%c%s",param_1,'/',pcVar7);
        uVar3 = FUN_004042e0(acStack_800,param_2,0);
        if (((int)uVar3 < 2) && (bVar2 = uVar3 == 0, uVar3 = (uint)uVar11, bVar2 && uVar3 == 1)) {
          uVar3 = 0;
        }
        uVar11 = (ulong)uVar3;
      } while( true );
    }
LAB_004040dc:
    __stream = fopen64(param_1,"rb");
    pFVar1 = stderr;
    if (__stream == (FILE *)0x0) {
      if (DAT_004179b8 == 0) {
        piVar6 = __errno_location();
        pcVar7 = strerror(*piVar6);
        fprintf(pFVar1,"pcregrep: Failed to open %s: %s\n",param_1,pcVar7);
      }
      return 2;
    }
    pcVar7 = param_1;
    if (DAT_00417194 < 2) {
      if (DAT_00417194 == 1) {
        if (param_3 != 0) {
          pcVar7 = (char *)0x0;
        }
      }
      else {
        pcVar7 = (char *)0x0;
      }
    }
    uVar11 = FUN_004031d8(__stream,param_1,pcVar7);
    fclose(__stream);
    return uVar11 & 0xffffffff;
  }
  return 0xffffffff;
}

