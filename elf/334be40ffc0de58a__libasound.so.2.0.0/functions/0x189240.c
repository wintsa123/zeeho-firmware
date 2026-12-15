// 功能：功能未能确认；可见对 snd1_pcm_direct_parse_open_conf、snd_pcm_slave_conf 的调用。
// rea decompile_all
// name: _snd_pcm_dmix_open
// address: 0x189240
// body: available
// range: 0x189240-0x189453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_dmix_open(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int local_70;
  int local_6c;
  undefined8 local_68;
  uint local_60;
  undefined8 local_5c;
  undefined8 local_54;
  long local_48;
  long local_40;
  undefined4 local_38 [2];
  undefined1 auStack_30 [32];
  undefined8 local_10;
  
  iVar1 = snd1_pcm_direct_parse_open_conf(param_3,param_4,param_5,auStack_30);
  if (-1 < iVar1) {
    local_5c = 0x20000bb80;
    local_70 = -1;
    local_6c = -1;
    local_54 = 0xffffffffffffffff;
    local_38[0] = 3;
    local_60 = 2;
    iVar1 = snd_pcm_slave_conf(param_3,local_10,&local_68,8,1,2,&local_60,0xb,0,&local_5c,10,0,
                               (long)&local_5c + 4,0xc,0,&local_54,0x10,0,(long)&local_54 + 4,0xd,0,
                               &local_6c,0x11,0,&local_70,0xf,0,local_38);
    if (-1 < iVar1) {
      if ((local_6c == -1) && ((int)local_54 == -1)) {
        local_54 = CONCAT44(local_54._4_4_,0x1e848);
      }
      if (local_60 == 0xfffffffe) {
        local_60 = 0xffffffff;
      }
      else if ((0x100000c4eU >> ((ulong)local_60 & 0x3f) & 1) == 0) {
        (*(code *)snd_lib_error)("pcm_dmix.c",0x578,"_snd_pcm_dmix_open",0,"Unsupported format");
        snd_config_delete(local_68);
        return -0x16;
      }
      local_48 = (long)local_6c;
      local_40 = (long)local_70;
      iVar1 = snd_pcm_dmix_open(param_1,param_2,auStack_30,&local_60,param_3,local_68,param_5,
                                param_6);
      snd_config_delete(local_68);
    }
  }
  return iVar1;
}

