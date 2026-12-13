// 功能：功能未能确认；可见对 xtables_option_parse、getgrnam 的调用。
// rea decompile_all
// name: FUN_00101020
// address: 0x101020
// body: available
// range: 0x101020-0x10114b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7fff49db37b2b53d93e34e5ee276eeed008a3073e412f8eef09e697166e7e5b8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101020(undefined8 *param_1)

{
  int iVar1;
  passwd *ppVar2;
  group *pgVar3;
  __uid_t *p_Var4;
  __uid_t local_8;
  __uid_t local_4;
  
  p_Var4 = (__uid_t *)param_1[3];
  xtables_option_parse();
  iVar1 = *(int *)(param_1[2] + 0xc);
  if (iVar1 == 1) {
    pgVar3 = getgrnam((char *)*param_1);
    if (pgVar3 == (group *)0x0) {
      FUN_00100f34(*param_1,&local_8,&local_4,"--gid-owner");
    }
    else {
      local_8 = pgVar3->gr_gid;
      local_4 = local_8;
    }
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)((long)p_Var4 + 0x11) = *(byte *)((long)p_Var4 + 0x11) | 2;
    }
    *(byte *)(p_Var4 + 4) = (byte)p_Var4[4] | 2;
    p_Var4[2] = local_8;
    p_Var4[3] = local_4;
  }
  else if (iVar1 == 0) {
    ppVar2 = getpwnam((char *)*param_1);
    if (ppVar2 == (passwd *)0x0) {
      FUN_00100f34(*param_1,&local_8,&local_4,"--uid-owner");
    }
    else {
      local_8 = ppVar2->pw_uid;
      local_4 = local_8;
    }
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)((long)p_Var4 + 0x11) = *(byte *)((long)p_Var4 + 0x11) | 1;
    }
    *(byte *)(p_Var4 + 4) = (byte)p_Var4[4] | 1;
    *p_Var4 = local_8;
    p_Var4[1] = local_4;
  }
  else if (iVar1 == 2) {
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)((long)p_Var4 + 0x11) = *(byte *)((long)p_Var4 + 0x11) | 4;
    }
    *(byte *)(p_Var4 + 4) = (byte)p_Var4[4] | 4;
  }
  return;
}

