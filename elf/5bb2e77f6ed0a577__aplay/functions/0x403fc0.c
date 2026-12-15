// 功能：功能未能确认；可见对 snd_ctl_card_info_sizeof、snd_pcm_info_sizeof 的调用。
// rea decompile_all
// name: FUN_00403fc0
// address: 0x403fc0
// body: available
// range: 0x403fc0-0x40446f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00403fc0(void)

{
  FILE *pFVar1;
  int param2;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  size_t sVar7;
  long lVar8;
  char *pcVar9;
  char *param3;
  char *param5;
  char *param6;
  undefined1 auStack_130 [128];
  int local_30;
  int local_2c;
  undefined8 local_28;
  char acStack_20 [32];
  
  lVar6 = snd_ctl_card_info_sizeof();
  lVar6 = -(lVar6 + 0x1eU & 0xfffffffffffffff0);
  sVar7 = snd_ctl_card_info_sizeof();
  memset(auStack_130 + lVar6 + 0x80,0,sVar7);
  lVar8 = snd_pcm_info_sizeof();
  lVar8 = -(lVar8 + 0x1eU & 0xfffffffffffffff0);
  sVar7 = snd_pcm_info_sizeof();
  memset(auStack_130 + lVar8 + lVar6 + 0x80,0,sVar7);
  local_30 = -1;
  iVar2 = snd_card_next(&local_30);
  if ((iVar2 < 0) || (local_30 < 0)) {
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"device_list",0x110);
    pcVar9 = "no soundcards found...";
  }
  else {
    pcVar9 = (char *)snd_pcm_stream_name(DAT_0041f598);
    printf("**** List of %s Hardware Devices ****\n",pcVar9);
    pcVar9 = "  Subdevice #%i: %s\n";
    do {
      if (local_30 < 0) {
        return pcVar9;
      }
      sprintf(acStack_20,"hw:%d",local_30);
      iVar2 = snd_ctl_open(&local_28,acStack_20,0);
      if (iVar2 < 0) {
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"device_list",0x119);
        iVar4 = local_30;
        pFVar1 = stderr;
        pcVar9 = (char *)snd_strerror(iVar2);
        fprintf(pFVar1,"control open (%i): %s",iVar4,pcVar9);
        _IO_putc(10,stderr);
      }
      else {
        iVar2 = snd_ctl_card_info(local_28,auStack_130 + lVar6 + 0x80);
        if (iVar2 < 0) {
          fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"device_list",0x11d);
          iVar4 = local_30;
          pFVar1 = stderr;
          pcVar9 = (char *)snd_strerror(iVar2);
          fprintf(pFVar1,"control hardware info (%i): %s",iVar4,pcVar9);
          _IO_putc(10,stderr);
        }
        else {
          local_2c = -1;
          while( true ) {
            iVar2 = snd_ctl_pcm_next_device(local_28,&local_2c);
            if (iVar2 < 0) {
              fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"device_list",0x125);
              fputs("snd_ctl_pcm_next_device",stderr);
              _IO_putc(10,stderr);
            }
            if (local_2c < 0) break;
            snd_pcm_info_set_device(auStack_130 + lVar8 + lVar6 + 0x80);
            snd_pcm_info_set_subdevice(auStack_130 + lVar8 + lVar6 + 0x80,0);
            snd_pcm_info_set_stream(auStack_130 + lVar8 + lVar6 + 0x80,DAT_0041f598);
            iVar4 = snd_ctl_pcm_info(local_28,auStack_130 + lVar8 + lVar6 + 0x80);
            iVar2 = local_30;
            if (iVar4 < 0) {
              if (iVar4 != -2) {
                fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"device_list",0x12d);
                iVar2 = local_30;
                pFVar1 = stderr;
                pcVar9 = (char *)snd_strerror(iVar4);
                fprintf(pFVar1,"control digital audio info (%i): %s",iVar2,pcVar9);
                _IO_putc(10,stderr);
              }
            }
            else {
              pcVar9 = (char *)snd_ctl_card_info_get_id(auStack_130 + lVar6 + 0x80);
              param3 = (char *)snd_ctl_card_info_get_name(auStack_130 + lVar6 + 0x80);
              iVar4 = local_2c;
              param5 = (char *)snd_pcm_info_get_id(auStack_130 + lVar8 + lVar6 + 0x80);
              param6 = (char *)snd_pcm_info_get_name(auStack_130 + lVar8 + lVar6 + 0x80);
              printf("card %i: %s [%s], device %i: %s [%s]\n",iVar2,pcVar9,param3,iVar4,param5,
                     param6);
              iVar4 = snd_pcm_info_get_subdevices_count(auStack_130 + lVar8 + lVar6 + 0x80);
              iVar2 = snd_pcm_info_get_subdevices_avail(auStack_130 + lVar8 + lVar6 + 0x80);
              printf("  Subdevices: %i/%i\n",iVar2,iVar4);
              for (iVar2 = 0; iVar2 < iVar4; iVar2 = iVar2 + 1) {
                snd_pcm_info_set_subdevice(auStack_130 + lVar8 + lVar6 + 0x80,iVar2);
                iVar5 = snd_ctl_pcm_info(local_28,auStack_130 + lVar8 + lVar6 + 0x80);
                if (iVar5 < 0) {
                  fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"device_list",0x13b);
                  param2 = local_30;
                  pFVar1 = stderr;
                  pcVar9 = (char *)snd_strerror(iVar5);
                  fprintf(pFVar1,"control digital audio playback info (%i): %s",param2,pcVar9);
                  _IO_putc(10,stderr);
                }
                else {
                  pcVar9 = (char *)snd_pcm_info_get_subdevice_name
                                             (auStack_130 + lVar8 + lVar6 + 0x80);
                  printf("  Subdevice #%i: %s\n",iVar2,pcVar9);
                }
              }
            }
          }
        }
        snd_ctl_close(local_28);
      }
      pcVar9 = (char *)snd_card_next(&local_30);
    } while (-1 < (int)pcVar9);
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"device_list",0x145);
    pcVar9 = "snd_card_next";
  }
  fputs(pcVar9,stderr);
  uVar3 = _IO_putc(10,stderr);
  return (char *)(ulong)uVar3;
}

