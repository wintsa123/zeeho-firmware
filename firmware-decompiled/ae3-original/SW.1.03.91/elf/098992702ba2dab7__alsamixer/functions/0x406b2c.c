// 功能：功能未能确认；可见对 snd_ctl_card_info_sizeof、snd_mixer_get_hctl 的调用。
// rea decompile_all
// name: FUN_00406b2c
// address: 0x406b2c
// body: available
// range: 0x406b2c-0x406c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00406b2c(void)

{
  int iVar1;
  long lVar2;
  size_t __n;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auStack_c0 [128];
  undefined8 local_8;
  
  if (DAT_0041c979 == '\0') {
    return;
  }
  lVar2 = snd_ctl_card_info_sizeof();
  lVar2 = -(lVar2 + 0x1eU & 0xfffffffffffffff0);
  __n = snd_ctl_card_info_sizeof();
  memset(auStack_c0 + lVar2 + 0x80,0,__n);
  if ((DAT_0041ca98 == 0) ||
     (iVar1 = snd_mixer_get_hctl(DAT_0041cab8,DAT_0041ca98,&local_8), iVar1 < 0)) {
LAB_00406c38:
    pcVar5 = (char *)0x0;
  }
  else {
    uVar3 = snd_hctl_ctl(local_8);
    iVar1 = snd_ctl_card_info(uVar3,auStack_c0 + lVar2 + 0x80);
    if (iVar1 < 0) goto LAB_00406c38;
    pcVar4 = (char *)snd_ctl_card_info_get_name(auStack_c0 + lVar2 + 0x80);
    pcVar5 = (char *)snd_ctl_card_info_get_mixername(auStack_c0 + lVar2 + 0x80);
    if (pcVar4 != (char *)0x0) {
      if (DAT_0041c628 != 0) {
        *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca3c;
      }
      goto LAB_00406bdc;
    }
  }
  if (DAT_0041c628 != 0) {
    *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca64;
  }
  pcVar4 = "(unplugged)";
  if (DAT_0041caa4 == '\0') {
    pcVar4 = "-";
  }
LAB_00406bdc:
  FUN_00406794(1,DAT_0041c97c,pcVar4,DAT_0041c980,0);
  if (pcVar5 == (char *)0x0) {
    if (DAT_0041c628 != 0) {
      *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca64;
    }
    pcVar5 = "-";
  }
  else if (DAT_0041c628 != 0) {
    *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca3c;
  }
  FUN_00406794(2,DAT_0041c97c,pcVar5,DAT_0041c980,0);
  return;
}

