// 功能：功能未能确认；可见对 Mp4CheckIqisInEmpty、Mp4VERegWriteD 的调用。
// rea decompile_all
// name: blockIntra_311
// address: 0x10d324
// body: available
// range: 0x10d324-0x10d76b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 blockIntra_311(Mp4Stream *ld,Mp4Divx311DecState *MP4State,s32 block_num,s32 coded)

{
  int iVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  event_t eVar5;
  s32 coded_local;
  s32 block_num_local;
  Mp4Divx311DecState *MP4State_local;
  Mp4Stream *ld_local;
  event_t event;
  s32 level0;
  u32 tmp;
  s32 i;
  
  if (3 < MP4State->pMp4HdrInf->msmpegVersion) {
    iVar1 = MP4State->pDivx311Inf->rl_chroma_table_index;
    if (iVar1 == 1) {
      MP4State->pDivx311Inf->ac_intra_chrom_table = Mp4VldIntraDct10Chrom;
    }
    else if (iVar1 == 2) {
      MP4State->pDivx311Inf->ac_intra_chrom_table = Mp4VldIntraDct11Chrom;
    }
    else if (iVar1 == 0) {
      MP4State->pDivx311Inf->ac_intra_chrom_table = Mp4VldIntraDct0Chrom;
    }
    iVar1 = MP4State->pDivx311Inf->rl_table_index;
    if (iVar1 == 1) {
      MP4State->pDivx311Inf->ac_intra_lum_table = Mp4VldIntraDct10Lum;
    }
    else if (iVar1 == 2) {
      MP4State->pDivx311Inf->ac_intra_lum_table = Mp4VldIntraDct11Lum;
    }
    else if (iVar1 == 0) {
      MP4State->pDivx311Inf->ac_intra_lum_table = Mp4VldIntraDct0Lum;
    }
  }
  Mp4CheckIqisInEmpty();
  if (block_num < 4) {
    sVar3 = (*MP4State->pDivx311Inf->dc_lum_table)(MP4State,ld);
  }
  else {
    sVar3 = (*MP4State->pDivx311Inf->dc_chrom_table)(MP4State,ld);
  }
  level0 = (s32)sVar3;
  if (level0 < 0) {
    level0 = -level0 | 0x800;
  }
  tmp = level0;
  if (coded == 0) {
    tmp = level0 | 0x40000;
  }
  Mp4VERegWriteD(0x90,tmp);
  if (coded != 0) {
    i = 1;
    if (block_num < 4) {
      do {
        eVar5 = (*MP4State->pDivx311Inf->ac_intra_lum_table)(MP4State,ld);
        uVar4 = eVar5.level;
        iVar2 = eVar5.last;
        event.run = eVar5.run;
        iVar1 = i + event.run;
        if ((0x3f < iVar1) && (iVar2 == 0)) {
          event.run = event.run - (iVar1 + -0x40);
        }
        if ((int)uVar4 < 0) {
          tmp = (event.run & 0x3fU) << 0xc | -uVar4 & 0x7ff | 0x800;
        }
        else {
          tmp = (event.run & 0x3fU) << 0xc | uVar4 & 0x7ff;
        }
        if ((0x3f < iVar1) || (iVar2 != 0)) {
          tmp = tmp | 0x40000;
        }
        Mp4VERegWriteD(0x90,tmp);
        if ((0x3f < iVar1) && (iVar2 == 0)) {
          return -1;
        }
        i = iVar1 + 1;
      } while (iVar2 == 0);
    }
    else {
      do {
        eVar5 = (*MP4State->pDivx311Inf->ac_intra_chrom_table)(MP4State,ld);
        uVar4 = eVar5.level;
        iVar2 = eVar5.last;
        event.run = eVar5.run;
        iVar1 = i + event.run;
        if ((0x3f < iVar1) && (iVar2 == 0)) {
          event.run = event.run - (iVar1 + -0x40);
        }
        if ((int)uVar4 < 0) {
          tmp = (event.run & 0x3fU) << 0xc | -uVar4 & 0x7ff | 0x800;
        }
        else {
          tmp = (event.run & 0x3fU) << 0xc | uVar4 & 0x7ff;
        }
        if ((0x3f < iVar1) || (iVar2 != 0)) {
          tmp = tmp | 0x40000;
        }
        Mp4VERegWriteD(0x90,tmp);
        if ((0x3f < iVar1) && (iVar2 == 0)) {
          return -1;
        }
        i = iVar1 + 1;
      } while (iVar2 == 0);
    }
  }
  return 0;
}

