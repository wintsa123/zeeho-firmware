// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: compopt_builtin
// address: 0x474ef0
// body: available
// range: 0x474ef0-0x475187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4750ac to 0x463f8c sh_chkwrite (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 compopt_builtin(undefined8 param_1)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  uint local_8;
  uint local_4;
  
  bVar3 = false;
  bVar2 = false;
  local_4 = 0;
  local_8 = 0;
  reset_internal_getopt();
  while (iVar6 = internal_getopt(param_1,"+o:DE"), plVar11 = (long *)loptend, uVar8 = list_optarg,
        iVar6 != -1) {
    puVar1 = &local_4;
    if (list_opttype == 0x2d) {
      puVar1 = &local_8;
    }
    if (iVar6 == 0x44) {
      bVar2 = true;
    }
    else {
      if (iVar6 < 0x45) {
        if (iVar6 == -99) {
          builtin_help();
          return 0x102;
        }
LAB_00474fcc:
        builtin_usage();
        return 0x102;
      }
      if (iVar6 == 0x45) {
        bVar3 = true;
      }
      else {
        if (iVar6 != 0x6f) goto LAB_00474fcc;
        iVar6 = FUN_00473eb8(list_optarg);
        if (iVar6 < 0) {
          sh_invalidoptname(uVar8);
          return 0x102;
        }
        *puVar1 = *puVar1 | *(uint *)(&DAT_00494860 + (long)iVar6 * 0x10);
      }
    }
  }
  if (bVar2) {
    pcVar7 = "_DefaultCmD_";
  }
  else {
    if (!bVar3) {
      lVar9 = 0;
      goto LAB_00474f74;
    }
    pcVar7 = "_EmptycmD_";
  }
  uVar8 = make_bare_word(pcVar7);
  lVar9 = make_word_list(uVar8,0);
LAB_00474f74:
  uVar5 = local_4;
  uVar4 = local_8;
  lVar10 = pcomp_curcs;
  if (plVar11 == (long *)0x0 && lVar9 == 0) {
    if ((((uint)rl_readline_state >> 0xe & 1) == 0) || (pcomp_curcs == 0)) {
      uVar8 = 1;
      builtin_error("not currently executing completion function");
    }
    else {
      if ((local_8 == 0) && (local_4 == 0)) {
        FUN_0047482c(pcomp_curcmd,pcomp_curcs + 0x10);
        uVar8 = sh_chkwrite(0);
        return uVar8;
      }
      pcomp_set_compspec_options(pcomp_curcs,local_8,1);
      pcomp_set_compspec_options(lVar10,uVar5,0);
      pcomp_set_readline_variables(uVar4,1);
      uVar8 = 0;
      pcomp_set_readline_variables(uVar5,0);
    }
  }
  else {
    if (lVar9 != 0) {
      plVar11 = (long *)lVar9;
    }
    uVar8 = 0;
    for (; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
      lVar10 = progcomp_search(*(undefined8 *)plVar11[1]);
      uVar4 = local_4;
      if (lVar10 == 0) {
        uVar8 = 1;
        builtin_error("%s: no completion specification",*(undefined8 *)plVar11[1]);
      }
      else if ((local_8 == 0) && (local_4 == 0)) {
        FUN_0047482c(*(undefined8 *)plVar11[1],lVar10 + 0x10);
      }
      else {
        pcomp_set_compspec_options(lVar10,local_8,1);
        pcomp_set_compspec_options(lVar10,uVar4,0);
      }
    }
    if (lVar9 != 0) {
      dispose_words(lVar9);
    }
  }
  return uVar8;
}

