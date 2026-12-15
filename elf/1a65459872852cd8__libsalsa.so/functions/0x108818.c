// 功能：功能未能确认；可见对 hw_is_mask、hw_is_interval 的调用。
// rea decompile_all
// name: _snd_pcm_hw_param_get
// address: 0x108818
// body: available
// range: 0x108818-0x10895b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_hw_param_get(snd_pcm_hw_params_t *params,int var,uint *val,int *dir)

{
  int iVar1;
  uint uVar2;
  snd_mask_t *mask_00;
  snd_interval_t *i_00;
  int *dir_local;
  uint *val_local;
  int var_local;
  snd_pcm_hw_params_t *params_local;
  snd_mask_t *mask;
  snd_interval_t *i;
  
  iVar1 = hw_is_mask(var);
  if (iVar1 == 0) {
    iVar1 = hw_is_interval(var);
    if (iVar1 == 0) {
      iVar1 = -0x16;
    }
    else {
      i_00 = hw_param_interval_c(params,var);
      if ((i_00->empty == 0) && (iVar1 = interval_is_single(i_00), iVar1 != 0)) {
        if (dir != (int *)0x0) {
          *dir = i_00->openmin;
        }
        if (val != (uint *)0x0) {
          *val = i_00->min;
        }
        iVar1 = 0;
      }
      else {
        iVar1 = -0x16;
      }
    }
  }
  else {
    mask_00 = hw_param_mask_c(params,var);
    iVar1 = _snd_mask_empty(mask_00);
    if ((iVar1 == 0) && (iVar1 = mask_is_single(mask_00), iVar1 != 0)) {
      if (dir != (int *)0x0) {
        *dir = 0;
      }
      if (val != (uint *)0x0) {
        uVar2 = mask_get_min(mask_00);
        *val = uVar2;
      }
      iVar1 = 0;
    }
    else {
      iVar1 = -0x16;
    }
  }
  return iVar1;
}

