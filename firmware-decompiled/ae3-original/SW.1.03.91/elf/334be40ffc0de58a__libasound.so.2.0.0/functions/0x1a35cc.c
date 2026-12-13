// 功能：功能未能确认；可见对 snd_ctl_card_info_sizeof、snd_card_next 的调用。
// rea decompile_all
// name: FUN_001a35cc
// address: 0x1a35cc
// body: available
// range: 0x1a35cc-0x1a37ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a35cc(undefined8 *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  size_t __n;
  undefined8 uVar5;
  char *__s2;
  char *__s2_00;
  char *pcVar6;
  undefined1 auStack_110 [128];
  int local_2c;
  undefined8 local_28;
  char acStack_20 [32];
  
  pcVar6 = (char *)*param_1;
  lVar4 = snd_ctl_card_info_sizeof();
  lVar4 = -(lVar4 + 0x1eU & 0xfffffffffffffff0);
  __n = snd_ctl_card_info_sizeof();
  memset(auStack_110 + lVar4 + 0x80,0,__n);
  local_2c = -1;
  iVar2 = snd_card_next(&local_2c);
  if ((iVar2 < 0) || (local_2c < 0)) {
    pcVar6 = "no soundcards found...";
    uVar5 = 0x54d;
  }
  else {
    do {
      if (local_2c < 0) {
        return 0xffffffff;
      }
      sprintf(acStack_20,"hw:%d",local_2c);
      iVar3 = snd_ctl_open(&local_28,acStack_20,0);
      iVar2 = local_2c;
      puVar1 = snd_lib_error;
      if (iVar3 < 0) {
        uVar5 = snd_strerror();
        (*(code *)puVar1)("parser.c",0x557,"get_card_long_name",0,"control open (%i): %s",iVar2,
                          uVar5);
      }
      else {
        iVar3 = snd_ctl_card_info(local_28,auStack_110 + lVar4 + 0x80);
        iVar2 = local_2c;
        puVar1 = snd_lib_error;
        if (iVar3 < 0) {
          uVar5 = snd_strerror();
          (*(code *)puVar1)("parser.c",0x55e,"get_card_long_name",0,"control hardware info (%i): %s"
                            ,iVar2,uVar5);
        }
        else {
          __s2 = (char *)snd_ctl_card_info_get_name(auStack_110 + lVar4 + 0x80);
          __s2_00 = (char *)snd_ctl_card_info_get_longname(auStack_110 + lVar4 + 0x80);
          iVar2 = strcmp(pcVar6,__s2);
          if ((iVar2 == 0) || (iVar2 = strcmp(pcVar6,__s2_00), iVar2 == 0)) {
            strcpy((char *)(param_1 + 1),__s2_00);
            snd_ctl_close(local_28);
            return 0;
          }
        }
        snd_ctl_close(local_28);
      }
      iVar2 = snd_card_next(&local_2c);
    } while (-1 < iVar2);
    pcVar6 = "snd_card_next";
    uVar5 = 0x575;
  }
  (*(code *)snd_lib_error)("parser.c",uVar5,"get_card_long_name",0,pcVar6);
  return 0xffffffff;
}

