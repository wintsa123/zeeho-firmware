// 功能：功能未能确认；可见对 snd_pcm_status_sizeof、snd_pcm_status 的调用。
// rea decompile_all
// name: FUN_00405570
// address: 0x405570
// body: available
// range: 0x405570-0x405957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40569c to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00405570(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  size_t __n;
  undefined8 uVar4;
  char *param3;
  double dVar5;
  FILE *pFVar6;
  char *pcVar7;
  undefined1 auStack_e0 [128];
  timespec local_20;
  long local_10;
  long lStack_8;
  
  lVar3 = snd_pcm_status_sizeof();
  lVar3 = -(lVar3 + 0x1eU & 0xfffffffffffffff0);
  __n = snd_pcm_status_sizeof();
  memset(auStack_e0 + lVar3 + 0x80,0,__n);
  iVar1 = snd_pcm_status(DAT_0041f5c0,auStack_e0 + lVar3 + 0x80);
  if (iVar1 < 0) {
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"xrun",0x646);
    pFVar6 = stderr;
    uVar4 = snd_strerror(iVar1);
    pcVar7 = "status error: %s";
  }
  else {
    iVar2 = snd_pcm_status_get_state(auStack_e0 + lVar3 + 0x80);
    if (iVar2 == 4) {
      if (DAT_0041f6a4 != 0) {
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"xrun",0x64d);
        pFVar6 = stderr;
        pcVar7 = "overrun";
        if (DAT_0041f598 == 0) {
          pcVar7 = "underrun";
        }
        param3 = (char *)snd_strerror(iVar1);
        fprintf(pFVar6,"fatal %s: %s",pcVar7,param3);
        goto LAB_0040568c;
      }
      if (DAT_0041f650 == 0) {
        gettimeofday((timeval *)&local_20,(__timezone_ptr_t)0x0);
        snd_pcm_status_get_trigger_tstamp(auStack_e0 + lVar3 + 0x80,&local_10);
        local_10 = local_20.tv_sec - local_10;
        local_20.tv_nsec = local_20.tv_nsec - lStack_8;
        if (local_20.tv_nsec < 0) {
          local_10 = local_10 + -1;
          local_20.tv_nsec = local_20.tv_nsec + 1000000;
        }
        dVar5 = 1000.0;
      }
      else {
        clock_gettime(1,&local_20);
        snd_pcm_status_get_trigger_htstamp(auStack_e0 + lVar3 + 0x80,&local_10);
        local_10 = local_20.tv_sec - local_10;
        local_20.tv_nsec = local_20.tv_nsec - lStack_8;
        if (local_20.tv_nsec < 0) {
          local_10 = local_10 + -1;
          local_20.tv_nsec = local_20.tv_nsec + 1000000000;
        }
        dVar5 = 1000000.0;
      }
      pcVar7 = "overrun";
      if (DAT_0041f598 == 0) {
        pcVar7 = "underrun";
      }
      fprintf(stderr,"%s!!! (at least %.3f ms long)\n",pcVar7,
              (double)(local_10 * 1000) + (double)local_20.tv_nsec / dVar5);
      if (DAT_0041f618 != 0) {
        fputs("Status:\n",stderr);
        snd_pcm_status_dump(auStack_e0 + lVar3 + 0x80,DAT_0041f630);
      }
      iVar1 = snd_pcm_prepare(DAT_0041f5c0);
      if (-1 < iVar1) {
        return;
      }
      fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"xrun",0x66a);
      pFVar6 = stderr;
      uVar4 = snd_strerror(iVar1);
      pcVar7 = "xrun: prepare error: %s";
    }
    else {
      iVar1 = snd_pcm_status_get_state(auStack_e0 + lVar3 + 0x80);
      if (iVar1 == 5) {
        if (DAT_0041f618 != 0) {
          fputs("Status(DRAINING):\n",stderr);
          snd_pcm_status_dump(auStack_e0 + lVar3 + 0x80,DAT_0041f630);
        }
        if (DAT_0041f598 == 1) {
          fputs("capture stream format change? attempting recover...\n",stderr);
          iVar1 = snd_pcm_prepare(DAT_0041f5c0);
          if (-1 < iVar1) {
            return;
          }
          fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"xrun",0x676);
          pFVar6 = stderr;
          uVar4 = snd_strerror(iVar1);
          pcVar7 = "xrun(DRAINING): prepare error: %s";
          goto LAB_004058c8;
        }
      }
      if (DAT_0041f618 != 0) {
        fputs("Status(R/W):\n",stderr);
        snd_pcm_status_dump(auStack_e0 + lVar3 + 0x80,DAT_0041f630);
      }
      fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"xrun",0x680);
      pFVar6 = stderr;
      snd_pcm_status_get_state(auStack_e0 + lVar3 + 0x80);
      uVar4 = snd_pcm_state_name();
      pcVar7 = "read/write error, state = %s";
    }
  }
LAB_004058c8:
  fprintf(pFVar6,pcVar7,uVar4);
LAB_0040568c:
  _IO_putc(10,stderr);
                    /* WARNING: Subroutine does not return */
  FUN_0040a374(1);
}

