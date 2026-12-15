// 功能：功能未能确认；可见对 builtin_usage、reset_internal_getopt 的调用。
// rea decompile_all
// name: getopts_builtin
// address: 0x470a44
// body: available
// range: 0x470a44-0x470de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 getopts_builtin(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  void *__ptr;
  void *__ptr_00;
  ulong uVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  char *pcVar13;
  undefined4 unaff_w24;
  ulong uVar14;
  undefined8 uVar15;
  undefined1 local_18;
  undefined1 local_17;
  int local_14;
  char acStack_10 [14];
  char local_2;
  undefined1 local_1;
  
  if (param_1 == 0) {
LAB_00470a64:
    builtin_usage();
    return 0x102;
  }
  reset_internal_getopt();
  iVar5 = internal_getopt(param_1,&DAT_00492f93);
  if (iVar5 != -1) {
    if (iVar5 == -99) {
      builtin_help();
      return 0x102;
    }
    goto LAB_00470a64;
  }
  __ptr = (void *)make_builtin_argv(loptend,&local_14);
  uVar6 = sh_opterr;
  if (local_14 < 3) {
    uVar6 = 0x102;
    builtin_usage();
    goto LAB_00470ae4;
  }
  pcVar13 = *(char **)((long)__ptr + 8);
  uVar2 = *(undefined8 *)((long)__ptr + 0x10);
  cVar3 = *pcVar13;
  if (cVar3 == ':') {
    pcVar13 = pcVar13 + 1;
    sh_opterr = 0;
    unaff_w24 = uVar6;
  }
  if (local_14 + -2 == 1) {
    if (rest_of_args == (long *)0x0) {
      uVar8 = 0;
      do {
        if ((&dollar_vars)[uVar8] == 0) break;
        uVar8 = uVar8 + 1;
      } while (uVar8 != 10);
      sh_getopt_restore_state(&dollar_vars);
      iVar5 = sh_getopt(uVar8 & 0xffffffff,&dollar_vars,pcVar13);
    }
    else {
      uVar8 = 0;
      do {
        plVar10 = rest_of_args;
        if ((&dollar_vars)[uVar8] == 0) break;
        uVar8 = uVar8 + 1;
      } while (uVar8 != 10);
      do {
        iVar5 = (int)uVar8;
        plVar10 = (long *)*plVar10;
        uVar8 = (ulong)(iVar5 + 1);
      } while (plVar10 != (long *)0x0);
      __ptr_00 = (void *)strvec_create(iVar5 + 2);
      uVar8 = 0;
      do {
        if ((&dollar_vars)[uVar8] == 0) break;
        *(undefined8 *)((long)__ptr_00 + uVar8 * 8) = (&dollar_vars)[uVar8];
        uVar8 = uVar8 + 1;
      } while (uVar8 != 10);
      uVar14 = uVar8 & 0xffffffff;
      plVar10 = rest_of_args;
      puVar9 = (undefined8 *)((long)__ptr_00 + (long)(int)uVar8 * 8);
      while (plVar10 != (long *)0x0) {
        puVar1 = plVar10 + 1;
        uVar14 = (ulong)((int)uVar14 + 1);
        plVar10 = (long *)*plVar10;
        *puVar9 = *(undefined8 *)*puVar1;
        puVar9 = puVar9 + 1;
      }
      *puVar9 = 0;
      sh_getopt_restore_state(__ptr_00);
      iVar5 = sh_getopt(uVar14,__ptr_00,pcVar13);
      free(__ptr_00);
    }
  }
  else {
    sh_getopt_restore_state((long)__ptr + 0x10);
    uVar15 = *(undefined8 *)((long)__ptr + 0x10);
    *(undefined8 *)((long)__ptr + 0x10) = dollar_vars;
    iVar5 = sh_getopt(local_14 + -2,(long)__ptr + 0x10,pcVar13);
    *(undefined8 *)((long)__ptr + 0x10) = uVar15;
  }
  if (cVar3 == ':') {
    sh_opterr = unaff_w24;
  }
  if ((int)sh_optind < 10) {
    local_2 = (char)sh_optind + '0';
    iVar12 = 0xe;
  }
  else {
    lVar11 = 0xe;
    uVar7 = sh_optind;
    do {
      uVar4 = uVar7 / 10;
      iVar12 = (int)lVar11;
      acStack_10[lVar11] = (char)uVar7 + (char)uVar4 * -10 + '0';
      lVar11 = lVar11 + -1;
      uVar7 = uVar4;
    } while (uVar4 != 0);
  }
  local_1 = 0;
  bind_variable("OPTIND",acStack_10 + iVar12,0);
  if (iVar5 == 0x3f) {
    if (sh_optarg == (char *)0x0) goto LAB_00470d60;
    if (*sh_optarg != '\0') {
LAB_00470bb8:
      bind_variable("OPTARG",sh_optarg,0);
      local_18 = (undefined1)iVar5;
      local_17 = 0;
      uVar6 = FUN_004709c4(uVar2,&local_18);
      goto LAB_00470ae4;
    }
LAB_00470da8:
    if (cVar3 != ':') {
      uVar6 = FUN_004709c4(uVar2,&DAT_0047f4f2);
      goto LAB_00470ddc;
    }
    uVar6 = FUN_004709c4(uVar2,&DAT_00482ff4);
  }
  else {
    if (iVar5 == -1) {
      unbind_variable_noref("OPTARG");
      uVar6 = 1;
      FUN_004709c4(uVar2,&DAT_0047f4f2);
      goto LAB_00470ae4;
    }
    if (iVar5 != -2) {
      if (iVar5 != -3) goto LAB_00470bb8;
      goto LAB_00470da8;
    }
LAB_00470d60:
    uVar6 = FUN_004709c4(uVar2,&DAT_0047f4f2);
    if (cVar3 != ':') {
LAB_00470ddc:
      unbind_variable_noref("OPTARG");
      goto LAB_00470ae4;
    }
  }
  local_18 = (undefined1)sh_optopt;
  local_17 = 0;
  bind_variable("OPTARG",&local_18,0);
LAB_00470ae4:
  free(__ptr);
  return uVar6;
}

