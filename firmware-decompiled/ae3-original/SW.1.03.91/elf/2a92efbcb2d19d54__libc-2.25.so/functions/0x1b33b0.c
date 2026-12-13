// 功能：功能未能确认；可见对 regfree、strlen 的调用。
// rea decompile_all
// name: re_comp
// address: 0x1b33b0
// body: available
// range: 0x1b33b0-0x1b34df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b3470 to 0x12b2c0 dcgettext (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1b34c4 to 0x12b2c0 dcgettext (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 re_comp(char *param_1)

{
  void *pvVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  char *pcVar5;
  
  pvVar1 = DAT_00249b50;
  if (param_1 != (char *)0x0) {
    if (DAT_00249b30 != 0) {
      DAT_00249b50 = (void *)0x0;
      regfree((regex_t *)&DAT_00249b30);
      DAT_00249b58 = 0;
      DAT_00249b30 = 0;
      DAT_00249b38 = 0;
      DAT_00249b40 = 0;
      DAT_00249b48 = 0;
      DAT_00249b60 = 0;
      _DAT_00249b68 = 0;
    }
    DAT_00249b50 = pvVar1;
    if ((pvVar1 == (void *)0x0) && (DAT_00249b50 = malloc(0x100), DAT_00249b50 == (void *)0x0)) {
      pcVar5 = "Memory exhausted";
    }
    else {
      _DAT_00249b68 = _DAT_00249b68 | 0x80;
      sVar3 = strlen(param_1);
      iVar2 = FUN_001adda8(&DAT_00249b30,param_1,sVar3,re_syntax_options);
      if (iVar2 == 0) {
        return 0;
      }
      pcVar5 = "Success" + *(long *)(&DAT_002179e8 + (long)iVar2 * 8);
    }
    uVar4 = dcgettext(&_libc_intl_domainname,pcVar5,5);
    return uVar4;
  }
  if (DAT_00249b30 == 0) {
    uVar4 = dcgettext(&_libc_intl_domainname,"No previous regular expression",5);
    return uVar4;
  }
  return 0;
}

