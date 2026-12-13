// 功能：功能未能确认；可见对 snd_mixer_selem_id_sizeof、snd_mixer_open 的调用。
// rea decompile_all
// name: FUN_00406f04
// address: 0x406f04
// body: available
// range: 0x406f04-0x4070cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7b44258a71b3f89a18581ae44040f2b7ba9ef605cf91a0ab57506dbfb8d7aa49
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00406f04(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  size_t __n;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  undefined1 auStack_d0 [128];
  undefined8 local_8;
  
  lVar3 = snd_mixer_selem_id_sizeof();
  lVar3 = -(lVar3 + 0x1eU & 0xfffffffffffffff0);
  __n = snd_mixer_selem_id_sizeof();
  memset(auStack_d0 + lVar3 + 0x80,0,__n);
  iVar2 = snd_mixer_open(&local_8,0);
  if (iVar2 < 0) {
    uVar4 = snd_strerror();
    FUN_00404b74("Mixer %s open error: %s",s_default_0041a500,uVar4);
    return iVar2;
  }
  if ((DAT_0041a590 == 0) && (iVar2 = snd_mixer_attach(local_8,s_default_0041a500), iVar2 < 0)) {
    uVar4 = snd_strerror();
    pcVar5 = "Mixer attach %s error: %s";
  }
  else {
    puVar1 = &DAT_0041a570;
    if (DAT_0041a590 < 1) {
      puVar1 = (undefined4 *)0x0;
    }
    iVar2 = snd_mixer_selem_register(local_8,puVar1,0);
    if (iVar2 < 0) {
      uVar4 = snd_strerror();
      FUN_00404b74("Mixer register error: %s",uVar4);
      goto LAB_00407014;
    }
    iVar2 = snd_mixer_load(local_8);
    if (-1 < iVar2) {
      for (lVar6 = snd_mixer_first_elem(local_8); iVar2 = 0, lVar6 != 0;
          lVar6 = snd_mixer_elem_next(lVar6)) {
        snd_mixer_selem_get_id(lVar6,auStack_d0 + lVar3 + 0x80);
        if (((param_1 & 2) != 0) || (iVar2 = snd_mixer_selem_is_active(lVar6), iVar2 != 0)) {
          pcVar5 = (char *)snd_mixer_selem_id_get_name(auStack_d0 + lVar3 + 0x80);
          iVar2 = snd_mixer_selem_id_get_index(auStack_d0 + lVar3 + 0x80);
          printf("Simple mixer control \'%s\',%i\n",pcVar5,iVar2);
          FUN_004059b4(local_8,auStack_d0 + lVar3 + 0x80,param_1);
        }
      }
      goto LAB_00407014;
    }
    uVar4 = snd_strerror();
    pcVar5 = "Mixer %s load error: %s";
  }
  FUN_00404b74(pcVar5,s_default_0041a500,uVar4);
LAB_00407014:
  snd_mixer_close(local_8);
  return iVar2;
}

