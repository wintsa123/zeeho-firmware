// 功能：功能未能确认；可见对 silk_resampler_init 的调用。
// rea decompile_all
// name: silk_decoder_set_fs
// address: 0x11c430
// body: available
// range: 0x11c430-0x11c57b inclusive
// range: 0x11c580-0x11c64f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 silk_decoder_set_fs(long param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  
  iVar2 = (int)(short)param_2;
  *(int *)(param_1 + 0x91c) = iVar2 * 5;
  iVar1 = (int)*(short *)(param_1 + 0x914) * (int)(short)(iVar2 * 5);
  if ((param_2 == *(uint *)(param_1 + 0x90c)) && (*(int *)(param_1 + 0x910) == param_3)) {
    uVar5 = 0;
    uVar7 = param_2;
LAB_0011c594:
    if (iVar1 == *(int *)(param_1 + 0x918)) {
      return uVar5;
    }
    iVar6 = *(int *)(param_1 + 0x914);
    if (param_2 != 8) goto LAB_0011c4b4;
LAB_0011c5ac:
    if (iVar6 == 4) {
      *(undefined1 **)(param_1 + 0x958) = silk_pitch_contour_NB_iCDF;
    }
    else {
      *(undefined3 **)(param_1 + 0x958) = &silk_pitch_contour_10_ms_NB_iCDF;
    }
    if (uVar7 == 8) goto LAB_0011c558;
    bVar4 = false;
    bVar3 = true;
    *(int *)(param_1 + 0x920) = iVar2 * 0x14;
LAB_0011c5dc:
    *(undefined4 *)(param_1 + 0x924) = 10;
    *(undefined1 **)(param_1 + 0xac0) = silk_NLSF_CB_NB_MB;
    if (param_2 == 0x10) goto LAB_0011c5f8;
LAB_0011c510:
    if (bVar4) {
      *(undefined6 **)(param_1 + 0x950) = &silk_uniform6_iCDF;
    }
    else if (bVar3) {
      *(undefined4 **)(param_1 + 0x950) = &silk_uniform4_iCDF;
    }
  }
  else {
    uVar5 = silk_resampler_init(param_1 + 0x990,iVar2 * 1000,param_3,0);
    *(int *)(param_1 + 0x910) = param_3;
    uVar7 = *(uint *)(param_1 + 0x90c);
    if (param_2 == uVar7) goto LAB_0011c594;
    iVar6 = *(int *)(param_1 + 0x914);
    if (param_2 == 8) goto LAB_0011c5ac;
LAB_0011c4b4:
    if (iVar6 == 4) {
      *(undefined1 **)(param_1 + 0x958) = silk_pitch_contour_iCDF;
    }
    else {
      *(undefined1 **)(param_1 + 0x958) = silk_pitch_contour_10_ms_iCDF;
    }
    if (param_2 == uVar7) goto LAB_0011c558;
    bVar4 = param_2 == 0xc;
    *(int *)(param_1 + 0x920) = iVar2 * 0x14;
    if ((param_2 & 0xfffffffb) == 8) {
      bVar3 = false;
      goto LAB_0011c5dc;
    }
    bVar3 = false;
    *(undefined4 *)(param_1 + 0x924) = 0x10;
    *(undefined **)(param_1 + 0xac0) = &silk_NLSF_CB_WB;
    if (param_2 != 0x10) goto LAB_0011c510;
LAB_0011c5f8:
    *(undefined8 **)(param_1 + 0x950) = &silk_uniform8_iCDF;
  }
  *(undefined4 *)(param_1 + 0x904) = 100;
  *(undefined1 *)(param_1 + 0x908) = 10;
  *(undefined4 *)(param_1 + 0x948) = 1;
  *(undefined4 *)(param_1 + 0x105c) = 0;
  memset((void *)(param_1 + 0x544),0,0x3c0);
  *(undefined8 *)(param_1 + 0x504) = 0;
  *(undefined8 *)(param_1 + 0x50c) = 0;
  *(undefined8 *)(param_1 + 0x514) = 0;
  *(undefined8 *)(param_1 + 0x51c) = 0;
  *(undefined8 *)(param_1 + 0x524) = 0;
  *(undefined8 *)(param_1 + 0x52c) = 0;
  *(undefined8 *)(param_1 + 0x534) = 0;
  *(undefined8 *)(param_1 + 0x53c) = 0;
LAB_0011c558:
  *(uint *)(param_1 + 0x90c) = param_2;
  *(int *)(param_1 + 0x918) = iVar1;
  return uVar5;
}

