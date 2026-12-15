// 功能：功能未能确认；可见对 snd_mixer_selem_id_sizeof、snd_mixer_selem_get_id 的调用。
// rea decompile_all
// name: FUN_00405080
// address: 0x405080
// body: available
// range: 0x405080-0x40516b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7b44258a71b3f89a18581ae44040f2b7ba9ef605cf91a0ab57506dbfb8d7aa49
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00405080(undefined8 param_1,uint param_2)

{
  int param2;
  long lVar1;
  size_t __n;
  undefined8 uVar2;
  ulong uVar3;
  char *pcVar4;
  undefined1 auStack_b0 [128];
  
  lVar1 = snd_mixer_selem_id_sizeof();
  lVar1 = -(lVar1 + 0x1eU & 0xfffffffffffffff0);
  __n = snd_mixer_selem_id_sizeof();
  memset(auStack_b0 + lVar1 + 0x80,0,__n);
  snd_mixer_selem_get_id(param_1,auStack_b0 + lVar1 + 0x80);
  if (param_2 == 0xffffffff) {
    uVar2 = snd_mixer_selem_id_get_name(auStack_b0 + lVar1 + 0x80);
    uVar3 = snd_mixer_selem_id_get_index(auStack_b0 + lVar1 + 0x80);
    pcVar4 = "event remove: \'%s\',%i\n";
  }
  else {
    if ((param_2 >> 1 & 1) != 0) {
      pcVar4 = (char *)snd_mixer_selem_id_get_name(auStack_b0 + lVar1 + 0x80);
      param2 = snd_mixer_selem_id_get_index(auStack_b0 + lVar1 + 0x80);
      printf("event info: \'%s\',%i\n",pcVar4,param2);
    }
    if ((param_2 & 1) == 0) {
      return 0;
    }
    uVar2 = snd_mixer_selem_id_get_name(auStack_b0 + lVar1 + 0x80);
    uVar3 = snd_mixer_selem_id_get_index(auStack_b0 + lVar1 + 0x80);
    pcVar4 = "event value: \'%s\',%i\n";
  }
  printf(pcVar4,uVar2,uVar3 & 0xffffffff);
  return 0;
}

