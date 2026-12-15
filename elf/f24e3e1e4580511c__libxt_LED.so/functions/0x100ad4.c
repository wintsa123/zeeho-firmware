// 功能：功能未能确认；可见对 xtables_option_parse、strncasecmp 的调用。
// rea decompile_all
// name: FUN_00100ad4
// address: 0x100ad4
// body: available
// range: 0x100ad4-0x100bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0b5d5108904306faefa35a7e41e5bd84c0dab205ce9a5d8e7a321388df788226
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100b30 to 0x100980 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00100ad4(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  char *param0;
  char *__s1;
  
  param0 = (char *)param_1[3];
  xtables_option_parse();
  uVar1 = *(uint *)(param_1[2] + 0xc);
  if (uVar1 == 1) {
    __s1 = (char *)*param_1;
    iVar2 = strncasecmp(__s1,"inf",3);
    if (iVar2 == 0) {
      param0[0x1c] = -1;
      param0[0x1d] = -1;
      param0[0x1e] = -1;
      param0[0x1f] = -1;
      return 0xffffffff;
    }
    uVar3 = xtables_strtoui(__s1,0,param0 + 0x1c,0,0xffffffff);
    if ((uVar3 & 0xff) != 0) {
      return uVar3;
    }
    (**(code **)(_xt_params + 0x28))(2,"Delay value must be within range 0..%u",0xffffffff);
  }
  else {
    if (uVar1 == 0) {
      uVar1 = snprintf(param0,0x1b,"netfilter-%s",(char *)*param_1);
      return (ulong)uVar1;
    }
    if (uVar1 != 2) {
      return (ulong)uVar1;
    }
  }
  param0[0x1b] = '\x01';
  return 1;
}

