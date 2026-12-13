// 功能：功能未能确认；可见对 CsrBtReturnSizeDescriptorValue 的调用。
// rea decompile_all
// name: CsrBtSdcGetTypeDescriptorInsideList
// address: 0x506e84
// body: available
// range: 0x506e84-0x506f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
CsrBtSdcGetTypeDescriptorInsideList
          (ushort param_1,long param_2,uint param_3,byte *param_4,uint *param_5,int *param_6)

{
  byte bVar1;
  char cVar2;
  byte local_5;
  uint local_4;
  
  if (param_3 < param_1) {
    bVar1 = *(byte *)(param_2 + (ulong)param_3) & 0xf8;
    local_5 = 0;
    local_4 = CsrBtReturnSizeDescriptorValue(*(byte *)(param_2 + (ulong)param_3));
    local_4 = local_4 & 0xff;
    cVar2 = FUN_00506be4(param_1,param_2,bVar1,param_3 + 1,&local_4,&local_5);
    if (cVar2 != '\0') {
      *param_4 = bVar1;
      *param_5 = local_4;
      *param_6 = local_5 + 1;
      return 1;
    }
  }
  return 0;
}

