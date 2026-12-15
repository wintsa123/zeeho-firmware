// 功能：SimpleMixer：查找 scontrol。
// rea decompile_all
// name: mmi::audio::SimpleMixer::find_scontrol
// address: 0x1e58e0
// body: available
// range: 0x1e58e0-0x1e5a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::SimpleMixer::find_scontrol(char const*) */

long __thiscall mmi::audio::SimpleMixer::find_scontrol(SimpleMixer *this,char *param_1)

{
  undefined1 *__s;
  long lVar1;
  size_t __n;
  undefined1 auStack_c0 [128];
  
  _mmi_vlog(7,PTR_s_Mp3Player_0023ec50,0x8f,"find control: %s.",param_1);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0x92,"find control null.");
    lVar1 = 0;
  }
  else {
    lVar1 = snd_mixer_selem_id_sizeof();
    __s = auStack_c0 + (0x80 - (lVar1 + 0x1eU & 0xfffffffffffffff0));
    __n = snd_mixer_selem_id_sizeof();
    memset(__s,0,__n);
    snd_mixer_selem_id_set_name(__s,param_1);
    snd_mixer_selem_id_set_index(__s,0);
    lVar1 = snd_mixer_find_selem(*(undefined8 *)this,__s);
    if (lVar1 == 0) {
      _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0x9e,"selem is nullptr.");
    }
  }
  return lVar1;
}

