// 功能：功能未能确认；可见对 make_bare_word、make_word_list 的调用。
// rea decompile_all
// name: head_builtin
// address: 0x100dbc
// body: available
// range: 0x100dbc-0x100fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90102be26faadd6091f2390edae51c46097e8b06187b9d88036276f4d8c1c34f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100e4c to 0x100d3c FUN_00100d3c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong head_builtin(undefined8 *param_1)

{
  bool bVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  FILE *__stream;
  int *piVar7;
  char *pcVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 uVar11;
  
  puVar9 = param_1;
  while (((puVar9 != (undefined8 *)0x0 && (pcVar8 = *(char **)puVar9[1], *pcVar8 == '-')) &&
         ((byte)(pcVar8[1] - 0x30U) < 10))) {
    uVar11 = make_bare_word(pcVar8 + 1);
    puVar6 = (undefined8 *)make_word_list(uVar11,*puVar9);
    *(undefined1 *)(*(long *)puVar9[1] + 1) = 0x6e;
    *(undefined1 *)(*(long *)puVar9[1] + 2) = 0;
    *puVar9 = puVar6;
    puVar9 = (undefined8 *)*puVar6;
  }
  reset_internal_getopt();
  iVar4 = 10;
  while( true ) {
    iVar3 = internal_getopt(param_1,&DAT_00100fef);
    plVar2 = _loptend;
    pcVar8 = _list_optarg;
    if (iVar3 == -1) {
      if (_loptend == (long *)0x0) {
        uVar5 = FUN_00100d3c(_stdin,iVar4);
        return uVar5;
      }
      uVar5 = 0;
      bVar1 = true;
      plVar10 = _loptend;
      do {
        __stream = fopen64(*(char **)plVar10[1],"r");
        if (__stream == (FILE *)0x0) {
          uVar11 = *(undefined8 *)plVar10[1];
          piVar7 = __errno_location();
          pcVar8 = strerror(*piVar7);
          builtin_error("%s: %s",uVar11,pcVar8);
        }
        else {
          if (*plVar2 != 0) {
            pcVar8 = "";
            if (!bVar1) {
              pcVar8 = "\n";
            }
            bVar1 = false;
            printf("%s==> %s <==\n",pcVar8,*(char **)plVar10[1]);
          }
          uVar5 = FUN_00100d3c(__stream,iVar4);
          uVar5 = uVar5 & 0xffffffff;
          fclose(__stream);
        }
        plVar10 = (long *)*plVar10;
      } while (plVar10 != (long *)0x0);
      return uVar5;
    }
    if (iVar3 != 0x6e) break;
    iVar4 = atoi(_list_optarg);
    if (iVar4 < 1) {
      builtin_error("bad line count: %s",pcVar8);
      return 0x102;
    }
  }
  builtin_usage();
  return 0x102;
}

