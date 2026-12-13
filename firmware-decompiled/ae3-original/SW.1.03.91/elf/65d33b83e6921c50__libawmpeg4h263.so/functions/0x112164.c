// 功能：功能未能确认；可见对 Mp4CheckIqisInEmpty、Mp4VERegWriteD 的调用。
// rea decompile_all
// name: Mp4BlockInter
// address: 0x112164
// body: available
// range: 0x112164-0x112297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Mp4BlockInter(Mp4Stream *ld,Mp4DecState *MP4State)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  event_t eVar4;
  Mp4DecState *MP4State_local;
  Mp4Stream *ld_local;
  event_t event;
  u32 tmp;
  s32 i;
  
  Mp4CheckIqisInEmpty();
  i = 0;
  while( true ) {
    eVar4 = (*MP4State->pMp4HdrInf->vld_inter_fun)(ld);
    uVar2 = eVar4.level;
    uVar3 = eVar4.run;
    if (uVar3 == 0xffffffff) {
      Mp4VERegWriteD(0x90,0x40000);
      return -1;
    }
    iVar1 = i + uVar3;
    if ((int)uVar2 < 0) {
      tmp = (uVar3 & 0x3f) << 0xc | -uVar2 & 0x7ff | 0x800;
    }
    else {
      tmp = (uVar3 & 0x3f) << 0xc | uVar2 & 0x7ff;
    }
    if ((0x3f < iVar1) || (eVar4.last != 0)) {
      tmp = tmp | 0x40000;
    }
    Mp4VERegWriteD(0x90,tmp);
    if (0x3f < iVar1) break;
    i = iVar1 + 1;
    if (eVar4.last != 0) {
      return 0;
    }
  }
  return -1;
}

