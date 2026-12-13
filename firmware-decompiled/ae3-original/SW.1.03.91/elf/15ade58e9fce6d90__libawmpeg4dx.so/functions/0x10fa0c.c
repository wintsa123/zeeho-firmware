// 功能：功能未能确认；可见对 Mp4Getbits、Mp4Getbits1 的调用。
// rea decompile_all
// name: msmpeg4_decode_picture_header
// address: 0x10fa0c
// body: available
// range: 0x10fa0c-0x110263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 msmpeg4_decode_picture_header(Mp4Stream *ld,Mp4Divx311DecState *s)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  s32 sVar4;
  Mp4HeaderInf *pMVar5;
  Mp4Divx311DecState *s_local;
  Mp4Stream *ld_local;
  s32 code;
  s32 start_code;
  
  if (s->pMp4HdrInf->msmpegVersion == 1) {
    iVar2 = Mp4Getbits(ld,0x10);
    uVar3 = Mp4Getbits(ld,0x10);
    if ((iVar2 << 0x10 | uVar3) != 0x100) {
      return -1;
    }
    Mp4Getbits(ld,5);
  }
  sVar4 = Mp4Getbits(ld,2);
  pMVar5 = s->pMp4HdrInf;
  pMVar5->picture_coding_type = sVar4;
  s->pMp4HdrInf->prediction_type = (u8)pMVar5->picture_coding_type;
  sVar4 = Mp4Getbits(ld,5);
  s->pMp4HdrInf->vop_quant = sVar4;
  s->pMp4HdrInf->quantizer = (u8)s->pMp4HdrInf->vop_quant;
  if (s->pMp4HdrInf->prediction_type == '\0') {
    iVar2 = Mp4Getbits(ld,5);
    if (s->pMp4HdrInf->msmpegVersion == 1) {
      s->pDivx311Inf->slice_height = iVar2;
    }
    else {
      iVar1 = 0;
      if (iVar2 + -0x16 != 0) {
        iVar1 = s->mb_height / (iVar2 + -0x16);
      }
      s->pDivx311Inf->slice_height = iVar1;
    }
    iVar2 = s->pMp4HdrInf->msmpegVersion;
    if (iVar2 == 3) {
      sVar4 = Mp4Getbits1(ld);
      s->pDivx311Inf->rl_chroma_table_index = sVar4;
      if (s->pDivx311Inf->rl_chroma_table_index != 0) {
        iVar2 = Mp4Getbits1(ld);
        s->pDivx311Inf->rl_chroma_table_index = iVar2 + s->pDivx311Inf->rl_chroma_table_index;
      }
      sVar4 = Mp4Getbits1(ld);
      s->pDivx311Inf->rl_table_index = sVar4;
      if (s->pDivx311Inf->rl_table_index != 0) {
        iVar2 = Mp4Getbits1(ld);
        s->pDivx311Inf->rl_table_index = iVar2 + s->pDivx311Inf->rl_table_index;
      }
      sVar4 = Mp4Getbits1(ld);
      s->pDivx311Inf->dc_table_index = sVar4;
    }
    else if (iVar2 < 4) {
      if (0 < iVar2) {
        s->pDivx311Inf->rl_chroma_table_index = 2;
        s->pDivx311Inf->rl_table_index = 2;
        s->pDivx311Inf->ac_intra_chrom_table = Mp4VldIntraDct11Chrom;
        s->pDivx311Inf->ac_intra_lum_table = Mp4VldIntraDct11Lum;
      }
    }
    else if (iVar2 == 4) {
      Mp4Getbits(ld,5);
      iVar2 = Mp4Getbits(ld,0xb);
      s->pDivx311Inf->bit_rate = iVar2 << 10;
      sVar4 = Mp4Getbits1(ld);
      s->pMp4HdrInf->switch_rounding = sVar4;
      if (s->pDivx311Inf->bit_rate < 0xc801) {
        s->pDivx311Inf->per_mb_rl_table = 0;
      }
      else {
        sVar4 = Mp4Getbits1(ld);
        s->pDivx311Inf->per_mb_rl_table = sVar4;
      }
      if (s->pDivx311Inf->per_mb_rl_table == 0) {
        sVar4 = Mp4Getbits1(ld);
        s->pDivx311Inf->rl_chroma_table_index = sVar4;
        if (s->pDivx311Inf->rl_chroma_table_index != 0) {
          iVar2 = Mp4Getbits1(ld);
          s->pDivx311Inf->rl_chroma_table_index = iVar2 + s->pDivx311Inf->rl_chroma_table_index;
        }
        sVar4 = Mp4Getbits1(ld);
        s->pDivx311Inf->rl_table_index = sVar4;
        if (s->pDivx311Inf->rl_table_index != 0) {
          iVar2 = Mp4Getbits1(ld);
          s->pDivx311Inf->rl_table_index = iVar2 + s->pDivx311Inf->rl_table_index;
        }
      }
      sVar4 = Mp4Getbits1(ld);
      s->pDivx311Inf->dc_table_index = sVar4;
      s->pDivx311Inf->inter_intra_pred = 0;
    }
    s->pMp4HdrInf->rounding_type = '\x01';
  }
  else {
    iVar2 = s->pMp4HdrInf->msmpegVersion;
    if (iVar2 == 3) {
      sVar4 = Mp4Getbits1(ld);
      s->pMp4HdrInf->has_skips = sVar4;
      sVar4 = Mp4Getbits1(ld);
      s->pDivx311Inf->rl_table_index = sVar4;
      if (s->pDivx311Inf->rl_table_index != 0) {
        iVar2 = Mp4Getbits1(ld);
        s->pDivx311Inf->rl_table_index = iVar2 + s->pDivx311Inf->rl_table_index;
      }
      s->pDivx311Inf->rl_chroma_table_index = s->pDivx311Inf->rl_table_index;
      sVar4 = Mp4Getbits1(ld);
      s->pDivx311Inf->dc_table_index = sVar4;
      sVar4 = Mp4Getbits1(ld);
      s->pDivx311Inf->mv_table_index = sVar4;
    }
    else if (iVar2 < 4) {
      if (0 < iVar2) {
        if (s->pMp4HdrInf->msmpegVersion == 1) {
          s->pMp4HdrInf->has_skips = 1;
        }
        else {
          sVar4 = Mp4Getbits1(ld);
          s->pMp4HdrInf->has_skips = sVar4;
        }
        s->pDivx311Inf->rl_table_index = 2;
        s->pDivx311Inf->rl_chroma_table_index = 2;
        s->pDivx311Inf->dc_table_index = 0;
        s->pDivx311Inf->mv_table_index = 0;
        s->pDivx311Inf->ac_inter_table = Mp4VldInterDct11;
        s->pDivx311Inf->ac_intra_chrom_table = Mp4VldIntraDct11Chrom;
        s->pDivx311Inf->ac_intra_lum_table = Mp4VldIntraDct11Lum;
      }
    }
    else if (iVar2 == 4) {
      sVar4 = Mp4Getbits1(ld);
      s->pMp4HdrInf->has_skips = sVar4;
      if (s->pDivx311Inf->bit_rate < 0xc801) {
        s->pDivx311Inf->per_mb_rl_table = 0;
      }
      else {
        sVar4 = Mp4Getbits1(ld);
        s->pDivx311Inf->per_mb_rl_table = sVar4;
      }
      if (s->pDivx311Inf->per_mb_rl_table == 0) {
        sVar4 = Mp4Getbits1(ld);
        s->pDivx311Inf->rl_table_index = sVar4;
        if (s->pDivx311Inf->rl_table_index != 0) {
          iVar2 = Mp4Getbits1(ld);
          s->pDivx311Inf->rl_table_index = iVar2 + s->pDivx311Inf->rl_table_index;
        }
        s->pDivx311Inf->rl_chroma_table_index = s->pDivx311Inf->rl_table_index;
      }
      sVar4 = Mp4Getbits1(ld);
      s->pDivx311Inf->dc_table_index = sVar4;
      sVar4 = Mp4Getbits1(ld);
      s->pDivx311Inf->mv_table_index = sVar4;
      if (((int)((uint)s->pMp4HdrInf->width * (uint)s->pMp4HdrInf->height) < 0x12c00) &&
         (s->pDivx311Inf->bit_rate < 0x20001)) {
        sVar4 = 1;
      }
      else {
        sVar4 = 0;
      }
      s->pDivx311Inf->inter_intra_pred = sVar4;
    }
    if (s->pMp4HdrInf->switch_rounding == 0) {
      s->pMp4HdrInf->rounding_type = '\0';
    }
    else {
      s->pMp4HdrInf->rounding_type = s->pMp4HdrInf->rounding_type ^ 1;
    }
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

