// 功能：功能未能确认；可见对 convertsf、findpitch 的调用。
// rea decompile_all
// name: dofe
// address: 0x321458
// body: available
// range: 0x321458-0x3216bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dofe(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_40 [64];
  
  iVar1 = poffset;
  if (erasecnt == 0) {
    convertsf(history,pitchbuf,0x186);
    pitch = findpitch();
    poverlap = pitch >> 2;
    if ((int)gFrameLen < (int)poverlap) {
      poverlap = gFrameLen;
    }
    copyf(pitchbufend + (long)(int)poverlap * -4,lastq);
    pitchblen = pitch;
    poffset = 0;
    pitchbufstart = pitchbufend + (long)pitch * -4;
    lVar2 = -(-(ulong)(poverlap >> 0x1f) & 0xfffffffc00000000 | (ulong)poverlap << 2);
    Foverlapadd(lastq,pitchbufstart + lVar2,pitchbufend + lVar2);
    convertfs(pitchbufend + (long)(int)poverlap * -4,history + (long)(int)(0x186 - poverlap) * 2);
    getfespeech(param_1,gFrameLen);
  }
  else if (erasecnt - 1U < 2) {
    getfespeech(auStack_40,poverlap);
    poffset = iVar1;
    if (pitch < iVar1) {
      do {
        iVar1 = iVar1 - pitch;
      } while (pitch < iVar1);
      poffset = iVar1;
    }
    pitchblen = pitch + pitchblen;
    lVar2 = -(-(ulong)(poverlap >> 0x1f) & 0xfffffffc00000000 | (ulong)poverlap << 2);
    pitchbufstart = pitchbufend + (long)pitchblen * -4;
    Foverlapadd(lastq,pitchbufstart + lVar2,pitchbufend + lVar2);
    getfespeech(param_1,gFrameLen);
    Soverlapadd(auStack_40,param_1,param_1,poverlap);
    scalespeech(param_1);
  }
  else if (erasecnt < 6) {
    getfespeech();
    scalespeech(param_1);
  }
  else {
    zeros(param_1,gFrameLen);
  }
  erasecnt = erasecnt + 1;
  savespeech(param_1);
  return;
}

