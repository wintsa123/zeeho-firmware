// 功能：功能未能确认；可见对 memcpy、_snd_pcm_hw_param_set_min 的调用。
// rea decompile_all
// name: _snd_pcm_hw_param_set_near
// address: 0x109904
// body: available
// range: 0x109904-0x109bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_hw_param_set_near
              (snd_pcm_t *pcm,snd_pcm_hw_params_t *params,int var,uint *val,int *dir)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  snd_interval_t *i_00;
  int *dir_local;
  uint *val_local;
  int var_local;
  snd_pcm_hw_params_t *params_local;
  snd_pcm_t *pcm_local;
  snd_pcm_hw_params_t params1;
  int maxdir;
  int mindir;
  uint max;
  uint min;
  snd_pcm_hw_params_t save;
  snd_interval_t *i;
  uint saved_min;
  int valdir;
  int last;
  uint best;
  int err;
  
  best = *val;
  bVar1 = false;
  if (dir == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *dir;
  }
  if ((int)best < 0) {
    best = 0x7fffffff;
  }
  max = best;
  min = best;
  if (iVar6 < 1) {
    if (iVar6 == 0) {
      maxdir = -1;
    }
    else {
      maxdir = 1;
      max = best - 1;
    }
  }
  else {
    maxdir = 0;
  }
  mindir = iVar6;
  memcpy(&save,params,0x260);
  uVar2 = min;
  iVar3 = _snd_pcm_hw_param_set_min(pcm,params,var,&min,&mindir);
  i_00 = hw_param_interval(params,var);
  if ((i_00->empty == 0) && (iVar4 = interval_is_single(i_00), iVar4 != 0)) {
    iVar5 = _snd_pcm_hw_param_get_min(params,var,val,dir);
  }
  else {
    if (iVar3 < 0) {
      memcpy(params,&save,0x260);
      iVar6 = _snd_pcm_hw_param_set_max(pcm,params,var,&max,&maxdir);
      if (iVar6 < 0) {
        return iVar6;
      }
      bVar1 = true;
    }
    else if ((uVar2 != min) || (iVar6 != mindir)) {
      memcpy(&params1,&save,0x260);
      iVar3 = _snd_pcm_hw_param_set_max(pcm,&params1,var,&max,&maxdir);
      if ((-1 < iVar3) && (iVar6 = boundary_nearer(max,maxdir,best,iVar6,min,mindir), iVar6 != 0)) {
        memcpy(params,&params1,0x260);
        bVar1 = true;
      }
    }
    if (bVar1) {
      iVar5 = _snd_pcm_hw_param_set_last(pcm,params,var,val,dir);
    }
    else {
      iVar5 = _snd_pcm_hw_param_set_first(pcm,params,var,val,dir);
    }
  }
  return iVar5;
}

