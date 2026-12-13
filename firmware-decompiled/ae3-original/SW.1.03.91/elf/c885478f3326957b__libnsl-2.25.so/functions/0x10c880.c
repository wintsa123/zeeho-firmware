// 功能：功能未能确认；可见对 strlen、nis_leaf_of_r 的调用。
// rea decompile_all
// name: nis_destroygroup
// address: 0x10c880
// body: available
// range: 0x10c880-0x10c993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


nis_error nis_destroygroup(const_nis_name __group)

{
  long lVar1;
  size_t sVar2;
  nis_name pcVar3;
  char *pcVar4;
  nis_result *__result;
  ulong uVar5;
  nis_error nVar6;
  char acStack_c0 [128];
  
  if (__group == (const_nis_name)0x0) {
    return NIS_FAIL;
  }
  nVar6 = NIS_FAIL;
  if (*__group != '\0') {
    sVar2 = strlen(__group);
    uVar5 = sVar2 + 0x12 & 0xfffffffffffffff0;
    lVar1 = -(sVar2 + 0x41 & 0xfffffffffffffff0);
    pcVar3 = nis_leaf_of_r(__group,acStack_c0 + (lVar1 - uVar5) + 0x80,sVar2 + 2);
    pcVar4 = __stpcpy(acStack_c0 + lVar1 + 0x80,pcVar3);
    builtin_strncpy(pcVar4,".groups_dir",0xc);
    pcVar3 = nis_domain_of_r(__group,acStack_c0 + uVar5 * -2 + lVar1 + 0x80,sVar2 + 2);
    if ((pcVar3 != (nis_name)0x0) && (*pcVar3 != '\0')) {
      pcVar4[0xb] = '.';
      strcpy(pcVar4 + 0xc,pcVar3);
    }
    __result = nis_remove(acStack_c0 + lVar1 + 0x80,(nis_object *)0x0);
    nVar6 = __result->status;
    nis_freeresult(__result);
  }
  return nVar6;
}

