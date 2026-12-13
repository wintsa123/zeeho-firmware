// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: command_builtin
// address: 0x4638ac
// body: available
// range: 0x4638ac-0x463a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint command_builtin(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  uint *puVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  
  uVar2 = 0;
  uVar8 = 0;
  reset_internal_getopt();
  while (iVar1 = internal_getopt(param_1,&DAT_004928d5), plVar7 = loptend, iVar1 != -1) {
    if (iVar1 == 0x56) {
      uVar2 = 0x82;
    }
    else {
      if (iVar1 < 0x57) {
        if (iVar1 == -99) {
          builtin_help();
          return 0x102;
        }
LAB_00463930:
        builtin_usage();
        return 0x102;
      }
      if (iVar1 == 0x70) {
        uVar8 = 0x100;
      }
      else {
        if (iVar1 != 0x76) goto LAB_00463930;
        uVar2 = 4;
      }
    }
  }
  if (loptend == (long *)0x0) {
    return 0;
  }
  if (uVar8 == 0) {
    if (uVar2 != 0) goto LAB_004639fc;
    begin_unwind_frame("command_builtin");
    lVar4 = make_bare_simple_command();
    lVar9 = *(long *)(lVar4 + 0x18);
    uVar5 = copy_word_list(plVar7);
    uVar2 = *(uint *)(lVar4 + 4);
    uVar8 = 0x830;
    *(undefined8 *)(lVar9 + 8) = uVar5;
    puVar6 = *(uint **)(lVar4 + 0x18);
    puVar6[4] = 0;
    puVar6[5] = 0;
  }
  else {
    if (restricted != 0) {
      sh_restricted("-p");
      return 1;
    }
    if (uVar2 != 0) {
LAB_004639fc:
      iVar1 = 0;
      do {
        iVar3 = describe_command(*(undefined8 *)plVar7[1],uVar2 | uVar8);
        if (iVar3 == 0 && uVar2 != 4) {
          sh_notfound(*(undefined8 *)plVar7[1]);
        }
        plVar7 = (long *)*plVar7;
        iVar1 = iVar1 + iVar3;
      } while (plVar7 != (long *)0x0);
      return (uint)(iVar1 == 0);
    }
    begin_unwind_frame("command_builtin");
    lVar4 = make_bare_simple_command();
    lVar9 = *(long *)(lVar4 + 0x18);
    uVar5 = copy_word_list(plVar7);
    uVar2 = *(uint *)(lVar4 + 4);
    uVar8 = 0x4830;
    *(undefined8 *)(lVar9 + 8) = uVar5;
    puVar6 = *(uint **)(lVar4 + 0x18);
    puVar6[4] = 0;
    puVar6[5] = 0;
  }
  *(uint *)(lVar4 + 4) = uVar8 | uVar2;
  *puVar6 = *puVar6 | uVar8;
  add_unwind_protect(dispose_command,lVar4);
  uVar2 = execute_command(lVar4);
  run_unwind_frame("command_builtin");
  return uVar2;
}

