// 功能：功能未能确认；可见对 Mp4CheckIdctInEmpty、Mp4VERegWriteD 的调用。
// rea decompile_all
// name: Mp4WmvBlockInter
// address: 0x10eacc
// body: available
// range: 0x10eacc-0x10ecab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Mp4WmvBlockInter(Mp4Stream *ld,Mp4Divx311DecState *MP4State)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  event_t eVar6;
  Mp4Divx311DecState *MP4State_local;
  Mp4Stream *ld_local;
  event_t event;
  s32 acLevel;
  s32 quant_add;
  s32 quant_m_2;
  s32 quant;
  u8 *scan_table;
  s32 i;
  
  bVar2 = MP4State->pMp4HdrInf->quantizer;
  uVar4 = (uint)bVar2;
  iVar3 = uVar4 * 2;
  if ((bVar2 & 1) == 0) {
    uVar4 = uVar4 - 1;
  }
  Mp4CheckIdctInEmpty();
  i = 0;
  while( true ) {
    eVar6 = (*MP4State->pDivx311Inf->ac_inter_table)(MP4State,ld);
    iVar5 = eVar6.level;
    iVar1 = i + eVar6.run;
    if (iVar5 < 0) {
      Mp4VERegWriteD(0x90,(uint)wmv1_scantable[3][iVar1] << 0xc | iVar5 * iVar3 - uVar4 & 0xfff);
    }
    else {
      Mp4VERegWriteD(0x90,(uint)wmv1_scantable[3][iVar1] << 0xc | uVar4 + iVar5 * iVar3 & 0xfff);
    }
    if (0x3f < iVar1) break;
    i = iVar1 + 1;
    if (eVar6.last != 0) {
      *(undefined1 *)(_nMp4BaseMpegRegisterAddr + 0x18) = 5;
      return 0;
    }
  }
  return -1;
}

