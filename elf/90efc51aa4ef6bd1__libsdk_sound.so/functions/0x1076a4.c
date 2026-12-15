// 功能：功能未能确认；可见对 pcm_params_get_mask、pcm_mask_to_string 的调用。
// rea decompile_all
// name: pcm_params_to_string
// address: 0x1076a4
// body: available
// range: 0x1076a4-0x107acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8b73d13b59ba291e3d169f738387c8e7d04970b28789c5e74e82879199fef849
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pcm_params_to_string(pcm_params *params,char *string,uint size)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  pcm_mask *ppVar5;
  uint size_local;
  char *string_local;
  pcm_params *params_local;
  int temp_4;
  int clipoffset_5;
  int temp_3;
  int clipoffset_4;
  int temp_2;
  int clipoffset_3;
  int temp_1;
  int clipoffset_2;
  int temp;
  int clipoffset_1;
  uint max;
  uint min;
  uint clipoffset;
  pcm_mask *m;
  uint offset;
  
  ppVar5 = pcm_params_get_mask(params,PCM_PARAM_ACCESS);
  uVar1 = pcm_mask_to_string(ppVar5,string,size,"Access",access_lookup,5);
  ppVar5 = pcm_params_get_mask(params,PCM_PARAM_FORMAT);
  uVar3 = uVar1;
  if (size < uVar1) {
    uVar3 = size;
  }
  iVar2 = pcm_mask_to_string(ppVar5,string + uVar3,size - uVar3,"Format",format_lookup,0x2c);
  uVar1 = uVar1 + iVar2;
  ppVar5 = pcm_params_get_mask(params,PCM_PARAM_SUBFORMAT);
  uVar3 = uVar1;
  if (size < uVar1) {
    uVar3 = size;
  }
  iVar2 = pcm_mask_to_string(ppVar5,string + uVar3,size - uVar3,"Subformat",subformat_lookup,1);
  offset = uVar1 + iVar2;
  uVar3 = pcm_params_get_min(params,PCM_PARAM_RATE);
  uVar4 = pcm_params_get_max(params,PCM_PARAM_RATE);
  uVar1 = offset;
  if (size < offset) {
    uVar1 = size;
  }
  iVar2 = snprintf(string + (int)uVar1,(ulong)(size - uVar1),"        Rate:\tmin=%uHz\tmax=%uHz\n",
                   uVar3,uVar4);
  if (0 < iVar2) {
    offset = offset + iVar2;
  }
  uVar3 = pcm_params_get_min(params,PCM_PARAM_CHANNELS);
  uVar4 = pcm_params_get_max(params,PCM_PARAM_CHANNELS);
  uVar1 = offset;
  if (size < offset) {
    uVar1 = size;
  }
  iVar2 = snprintf(string + (int)uVar1,(ulong)(size - uVar1),"    Channels:\tmin=%u\t\tmax=%u\n",
                   uVar3,uVar4);
  if (0 < iVar2) {
    offset = offset + iVar2;
  }
  uVar3 = pcm_params_get_min(params,PCM_PARAM_SAMPLE_BITS);
  uVar4 = pcm_params_get_max(params,PCM_PARAM_SAMPLE_BITS);
  uVar1 = offset;
  if (size < offset) {
    uVar1 = size;
  }
  iVar2 = snprintf(string + (int)uVar1,(ulong)(size - uVar1)," Sample bits:\tmin=%u\t\tmax=%u\n",
                   uVar3,uVar4);
  if (0 < iVar2) {
    offset = offset + iVar2;
  }
  uVar3 = pcm_params_get_min(params,PCM_PARAM_PERIOD_SIZE);
  uVar4 = pcm_params_get_max(params,PCM_PARAM_PERIOD_SIZE);
  uVar1 = offset;
  if (size < offset) {
    uVar1 = size;
  }
  iVar2 = snprintf(string + (int)uVar1,(ulong)(size - uVar1)," Period size:\tmin=%u\t\tmax=%u\n",
                   uVar3,uVar4);
  if (0 < iVar2) {
    offset = offset + iVar2;
  }
  uVar3 = pcm_params_get_min(params,PCM_PARAM_PERIODS);
  uVar4 = pcm_params_get_max(params,PCM_PARAM_PERIODS);
  uVar1 = offset;
  if (size < offset) {
    uVar1 = size;
  }
  iVar2 = snprintf(string + (int)uVar1,(ulong)(size - uVar1),"Period count:\tmin=%u\t\tmax=%u\n",
                   uVar3,uVar4);
  if (0 < iVar2) {
    offset = offset + iVar2;
  }
  return offset;
}

