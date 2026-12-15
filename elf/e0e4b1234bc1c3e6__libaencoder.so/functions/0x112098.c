// 功能：功能未能确认；可见对 lame_init_old、lame_init_params 的调用。
// rea decompile_all
// name: MP3Encframe
// address: 0x112098
// body: available
// range: 0x112098-0x11218b inclusive
// range: 0x112190-0x1121db inclusive
// range: 0x1121e0-0x112227 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int MP3Encframe(undefined8 *param_1,void *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = *(int **)(param_1[2] + 0x418);
  *param_3 = 0;
  iVar4 = *(int *)(param_1 + 3);
  *piVar6 = 0;
  if (iVar4 == 0) {
    lame_init_old(piVar6);
    piVar5 = (int *)param_1[1];
    iVar2 = piVar5[2];
    iVar3 = piVar5[5];
    iVar1 = *piVar5;
    piVar6[0x28] = piVar5[1];
    piVar6[0x29] = iVar1;
    iVar4 = 0;
    if (iVar3 == 1) {
      iVar4 = 3;
    }
    piVar6[0x2a] = iVar1;
    piVar6[0x2b] = iVar4;
    piVar6[0x2c] = iVar2 / 1000;
    lame_init_params(piVar6);
    AudioMP3ENChuffman_init(piVar6);
    piVar6[4] = 0;
    piVar6[5] = 0;
    *(undefined4 *)(param_1 + 3) = 1;
  }
  iVar3 = GetPcmDataSize(*param_1);
  iVar4 = ((int *)param_1[1])[5] << 1;
  iVar2 = 0;
  if (iVar4 != 0) {
    iVar2 = iVar3 / iVar4;
  }
  if (iVar2 < piVar6[0x1584]) {
    iVar4 = -2;
    if (*(int *)(param_1[2] + 0xc) != 5) {
      iVar4 = 1;
    }
    return iVar4;
  }
  *(int *)param_1[2] = (int)((*(double *)(piVar6 + 4) * 1000.0) / (double)*(int *)param_1[1]);
  piVar6[0x2f] = 0;
  iVar4 = get_audio(piVar6);
  if (iVar4 == 0) {
    iVar4 = piVar6[0x2f];
  }
  else {
    piVar6[0x2d] = iVar4;
    lame_encode_buffer_sample_t(piVar6);
    if (piVar6[0x2f] != 0) {
      return piVar6[0x2f];
    }
    *(double *)(piVar6 + 4) = *(double *)(piVar6 + 4) + (double)piVar6[0x1584];
    memcpy(param_2,*(void **)(piVar6 + 2),(long)*piVar6);
    *param_3 = *piVar6;
    iVar4 = piVar6[0x2f];
  }
  return iVar4;
}

