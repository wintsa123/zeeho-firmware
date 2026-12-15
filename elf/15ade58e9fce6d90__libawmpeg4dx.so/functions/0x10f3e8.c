// 功能：功能未能确认；可见对 Mp4Getbits1、Mp4Getbits 的调用。
// rea decompile_all
// name: wmv2_decode_picture_header
// address: 0x10f3e8
// body: available
// range: 0x10f3e8-0x10fa0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 wmv2_decode_picture_header(Mp4Stream *ld,Mp4Divx311DecState *s)

{
  s32 sVar1;
  int iVar2;
  uint uVar3;
  Mp4HeaderInf *pMVar4;
  Mp4Divx311DecState *s_local;
  Mp4Stream *ld_local;
  s32 map_2 [3];
  s32 map_1 [3];
  s32 map [3];
  s32 cbp_index;
  
  sVar1 = Mp4Getbits1(ld);
  pMVar4 = s->pMp4HdrInf;
  pMVar4->picture_coding_type = sVar1;
  s->pMp4HdrInf->prediction_type = (u8)pMVar4->picture_coding_type;
  if (s->pMp4HdrInf->prediction_type == '\0') {
    Mp4Getbits(ld,7);
    s->pMp4HdrInf->rounding_type = '\x01';
  }
  sVar1 = Mp4Getbits(ld,5);
  s->pMp4HdrInf->vop_quant = sVar1;
  s->pMp4HdrInf->quantizer = (u8)s->pMp4HdrInf->vop_quant;
  if (s->pMp4HdrInf->prediction_type == '\0') {
    if (s->pDivx311Inf->j_type_bit == 0) {
      s->pDivx311Inf->j_type = 0;
    }
    else {
      sVar1 = Mp4Getbits1(ld);
      s->pDivx311Inf->j_type = sVar1;
    }
    if (s->pDivx311Inf->j_type == 0) {
      if (s->pDivx311Inf->per_mb_rl_bit == 0) {
        s->pDivx311Inf->per_mb_rl_table = 0;
      }
      else {
        sVar1 = Mp4Getbits1(ld);
        s->pDivx311Inf->per_mb_rl_table = sVar1;
      }
      if (s->pDivx311Inf->per_mb_rl_table == 0) {
        sVar1 = Mp4Getbits1(ld);
        s->pDivx311Inf->rl_chroma_table_index = sVar1;
        if (s->pDivx311Inf->rl_chroma_table_index != 0) {
          iVar2 = Mp4Getbits1(ld);
          s->pDivx311Inf->rl_chroma_table_index = iVar2 + s->pDivx311Inf->rl_chroma_table_index;
        }
        sVar1 = Mp4Getbits1(ld);
        s->pDivx311Inf->rl_table_index = sVar1;
        if (s->pDivx311Inf->rl_table_index != 0) {
          iVar2 = Mp4Getbits1(ld);
          s->pDivx311Inf->rl_table_index = iVar2 + s->pDivx311Inf->rl_table_index;
        }
      }
      sVar1 = Mp4Getbits1(ld);
      s->pDivx311Inf->dc_table_index = sVar1;
    }
    s->pDivx311Inf->nter_intra_pred = 0;
    s->pMp4HdrInf->rounding_type = '\x01';
  }
  else {
    s->pDivx311Inf->j_type = 0;
    parse_mb_skip(ld,s);
    cbp_index = Mp4Getbits1(ld);
    if (cbp_index != 0) {
      iVar2 = Mp4Getbits1(ld);
      cbp_index = iVar2 + cbp_index;
    }
    if (s->pMp4HdrInf->vop_quant < 0xb) {
      map[0] = 0;
      map[1] = 2;
      map[2] = 1;
      s->pDivx311Inf->cbp_table_index = map[cbp_index];
    }
    else if (s->pMp4HdrInf->vop_quant < 0x15) {
      map_1[0] = 1;
      map_1[1] = 0;
      map_1[2] = 2;
      s->pDivx311Inf->cbp_table_index = map_1[cbp_index];
    }
    else {
      map_2[0] = 2;
      map_2[1] = 1;
      map_2[2] = 0;
      s->pDivx311Inf->cbp_table_index = map_2[cbp_index];
    }
    if (s->pDivx311Inf->mspel_bit == 0) {
      s->pDivx311Inf->mspel = 0;
    }
    else {
      sVar1 = Mp4Getbits1(ld);
      s->pDivx311Inf->mspel = sVar1;
    }
    if (s->pDivx311Inf->abt_flag != 0) {
      uVar3 = Mp4Getbits1(ld);
      s->pDivx311Inf->per_mb_abt = uVar3 ^ 1;
      if (s->pDivx311Inf->per_mb_abt == 0) {
        sVar1 = Mp4Getbits1(ld);
        s->pDivx311Inf->abt_type = sVar1;
        if (s->pDivx311Inf->abt_type != 0) {
          iVar2 = Mp4Getbits1(ld);
          s->pDivx311Inf->abt_type = iVar2 + s->pDivx311Inf->abt_type;
        }
      }
    }
    if (s->pDivx311Inf->per_mb_rl_bit == 0) {
      s->pDivx311Inf->per_mb_rl_table = 0;
    }
    else {
      sVar1 = Mp4Getbits1(ld);
      s->pDivx311Inf->per_mb_rl_table = sVar1;
    }
    if (s->pDivx311Inf->per_mb_rl_table == 0) {
      sVar1 = Mp4Getbits1(ld);
      s->pDivx311Inf->rl_table_index = sVar1;
      if (s->pDivx311Inf->rl_table_index != 0) {
        iVar2 = Mp4Getbits1(ld);
        s->pDivx311Inf->rl_table_index = iVar2 + s->pDivx311Inf->rl_table_index;
      }
      s->pDivx311Inf->rl_chroma_table_index = s->pDivx311Inf->rl_table_index;
    }
    sVar1 = Mp4Getbits1(ld);
    s->pDivx311Inf->dc_table_index = sVar1;
    sVar1 = Mp4Getbits1(ld);
    s->pDivx311Inf->mv_table_index = sVar1;
    s->pDivx311Inf->inter_intra_pred = 0;
    s->pMp4HdrInf->rounding_type = s->pMp4HdrInf->rounding_type ^ 1;
  }
  if (s->pDivx311Inf->dc_table_index == 0) {
    s->pDivx311Inf->dc_lum_table = Mp4GetDC0Lum;
    s->pDivx311Inf->dc_chrom_table = Mp4GetDC0Chrom;
  }
  else {
    s->pDivx311Inf->dc_lum_table = Mp4GetDC1Lum;
    s->pDivx311Inf->dc_chrom_table = Mp4GetDC1Chrom;
  }
  if (s->pDivx311Inf->mv_table_index == 0) {
    s->pDivx311Inf->mv_table = Mp4GetMVdata0;
  }
  else {
    s->pDivx311Inf->mv_table = Mp4GetMVdata1;
  }
  s->pDivx311Inf->esc3_level_length = 0;
  s->pDivx311Inf->esc3_run_length = 0;
  return 0;
}

