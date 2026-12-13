// 功能：功能未能确认；可见对 xtables_option_parse、strcmp 的调用。
// rea decompile_all
// name: FUN_00100a94
// address: 0x100a94
// body: available
// range: 0x100a94-0x100b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6a9b82b65b55a813973d8ea551ec1c4a24c9676a1fd005ff1b70b0f77af1cf3d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100a94(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  char *__s1;
  
  puVar3 = (uint *)param_1[3];
  xtables_option_parse();
  switch(*(undefined4 *)(param_1[2] + 0xc)) {
  case 0:
    *puVar3 = *puVar3 | 1;
    break;
  case 1:
    __s1 = (char *)*param_1;
    iVar1 = strcmp(__s1,"sourceip");
    if (iVar1 == 0) {
      puVar3[0xc] = 0;
      return;
    }
    iVar1 = strcmp(__s1,"sourceip-sourceport");
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = strcmp(__s1,"sourceip-sourceport-destport");
      if (iVar1 != 0) {
        (**(code **)(_xt_params + 0x28))(2,"Unknown hashmode \"%s\"\n",__s1);
        goto switchD_00100ad0_caseD_2;
      }
      uVar2 = 2;
    }
    puVar3[0xc] = uVar2;
    break;
  case 2:
switchD_00100ad0_caseD_2:
    if ((puVar3[1] & 1) != 0) {
      return;
    }
    (**(code **)(_xt_params + 0x28))(2,"MAC has to be a multicast ethernet address\n");
  case 4:
    *(undefined2 *)(puVar3 + 3) = 1;
  }
  return;
}

