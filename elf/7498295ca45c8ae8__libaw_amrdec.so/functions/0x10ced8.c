// 功能：功能未能确认；可见对 AudioAMRD_IF_mms_conversion、AudioAMRD_IF_homing_frame_test_first 的调用。
// rea decompile_all
// name: AudioAMRD_IF_decode
// address: 0x10ced8
// body: available
// range: 0x10ced8-0x10d057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_IF_decode(short *param_1,byte *param_2,ushort *param_3,uint param_4)

{
  short sVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  byte local_75;
  short local_74;
  undefined1 auStack_72 [2];
  undefined1 auStack_70 [112];
  
  local_74 = 0;
  if (param_4 < 2) {
    *param_2 = *param_2 & ((byte)(param_4 << 2) ^ 0xff);
    sVar1 = AudioAMRD_IF_mms_conversion(auStack_70,param_2,&local_75,&local_74,auStack_72);
    if (local_75 == 2 || local_75 == 7) goto LAB_0010cf18;
  }
  else {
    if (param_4 == 3) {
      local_75 = 7;
    }
    else {
      local_75 = 2;
    }
LAB_0010cf18:
    sVar1 = param_1[2];
  }
  iVar4 = (int)sVar1;
  if (iVar4 == 9) {
    iVar4 = (int)local_74;
    if (*param_1 == 1) goto LAB_0010cfe4;
LAB_0010cf30:
    sVar1 = 0;
  }
  else {
    if (*param_1 != 1) goto LAB_0010cf30;
LAB_0010cfe4:
    sVar1 = AudioAMRD_IF_homing_frame_test_first(auStack_70,iVar4);
    if (sVar1 == 0) goto LAB_0010cf30;
    if (*param_1 != 0) {
      puVar2 = param_3;
      do {
        puVar3 = puVar2 + 1;
        *puVar2 = 8;
        puVar2 = puVar3;
      } while (puVar3 != param_3 + 0x140);
      goto LAB_0010cf50;
    }
  }
  AudioAMRD_MAIN_decode(iVar4,auStack_70,param_3,*(undefined8 *)(param_1 + 4),local_75);
LAB_0010cf50:
  puVar2 = param_3;
  do {
    puVar3 = puVar2 + 1;
    *puVar2 = *puVar2 & 0xfffc;
    puVar2 = puVar3;
  } while (param_3 + 0x140 != puVar3);
  if (*param_1 == 0 && iVar4 < 9) {
    sVar1 = AudioAMRD_IF_homing_frame_test(auStack_70,iVar4);
  }
  if (sVar1 != 0) {
    AudioAMRD_MAIN_reset(*(undefined8 *)(param_1 + 4),1);
  }
  *param_1 = sVar1;
  param_1[2] = (short)iVar4;
  param_1[1] = (ushort)local_75;
  return;
}

