// 功能：功能未能确认；可见对 std::atomic::operator_cast_to_bool、size 的调用。
// rea decompile_all
// name: mmi::audio::Mp3Player::playPCM
// address: 0x1e2a80
// body: available
// range: 0x1e2a80-0x1e2cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::Mp3Player::playPCM(std::vector<short, std::allocator<short> > const&, int) */

undefined8 __thiscall mmi::audio::Mp3Player::playPCM(Mp3Player *this,vector *param_1,int param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long local_18;
  long local_10;
  ulong local_8;
  
  bVar2 = std::atomic::operator_cast_to_bool((atomic *)(this + 0xb4));
  if (bVar2) {
    _mmi_vlog(4,PTR_s_Mp3Player_0023ec50,0x10d,"play pcm interrupted.");
    uVar5 = 2;
  }
  else if (*(long *)(this + 0xa8) == 0) {
    _mmi_vlog(4,PTR_s_Mp3Player_0023ec50,0x112,"pcm handle is null.");
    uVar5 = 1;
  }
  else {
    uVar6 = std::vector<short,std::allocator<short>>::size
                      ((vector<short,std::allocator<short>> *)param_1);
    local_8 = 0;
    if ((long)param_2 != 0) {
      local_8 = uVar6 / (ulong)(long)param_2;
    }
    local_10 = 0;
    for (; local_8 != 0; local_8 = local_8 - local_18) {
      bVar2 = std::atomic::operator_cast_to_bool((atomic *)(this + 0xb4));
      if (bVar2) {
        return 2;
      }
      uVar5 = *(undefined8 *)(this + 0xa8);
      lVar7 = std::vector<short,std::allocator<short>>::data
                        ((vector<short,std::allocator<short>> *)param_1);
      local_18 = snd_pcm_writei(uVar5,lVar7 + local_10 * 2,local_8);
      if (local_18 < 0) {
        uVar3 = snd_pcm_state(*(undefined8 *)(this + 0xa8));
        puVar1 = PTR_s_Mp3Player_0023ec50;
        uVar5 = snd_strerror(local_18);
        _mmi_vlog(4,puVar1,0x122,"Write error: %s, ALSA state: %d.",uVar5,uVar3);
        if (local_18 == -0x4d) {
          _mmi_vlog(4,PTR_s_Mp3Player_0023ec50,0x125,"pcm write interrupted.");
          return 2;
        }
        iVar4 = snd_pcm_recover(*(undefined8 *)(this + 0xa8),local_18,0);
        puVar1 = PTR_s_Mp3Player_0023ec50;
        local_18 = (long)iVar4;
        if (local_18 < 0) {
          uVar5 = snd_strerror(local_18);
          _mmi_vlog(4,puVar1,299,"Recover: %s, ALSA state: %d.",uVar5,uVar3);
          return 1;
        }
      }
      bVar2 = std::atomic::operator_cast_to_bool((atomic *)(this + 0xb4));
      if (bVar2) {
        return 2;
      }
      local_10 = local_10 + param_2 * local_18;
    }
    uVar5 = 0;
  }
  return uVar5;
}

