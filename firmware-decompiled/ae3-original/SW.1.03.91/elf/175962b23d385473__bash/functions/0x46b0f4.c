// 功能：功能未能确认；可见对 strcmp、builtin_help 的调用。
// rea decompile_all
// name: dirs_builtin
// address: 0x46b0f4
// body: available
// range: 0x46b0f4-0x46b46f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 dirs_builtin(long *param_1)

{
  undefined *puVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  uint uVar11;
  long lVar12;
  undefined4 uVar13;
  int local_c;
  long local_8;
  
  if ((((param_1 != (long *)0x0) && (*(undefined8 **)((long)param_1 + 8) != (undefined8 *)0x0)) &&
      (pcVar8 = (char *)**(undefined8 **)((long)param_1 + 8), *pcVar8 == '-')) &&
     (iVar7 = strcmp(pcVar8,"--help"), iVar7 == 0)) {
    builtin_help();
    return 0x102;
  }
  pcVar8 = "";
  uVar11 = 0;
  iVar7 = -1;
  bVar6 = false;
  bVar5 = false;
  local_c = 0;
  for (; param_1 != (long *)0x0; param_1 = (long *)*param_1) {
    pcVar9 = *(char **)param_1[1];
    cVar2 = *pcVar9;
    if ((cVar2 == '-') && (pcVar9[2] == '\0')) {
      cVar3 = pcVar9[1];
      if (cVar3 == 'l') {
        bVar6 = true;
      }
      else if (cVar3 == 'c') {
        bVar5 = true;
      }
      else if (cVar3 == 'v') {
        uVar11 = uVar11 | 2;
      }
      else {
        if (cVar3 != 'p') {
          if (cVar3 != '-') goto LAB_0046b200;
          break;
        }
        uVar11 = uVar11 | 1;
      }
    }
    else {
LAB_0046b200:
      if (cVar2 != '+' && cVar2 != '-') {
        sh_invalidopt();
LAB_0046b22c:
        builtin_usage();
        return 0x102;
      }
      pcVar8 = pcVar9 + 1;
      iVar7 = legal_number(pcVar8,&local_8);
      if (iVar7 == 0) {
        sh_invalidnum(*(undefined8 *)param_1[1]);
        goto LAB_0046b22c;
      }
      uVar13 = 0xffffffff;
      if (**(char **)param_1[1] == '+') {
        uVar13 = 1;
      }
      iVar7 = FUN_0046b080(local_8,uVar13,&local_c);
    }
  }
  if (bVar5) {
    for (lVar12 = 0; (int)lVar12 < DAT_004b2960; lVar12 = lVar12 + 1) {
      free(*(void **)(DAT_004b2968 + lVar12 * 8));
    }
    DAT_004b2960 = 0;
    return 0;
  }
  if (local_c == 0) {
LAB_0046b2c0:
    pcVar8 = (char *)get_working_directory("dirs");
    if (pcVar8 == (char *)0x0) {
      pcVar8 = (char *)xmalloc(0x17);
      pcVar8 = strcpy(pcVar8,"<no current directory>");
    }
    if (uVar11 >> 1 == 0) {
      if (bVar6) {
        pcVar9 = pcVar8;
      }
      else {
        pcVar9 = (char *)polite_directory_format(pcVar8);
      }
      printf("%s",pcVar9);
    }
    else {
      if (bVar6) {
        pcVar9 = pcVar8;
      }
      else {
        pcVar9 = (char *)polite_directory_format(pcVar8);
      }
      printf("%2d  %s",0,pcVar9);
    }
    free(pcVar8);
    if (local_c != 0) goto LAB_0046b324;
  }
  else {
    if ((iVar7 < 0) || (DAT_004b2960 < iVar7)) {
      FUN_0046b008(DAT_004b2960,pcVar8);
      return 1;
    }
    if ((local_c == 1) && (iVar7 == 0)) goto LAB_0046b2c0;
  }
  if (local_c == 0) {
    local_8 = (long)(DAT_004b2960 + -1);
    puVar1 = &DAT_0048326d;
    if (uVar11 == 0) {
      puVar1 = &DAT_00482157;
    }
    for (; -1 < local_8; local_8 = local_8 + -1) {
      uVar10 = *(undefined8 *)(DAT_004b2968 + local_8 * 8);
      if (uVar11 < 2) {
        if (!bVar6) {
          uVar10 = polite_directory_format();
        }
        printf("%s%s",puVar1,uVar10);
      }
      else {
        uVar4 = DAT_004b2960 - (int)local_8;
        if (!bVar6) {
          uVar10 = polite_directory_format();
        }
        printf("\n%2d  %s",(ulong)uVar4,uVar10);
      }
    }
  }
  else {
    uVar10 = *(undefined8 *)(DAT_004b2968 + (long)iVar7 * 8);
    if (uVar11 >> 1 == 0) {
      if (!bVar6) {
        uVar10 = polite_directory_format();
      }
      printf("%s",uVar10);
    }
    else {
      uVar11 = DAT_004b2960 - iVar7;
      if (!bVar6) {
        uVar10 = polite_directory_format();
      }
      printf("%2d  %s",(ulong)uVar11,uVar10);
    }
  }
LAB_0046b324:
  putchar(10);
  uVar10 = sh_chkwrite(0);
  return uVar10;
}

