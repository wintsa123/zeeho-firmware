// 功能：功能未能确认；可见对 fileno、read 的调用。
// rea decompile_all
// name: FUN_00405cb4
// address: 0x405cb4
// body: available
// range: 0x405cb4-0x405edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00405cb4(void)

{
  int iVar1;
  ssize_t sVar2;
  undefined8 uVar3;
  char *__format;
  FILE *__stream;
  char local_2;
  char local_1;
  
  if ((DAT_0041f59c != 0) && (iVar1 = fileno(stdin), iVar1 != DAT_0041f528)) {
    while( true ) {
      iVar1 = fileno(stdin);
      sVar2 = read(iVar1,&local_2,1);
      if (sVar2 != 1) break;
      if (local_2 == ' ' || local_2 == '\r') {
        do {
          iVar1 = fileno(stdin);
          sVar2 = read(iVar1,&local_2,1);
        } while (sVar2 == 1);
        fputs("\r=== PAUSE ===                                                            ",stderr);
        fflush(stderr);
        if (DAT_0041f654 == 0) {
          fputs("\rPAUSE command ignored (no hw support)\n",stderr);
        }
        else {
          iVar1 = snd_pcm_state(DAT_0041f5c0);
          if (iVar1 == 7) {
            FUN_00405958();
          }
          iVar1 = snd_pcm_pause(DAT_0041f5c0,1);
          if (iVar1 < 0) {
            fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"do_pause",0x601);
            __stream = stderr;
            uVar3 = snd_strerror(iVar1);
            __format = "pause push error: %s";
          }
          else {
            do {
              do {
                iVar1 = fileno(stdin);
                sVar2 = read(iVar1,&local_1,1);
              } while (sVar2 != 1);
            } while (local_1 != ' ' && local_1 != '\r');
            do {
              iVar1 = fileno(stdin);
              sVar2 = read(iVar1,&local_1,1);
            } while (sVar2 == 1);
            iVar1 = snd_pcm_state(DAT_0041f5c0);
            if (iVar1 == 7) {
              FUN_00405958();
            }
            iVar1 = snd_pcm_pause(DAT_0041f5c0,0);
            if (-1 < iVar1) goto LAB_00405d98;
            fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"do_pause",0x60c);
            __stream = stderr;
            uVar3 = snd_strerror(iVar1);
            __format = "pause release error: %s";
          }
          fprintf(__stream,__format,uVar3);
          _IO_putc(10,stderr);
        }
LAB_00405d98:
        fputs("                                                                          \r",stderr)
        ;
        fflush(stderr);
      }
    }
  }
  return;
}

