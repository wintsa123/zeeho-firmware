// 功能：功能未能确认；可见对 wrpdu_struct、num_octets_for_struct 的调用。
// rea decompile_all
// name: hcicmd_array_serialise_no_header
// address: 0x4b8960
// body: available
// range: 0x4b8960-0x4b8a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void hcicmd_array_serialise_no_header(long *param_1,long param_2,long param_3,char param_4)

{
  ulong uVar1;
  short sVar2;
  long lVar3;
  long *plVar4;
  
  if (param_4 == '\0') {
    return;
  }
  sVar2 = *(short *)(param_2 + 0x30);
  plVar4 = (long *)(param_3 + *(long *)(param_2 + 0x20));
  lVar3 = *(long *)(param_3 + *(long *)(param_2 + 0x20));
LAB_004b8998:
  if (lVar3 == 0) goto LAB_004b89e4;
  do {
    wrpdu_struct(param_1,*(undefined8 *)(param_2 + 0x28),lVar3);
    lVar3 = lVar3 + *(long *)(param_2 + 0x38);
    while( true ) {
      param_4 = param_4 + -1;
      if (param_4 == '\0') {
        return;
      }
      sVar2 = sVar2 + -1;
      if (sVar2 != 0) goto LAB_004b8998;
      plVar4 = plVar4 + 1;
      lVar3 = *plVar4;
      sVar2 = *(short *)(param_2 + 0x30);
      if (lVar3 != 0) break;
LAB_004b89e4:
      uVar1 = num_octets_for_struct(*(undefined8 *)(param_2 + 0x28));
      memset((void *)*param_1,0,uVar1 & 0xffffffff);
      *param_1 = *param_1 + (uVar1 & 0xffffffff);
    }
  } while( true );
}

