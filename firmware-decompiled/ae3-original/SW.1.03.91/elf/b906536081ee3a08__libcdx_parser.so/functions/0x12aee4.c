// 功能：功能未能确认；可见对 MoovGetBe32、MoovGetBe64 的调用。
// rea decompile_all
// name: _MovParseMdhd
// address: 0x12aee4
// body: available
// range: 0x12aee4-0x12b127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseMdhd(MOVContext *c,MOV_atom_t a)

{
  byte bVar1;
  int iVar2;
  cdx_int32 cVar3;
  cdx_uint32 cVar4;
  int iVar5;
  MOVStreamContext *pMVar6;
  cdx_uint8 *pcVar7;
  ulong uVar8;
  uint uVar9;
  MOV_atom_t a_local;
  MOVContext *c_local;
  char language [4];
  cdx_int32 lang;
  cdx_int32 version;
  uint8_t *buffer;
  MOVStreamContext *st;
  uint offset;
  
  uVar9 = a.offset;
  pMVar6 = c->streams[c->nb_streams + -1];
  pcVar7 = c->moov_buffer;
  bVar1 = pcVar7[uVar9];
  if (bVar1 < 2) {
    if (bVar1 == 1) {
      offset = uVar9 + 0x14;
    }
    else {
      offset = uVar9 + 0xc;
    }
    cVar4 = MoovGetBe32(pcVar7 + offset);
    pMVar6->time_scale = cVar4;
    uVar9 = offset + 4;
    if (bVar1 == 1) {
      uVar8 = MoovGetBe64(pcVar7 + uVar9);
    }
    else {
      cVar4 = MoovGetBe32(pcVar7 + uVar9);
      uVar8 = (ulong)cVar4;
    }
    pMVar6->duration = uVar8;
    if (bVar1 == 1) {
      iVar5 = 8;
    }
    else {
      iVar5 = 4;
    }
    cVar3 = 0;
    if ((long)pMVar6->time_scale != 0) {
      cVar3 = (cdx_int32)((pMVar6->duration * 1000) / (long)pMVar6->time_scale);
    }
    pMVar6->totaltime = cVar3;
    iVar2 = 0;
    if (pMVar6->time_scale != 0) {
      iVar2 = pMVar6->time_offset / pMVar6->time_scale;
    }
    pMVar6->basetime = iVar2;
    cVar4 = moovGetBe16(pcVar7 + (uVar9 + iVar5));
    language[0] = '\0';
    language[1] = '\0';
    language[2] = '\0';
    language[3] = '\0';
    iVar5 = movLangToISO639(cVar4,language);
    if (iVar5 != 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: -- language = %s\n",_pthread_join,"awplayer","_MovParseMdhd",0x7d2,
               language);
      }
      strcpy((char *)pMVar6->language,language);
    }
    iVar5 = 0;
  }
  else {
    iVar5 = 1;
  }
  return iVar5;
}

