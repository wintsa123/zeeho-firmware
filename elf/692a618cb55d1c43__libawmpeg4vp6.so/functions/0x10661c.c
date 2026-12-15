// 功能：功能未能确认；可见对 vp6_ac_get_bit_prob、vp6_ac_get_bits 的调用。
// rea decompile_all
// name: vp6_parse_vector_models_changes
// address: 0x10661c
// body: available
// range: 0x10661c-0x10693b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp6_parse_vector_models_changes(Mp4Vp62Inf *pVP62)

{
  int iVar1;
  u32 uVar2;
  Mp4Vp62Inf *pVP62_local;
  s32 node;
  s32 comp;
  
  for (comp = 0; comp < 2; comp = comp + 1) {
    iVar1 = vp6_ac_get_bit_prob((uint)vp6_parse_vector_models_changes::sigdctPCT[comp][0]);
    if (iVar1 != 0) {
      uVar2 = vp6_ac_get_bits(7);
      pVP62->dctVectorModel[comp] = (char)uVar2 * '\x02';
      if (pVP62->dctVectorModel[comp] == '\0') {
        pVP62->dctVectorModel[comp] = '\x01';
      }
    }
    iVar1 = vp6_ac_get_bit_prob((uint)vp6_parse_vector_models_changes::sigdctPCT[comp][1]);
    if (iVar1 != 0) {
      uVar2 = vp6_ac_get_bits(7);
      pVP62->sigVectorModel[comp] = (char)uVar2 * '\x02';
      if (pVP62->sigVectorModel[comp] == '\0') {
        pVP62->sigVectorModel[comp] = '\x01';
      }
    }
  }
  for (comp = 0; comp < 2; comp = comp + 1) {
    for (node = 0; node < 7; node = node + 1) {
      iVar1 = vp6_ac_get_bit_prob((uint)vp6_parse_vector_models_changes::pdvPCT[comp][node]);
      if (iVar1 != 0) {
        uVar2 = vp6_ac_get_bits(7);
        pVP62->pdvVectorModel[comp][node] = (char)uVar2 * '\x02';
        if (pVP62->pdvVectorModel[comp][node] == '\0') {
          pVP62->pdvVectorModel[comp][node] = '\x01';
        }
      }
    }
  }
  for (comp = 0; comp < 2; comp = comp + 1) {
    for (node = 0; node < 8; node = node + 1) {
      iVar1 = vp6_ac_get_bit_prob((uint)vp6_parse_vector_models_changes::fdvPCT[comp][node]);
      if (iVar1 != 0) {
        uVar2 = vp6_ac_get_bits(7);
        pVP62->fdvVectorModel[comp][node] = (char)uVar2 * '\x02';
        if (pVP62->fdvVectorModel[comp][node] == '\0') {
          pVP62->fdvVectorModel[comp][node] = '\x01';
        }
      }
    }
  }
  return;
}

