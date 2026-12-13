// 功能：功能未能确认；可见对 __dn_expand、entry 的调用。
// rea decompile_all
// name: FUN_0010ae40
// address: 0x10ae40
// body: available
// range: 0x10ae40-0x10afb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x10afb0 to 0x103670 entry (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010ae40(long param_1,long param_2,long *param_3,char *param_4,long *param_5,
                  ulong *param_6)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  uVar8 = *param_6;
  lVar9 = *param_5;
  iVar3 = __dn_expand(param_1,param_1 + param_2,*param_3,lVar9,uVar8 & 0xffffffff);
  if (iVar3 < 0) {
LAB_0010af8c:
    puVar2 = PTR_00120fa8;
    lVar1 = tpidr_el0;
    uVar5 = 0xffffffff;
    *(undefined4 *)(puVar2 + lVar1) = 0x1c;
    *param_5 = lVar9;
    *param_6 = uVar8;
  }
  else {
    uVar4 = FUN_0010ab70(*param_5,param_4);
    pcVar6 = (char *)*param_5;
    if (*pcVar6 == '\0') {
      uVar7 = *param_6;
LAB_0010af20:
      if (uVar7 < uVar4 + 2) goto LAB_0010af8c;
      pcVar6[uVar4] = '.';
      uVar4 = uVar4 + 1;
      *(undefined1 *)(*param_5 + uVar4) = 0;
      uVar7 = *param_6;
    }
    else {
      uVar7 = *param_6;
      if (uVar4 == 0) {
        if (uVar7 < 2) goto LAB_0010af8c;
        *pcVar6 = '@';
        uVar4 = 1;
        *(undefined1 *)(*param_5 + 1) = 0;
        uVar7 = *param_6;
      }
      else if ((((param_4 == (char *)0x0) || (*param_4 == '\0')) ||
               ((*param_4 != '.' && ((param_4[1] != '\0' && (pcVar6[uVar4] == '\0')))))) &&
              (pcVar6[uVar4 - 1] != '.')) goto LAB_0010af20;
    }
    *param_3 = *param_3 + (long)iVar3;
    if (uVar7 < uVar4) {
                    /* WARNING: Subroutine does not return */
      entry();
    }
    lVar9 = *param_5;
    uVar5 = uVar4 & 0xffffffff;
    *param_5 = lVar9 + uVar4;
    *param_6 = uVar7 - uVar4;
    *(undefined1 *)(lVar9 + uVar4) = 0;
  }
  return uVar5;
}

