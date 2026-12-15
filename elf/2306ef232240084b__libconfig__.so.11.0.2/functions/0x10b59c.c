// 功能：功能未能确认；可见对 strvec_append、scanctx_next_include_file 的调用。
// rea decompile_all
// name: scanctx_push_include
// address: 0x10b59c
// body: available
// range: 0x10b59c-0x10b69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8d3136e40b2d4f0e7f922df3b470bde55a4cc91dd6d56ce7a933ea818616b07
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long scanctx_push_include(long *param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  code *pcVar5;
  long *plVar6;
  
  if ((int)param_1[0x2a] == 10) {
    *param_4 = (long)"include file nesting too deep";
  }
  else {
    lVar2 = *param_1;
    pcVar5 = *(code **)(lVar2 + 0x28);
    *param_4 = 0;
    if (pcVar5 == (code *)0x0) {
      plVar3 = (long *)0x0;
    }
    else {
      plVar3 = (long *)(*pcVar5)(lVar2,*(undefined8 *)(lVar2 + 0x20));
    }
    if (((*param_4 == 0) && (plVar3 != (long *)0x0)) && (*plVar3 != 0)) {
      uVar1 = *(uint *)(param_1 + 0x2a);
      for (plVar6 = plVar3; *plVar6 != 0; plVar6 = plVar6 + 1) {
        strvec_append(param_1 + 0x2e);
      }
      uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5;
      *(long **)((long)param_1 + uVar4 + 0x10) = plVar3;
      *(undefined8 *)((long)param_1 + uVar4 + 0x18) = 0;
      *(undefined8 *)((long)param_1 + uVar4 + 0x20) = 0;
      *(undefined8 *)((long)param_1 + uVar4 + 0x28) = param_2;
      *(int *)(param_1 + 0x2a) = (int)param_1[0x2a] + 1;
      lVar2 = scanctx_next_include_file(param_1,param_4);
      if (lVar2 == 0) {
        scanctx_pop_include(param_1);
        return 0;
      }
      return lVar2;
    }
    __delete_vec(plVar3);
  }
  return 0;
}

