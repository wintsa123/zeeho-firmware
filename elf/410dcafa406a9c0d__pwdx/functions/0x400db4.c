// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_00400db4
// address: 0x400db4
// body: available
// range: 0x400db4-0x40102b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1abd366cbfcd02d64aa1119f4427c89047b8eaff27e435d4cc532372afd601ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00400db4(uint param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  FILE *pFVar4;
  char *__buf;
  int *piVar5;
  char *pcVar6;
  size_t sVar7;
  size_t sVar8;
  long unaff_x20;
  size_t unaff_x22;
  char *pcVar9;
  undefined4 unaff_w25;
  char *unaff_x26;
  char *unaff_x27;
  size_t unaff_x28;
  
  program_invocation_name = program_invocation_short_name;
  setlocale(6,"");
  FUN_00401330(FUN_00401244);
  iVar2 = getopt_long(param_1,param_2,&DAT_0040148d,&PTR_s_version_00401378,0);
  if (iVar2 == -1) goto LAB_00400e90;
  if (iVar2 == 0x56) {
    printf("%s from %s\n",program_invocation_short_name,"procps-ng 3.3.15");
    return 0;
  }
  if (iVar2 == 0x68) {
    pFVar4 = stdout;
    goto LAB_00400e8c;
  }
  do {
    pFVar4 = stderr;
LAB_00400e8c:
    FUN_00400d20(pFVar4);
LAB_00400e90:
    iVar2 = param_1 - optind;
    bVar1 = param_1 == optind;
    pcVar9 = (char *)(-(ulong)(optind >> 0x1f) & 0xfffffff800000000 | (ulong)optind << 3);
    param_1 = 0;
  } while (bVar1);
  __buf = malloc(0x80);
  if (__buf != (char *)0x0) {
    unaff_x26 = "%s/cwd";
    unaff_x27 = "/proc/%s/cwd";
    unaff_x20 = 0;
    unaff_x22 = 0x80;
    unaff_w25 = 0;
    param_2 = param_2 + (long)pcVar9;
    goto LAB_00400fa4;
  }
  sVar7 = 0x80;
LAB_00400eb8:
  pcVar6 = "cannot allocate %zu bytes";
  sVar8 = sVar7;
  sVar7 = unaff_x28;
  do {
    error(1,0,pcVar6,sVar8);
    sVar8 = sVar7;
    do {
      sVar7 = unaff_x22;
      if (**(char **)(param_2 + unaff_x20 * 8) == '/') {
        pcVar6 = unaff_x26;
      }
      else {
        pcVar6 = unaff_x27;
      }
      snprintf(pcVar9,sVar8,pcVar6);
      while (unaff_x28 = readlink(pcVar9,__buf,sVar7), sVar7 == unaff_x28) {
        sVar7 = sVar7 * 2;
        __buf = realloc(__buf,sVar7);
        if (sVar7 != 0 && __buf == (char *)0x0) {
          unaff_x22 = sVar7;
          goto LAB_00400eb8;
        }
      }
      free(pcVar9);
      if ((long)unaff_x28 < 0) {
        piVar5 = __errno_location();
        iVar3 = *piVar5;
        unaff_w25 = 1;
        if (iVar3 == 2) {
          iVar3 = 3;
        }
        pcVar9 = strerror(iVar3);
        fprintf(stderr,"%s: %s\n",*(char **)(param_2 + unaff_x20 * 8),pcVar9);
      }
      else {
        pcVar9 = *(char **)(param_2 + unaff_x20 * 8);
        __buf[unaff_x28] = '\0';
        printf("%s: %s\n",pcVar9,__buf);
      }
      unaff_x20 = unaff_x20 + 1;
      unaff_x22 = sVar7;
LAB_00400fa4:
      if (iVar2 <= (int)unaff_x20) {
        free(__buf);
        return unaff_w25;
      }
      pcVar6 = *(char **)(param_2 + unaff_x20 * 8);
      sVar7 = strlen(pcVar6);
      sVar7 = sVar7 + 0xb;
      pcVar9 = malloc(sVar7);
      if (pcVar9 == (char *)0x0) {
        unaff_x28 = sVar7;
        goto LAB_00400eb8;
      }
      iVar3 = FUN_0040112c(pcVar6);
      sVar8 = sVar7;
    } while (iVar3 == 0);
    pcVar6 = "invalid process id: %s";
    sVar8 = *(size_t *)(param_2 + unaff_x20 * 8);
  } while( true );
}

