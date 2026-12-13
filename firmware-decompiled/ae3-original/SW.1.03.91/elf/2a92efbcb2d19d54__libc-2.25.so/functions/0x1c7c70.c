// 功能：功能未能确认；可见对 vfprintf、fwrite_unlocked 的调用。
// rea decompile_all
// name: vwarn
// address: 0x1c7c70
// body: available
// range: 0x1c7c70-0x1c7d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1c7d28 to 0x163a78 fwprintf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7d9c to 0x14bb40 fprintf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int vwarn(char *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar2 = tpidr_el0;
  puVar3 = PTR_00246e40;
  uVar1 = *(undefined4 *)(puVar3 + lVar2);
  if (*(int *)(stderr + 0xc0) < 1) {
    fprintf((FILE *)stderr,"%s: ",program_invocation_short_name);
    if (param_1 != (char *)0x0) {
      local_20 = *param_2;
      uStack_18 = param_2[1];
      local_10 = param_2[2];
      uStack_8 = param_2[3];
      vfprintf((FILE *)stderr,param_1,&local_20);
      fwrite_unlocked(&DAT_0021aad8,1,2,(FILE *)stderr);
    }
    *(undefined4 *)(puVar3 + lVar2) = uVar1;
    iVar4 = fprintf((FILE *)stderr,"%m\n");
    return iVar4;
  }
  fwprintf((__FILE *)stderr,L"%s: ",program_invocation_short_name);
  if (param_1 != (char *)0x0) {
    local_20 = *param_2;
    uStack_18 = param_2[1];
    local_10 = param_2[2];
    uStack_8 = param_2[3];
    FUN_001c7a58(param_1,&local_20);
    fputws_unlocked(L": ",(__FILE *)stderr);
  }
  *(undefined4 *)(puVar3 + lVar2) = uVar1;
  iVar4 = fwprintf((__FILE *)stderr,L"%m\n");
  return iVar4;
}

