// 功能：功能未能确认；可见对 memcpy、QQuickTransform::update 的调用。
// rea decompile_all
// name: FUN_0032c748
// address: 0x32c748
// body: available
// range: 0x32c748-0x32c887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32c880 to 0x32bca8 FUN_0032bca8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032c748(QQuickTransform *param_1,float *param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  if (((((*(float *)(lVar1 + 0x78) == *param_2) && (*(float *)(lVar1 + 0x7c) == param_2[1])) &&
       (*(float *)(lVar1 + 0x80) == param_2[2])) &&
      (((*(float *)(lVar1 + 0x84) == param_2[3] && (*(float *)(lVar1 + 0x88) == param_2[4])) &&
       ((*(float *)(lVar1 + 0x8c) == param_2[5] &&
        ((*(float *)(lVar1 + 0x90) == param_2[6] && (*(float *)(lVar1 + 0x94) == param_2[7]))))))))
     && ((*(float *)(lVar1 + 0x98) == param_2[8] &&
         (((((*(float *)(lVar1 + 0x9c) == param_2[9] && (*(float *)(lVar1 + 0xa0) == param_2[10]))
            && (*(float *)(lVar1 + 0xa4) == param_2[0xb])) &&
           ((*(float *)(lVar1 + 0xa8) == param_2[0xc] && (*(float *)(lVar1 + 0xac) == param_2[0xd]))
           )) && ((*(float *)(lVar1 + 0xb0) == param_2[0xe] &&
                  (*(float *)(lVar1 + 0xb4) == param_2[0xf])))))))) {
    return;
  }
  memcpy((void *)(lVar1 + 0x78),param_2,0x44);
  QQuickTransform::update(param_1);
  FUN_0032bca8(param_1);
  return;
}

