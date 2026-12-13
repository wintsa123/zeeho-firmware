// 功能：检查 param。
// rea decompile_all
// name: check_param
// address: 0x40170c
// body: available
// range: 0x40170c-0x4017eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9033250fbc99593defe805497cb2704fbfea35973b0eb00222fb75f6bac72aa2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int check_param(pcm_params *params,uint32_t param,uint32_t value,char *param_name,char *param_unit)

{
  uint uVar1;
  char *param_unit_local;
  char *param_name_local;
  uint32_t value_local;
  uint32_t param_local;
  pcm_params *params_local;
  uint32_t max;
  uint32_t min;
  int is_within_bounds;
  
  uVar1 = pcm_params_get_min(params,param);
  if (value < uVar1) {
    fprintf(stderr,"%s is %u%s, device only supports >= %u%s\n",param_name,value,param_unit,uVar1,
            param_unit);
  }
  is_within_bounds = (int)(value >= uVar1);
  uVar1 = pcm_params_get_max(params,param);
  if (uVar1 < value) {
    fprintf(stderr,"%s is %u%s, device only supports <= %u%s\n",param_name,value,param_unit,uVar1,
            param_unit);
    is_within_bounds = 0;
  }
  return is_within_bounds;
}

