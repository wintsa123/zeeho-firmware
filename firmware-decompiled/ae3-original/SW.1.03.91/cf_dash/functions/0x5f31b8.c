// 功能：功能未能确认；可见返回表达式 param_1 + 1。
// rea decompile_all
// name: FUN_005f31b8
// address: 0x5f31b8
// body: available
// range: 0x5f31b8-0x5f32eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_005f31b8(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  
  lVar2 = (long)param_2 - (long)param_1;
  if (0 < lVar2 >> 5) {
    lVar3 = *param_3;
    if (lVar3 == *param_1) {
      return param_1;
    }
    if (lVar3 == param_1[1]) {
      return param_1 + 1;
    }
    if (lVar3 == param_1[2]) {
      return param_1 + 2;
    }
    plVar1 = param_1 + (lVar2 >> 5) * 4;
    plVar4 = param_1;
    if (lVar3 == param_1[3]) {
      return param_1 + 3;
    }
    while (param_1 = plVar4 + 4, param_1 != plVar1) {
      if (lVar3 == plVar4[4]) {
        return param_1;
      }
      if (lVar3 == plVar4[5]) {
        return plVar4 + 5;
      }
      if (lVar3 == plVar4[6]) {
        return plVar4 + 6;
      }
      if (lVar3 == plVar4[7]) {
        return plVar4 + 7;
      }
      plVar4 = param_1;
    }
    lVar2 = (long)param_2 - (long)plVar1;
  }
  lVar2 = lVar2 >> 3;
  if (lVar2 == 2) {
    lVar2 = *param_3;
  }
  else {
    if (lVar2 != 3) {
      if (lVar2 != 1) {
        return param_2;
      }
      lVar2 = *param_3;
      goto LAB_005f3288;
    }
    lVar2 = *param_3;
    if (*param_1 == lVar2) {
      return param_1;
    }
    param_1 = param_1 + 1;
  }
  if (lVar2 == *param_1) {
    return param_1;
  }
  param_1 = param_1 + 1;
LAB_005f3288:
  if (lVar2 != *param_1) {
    param_1 = param_2;
  }
  return param_1;
}

