// 功能：功能未能确认；可见对 snd_pcm_format_linear、snd_pcm_format_float 的调用。
// rea decompile_all
// name: FUN_00175b90
// address: 0x175b90
// body: available
// range: 0x175b90-0x175d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00175b90(long param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  code *pcVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 0x1b0);
  if ((((param_3[1] == param_4[1]) && (param_3[3] == param_4[3])) && (param_3[2] == param_4[2])) &&
     ((plVar5[7] == 0 || ((int)plVar5[8] != 0)))) {
    return 0;
  }
  iVar1 = snd_pcm_format_linear();
  if (iVar1 == 0) {
    iVar1 = snd_pcm_format_float(param_4[1]);
    if (iVar1 == 0) {
      iVar1 = param_4[1];
      if (iVar1 == 0x15) {
        pcVar4 = snd_pcm_alaw_open;
      }
      else if (iVar1 == 0x16) {
        pcVar4 = snd_pcm_adpcm_open;
      }
      else {
        if (iVar1 != 0x14) {
          return 0xffffffea;
        }
        pcVar4 = snd_pcm_mulaw_open;
      }
      iVar1 = snd_pcm_format_linear(param_3[1]);
      if (iVar1 != 0) {
        iVar1 = param_3[1];
        goto LAB_00175c74;
      }
    }
    else {
      iVar1 = snd_pcm_format_linear(param_3[1]);
      if (iVar1 != 0) {
        iVar1 = param_3[1];
        pcVar4 = snd_pcm_lfloat_open;
        goto LAB_00175c74;
      }
      if (((param_3[3] == param_4[3]) && (param_3[2] == param_4[2])) &&
         ((plVar5[7] == 0 || ((int)plVar5[8] != 0)))) {
        return 0xffffffea;
      }
      pcVar4 = snd_pcm_lfloat_open;
    }
    iVar1 = 2;
  }
  else {
    if (param_3[3] != param_4[3]) {
      return 0;
    }
    if (param_3[2] != param_4[2]) {
      return 0;
    }
    if ((plVar5[7] != 0) && ((int)plVar5[8] == 0)) {
      return 0;
    }
    iVar1 = param_3[1];
    if (iVar1 == 0x15) {
      pcVar4 = snd_pcm_alaw_open;
    }
    else if (iVar1 == 0x16) {
      pcVar4 = snd_pcm_adpcm_open;
    }
    else if (iVar1 == 0x14) {
      pcVar4 = snd_pcm_mulaw_open;
    }
    else {
      iVar2 = snd_pcm_format_float(iVar1);
      pcVar4 = snd_pcm_lfloat_open;
      if (iVar2 == 0) {
        pcVar4 = snd_pcm_linear_open;
      }
    }
  }
LAB_00175c74:
  uVar3 = (*pcVar4)(param_2,0,param_4[1],*plVar5,plVar5[2] != *plVar5);
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  *param_4 = *param_3;
  param_4[1] = iVar1;
  return 1;
}

