// 功能：功能未能确认；可见对 snd_mixer_selem_has_playback_volume、snd_mixer_selem_has_playback_switch 的调用。
// rea decompile_all
// name: FUN_00405a14
// address: 0x405a14
// body: available
// range: 0x405a14-0x405b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00405a14(undefined8 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  
  iVar2 = snd_mixer_selem_has_playback_volume();
  iVar3 = snd_mixer_selem_has_playback_switch(param_1);
  if (((iVar2 == 0 && iVar3 == 0) ||
      (iVar4 = snd_mixer_selem_has_capture_switch(param_1), iVar4 == 0)) ||
     (iVar4 = snd_mixer_selem_has_capture_volume(param_1), iVar4 != 0)) {
LAB_00405b44:
    uVar5 = 0;
  }
  else {
    iVar4 = snd_mixer_selem_has_capture_switch_joined(param_1);
    if (iVar4 == 0) {
      if (((iVar2 != 0) && (iVar2 = snd_mixer_selem_has_playback_volume_joined(param_1), iVar2 != 0)
          ) || ((iVar3 != 0 &&
                (iVar2 = snd_mixer_selem_has_playback_switch_joined(param_1), iVar2 != 0)))) {
        lVar6 = 2;
        do {
          iVar2 = snd_mixer_selem_has_capture_channel(param_1,(&DAT_0040aa94)[lVar6]);
          if (iVar2 != 0) goto LAB_00405b44;
          lVar6 = lVar6 + 1;
        } while (lVar6 != 8);
      }
      lVar6 = 0;
      do {
        uVar1 = *(undefined4 *)((long)&DAT_0040aa6c + lVar6);
        iVar2 = snd_mixer_selem_has_capture_channel(param_1,uVar1);
        if ((((iVar2 != 0) ||
             ((*(int *)((long)&DAT_0040aa70 + lVar6) != -1 &&
              (iVar2 = snd_mixer_selem_has_capture_channel(param_1), iVar2 != 0)))) &&
            (iVar2 = snd_mixer_selem_has_playback_channel(param_1,uVar1), iVar2 == 0)) &&
           ((*(int *)((long)&DAT_0040aa70 + lVar6) == -1 ||
            (iVar2 = snd_mixer_selem_has_playback_channel(param_1), iVar2 == 0))))
        goto LAB_00405b44;
        lVar6 = lVar6 + 8;
      } while (lVar6 != 0x28);
    }
    uVar5 = 1;
  }
  return uVar5;
}

