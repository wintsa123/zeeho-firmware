// 功能：功能未能确认；可见对 exp10 的调用。
// rea decompile_all
// name: FUN_00408160
// address: 0x408160
// body: available
// range: 0x408160-0x4082c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7b44258a71b3f89a18581ae44040f2b7ba9ef605cf91a0ab57506dbfb8d7aa49
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00408160(undefined8 param_1,undefined4 param_2,ulong param_3)

{
  int iVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  long local_18;
  long local_10;
  long local_8;
  
  param_3 = param_3 & 0xffffffff;
  iVar1 = (*(code *)(&PTR_snd_mixer_selem_get_playback_dB_range_004097a8)[param_3])
                    (param_1,&local_18,&local_10);
  if ((iVar1 < 0) || (local_10 <= local_18)) {
    iVar1 = (*(code *)(&PTR_snd_mixer_selem_get_playback_volume_range_004097b8)[param_3])
                      (param_1,&local_18,&local_10);
    if (((-1 < iVar1) && (local_18 != local_10)) &&
       (iVar1 = (*(code *)(&PTR_snd_mixer_selem_get_playback_volume_004097c8)[param_3])
                          (param_1,param_2,&local_8), -1 < iVar1)) {
      dVar4 = (double)(local_8 - local_18);
      dVar2 = (double)(local_10 - local_18);
LAB_0040822c:
      dVar4 = dVar4 / dVar2;
      goto LAB_004081d0;
    }
  }
  else {
    iVar1 = (*(code *)(&PTR_snd_mixer_selem_get_playback_dB_004097d8)[param_3])
                      (param_1,param_2,&local_8);
    if (-1 < iVar1) {
      if (local_10 - local_18 < 0x961) {
        dVar2 = (double)(local_10 - local_18);
        dVar4 = (double)(local_8 - local_18);
      }
      else {
        dVar4 = exp10((double)(local_8 - local_10) / 6000.0);
        if (local_18 == -9999999) goto LAB_004081d0;
        dVar2 = exp10((double)(local_18 - local_10) / 6000.0);
        dVar4 = dVar4 - dVar2;
        dVar2 = 1.0 - dVar2;
      }
      goto LAB_0040822c;
    }
  }
  dVar4 = 0.0;
LAB_004081d0:
  auVar3._8_8_ = 0;
  auVar3._0_8_ = dVar4;
  return auVar3;
}

