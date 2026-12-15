// 功能：功能未能确认；可见对 get_event_311_V1、get_event_311 的调用。
// rea decompile_all
// name: vld_dct_311
// address: 0x1165a8
// body: available
// range: 0x1165a8-0x116b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


event_t vld_dct_311(Mp4Divx311DecState *MP4State,Mp4Stream *ld,short *runs,short *runs_last,
                   short *levels,short *levels_last,item_t *items,int *indices,int intra_chrom)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  event_t eVar6;
  int *indices_local;
  item_t *items_local;
  short *levels_last_local;
  short *levels_local;
  short *runs_last_local;
  short *runs_local;
  Mp4Stream *ld_local;
  Mp4Divx311DecState *MP4State_local;
  event_t e;
  undefined8 local_18;
  s32 local_10;
  int ls;
  int ll;
  
  if (MP4State->pMp4HdrInf->msmpegVersion == 1) {
    eVar6 = get_event_311_V1(ld,items,indices);
    e.level = eVar6.level;
    e.last = eVar6.last;
    e.run = eVar6.run;
  }
  else {
    eVar6 = get_event_311(ld,items,indices);
    e.level = eVar6.level;
    e.last = eVar6.last;
    e.run = eVar6.run;
  }
  if ((e.run < 0) || (e.level < 1)) {
    if (MP4State->pMp4HdrInf->msmpegVersion == 1) {
      if ((e.run < 1) && (e.level < 1)) {
        uVar3 = Mp4Getbits1(ld);
        uVar4 = Mp4Getbits(ld,6);
        e.level = Mp4Getbits(ld,8);
        if ((e.level & 0x80U) != 0) {
          e.level = e.level ^ 0xffffff00;
        }
        local_18 = CONCAT44(uVar4,uVar3);
        local_10 = e.level;
        goto LAB_00116ad0;
      }
    }
    else if ((e.run < 0) && (e.level < 0)) {
      if (MP4State->pMp4HdrInf->msmpegVersion < 4) {
        e.last = Mp4Getbits1(ld);
        e.run = Mp4Getbits(ld,6);
        e.level = Mp4Getbits(ld,8);
        if ((e.level & 0x80U) != 0) {
          e.level = e.level ^ 0xffffff00;
        }
      }
      else {
        e.last = Mp4Getbits1(ld);
        if (MP4State->pDivx311Inf->esc3_level_length == 0) {
          if (MP4State->pMp4HdrInf->quantizer < 8) {
            ll = Mp4Getbits(ld,3);
            if (ll == 0) {
              Mp4Getbits1(ld);
              ll = 8;
            }
          }
          else {
            ll = 2;
            while ((ll < 8 && (iVar2 = Mp4Showbits(ld,1), iVar2 == 0))) {
              ll = ll + 1;
              Mp4Getbits1(ld);
            }
            if (ll < 8) {
              Mp4Getbits1(ld);
            }
          }
          MP4State->pDivx311Inf->esc3_level_length = ll;
          iVar2 = Mp4Getbits(ld,2);
          MP4State->pDivx311Inf->esc3_run_length = iVar2 + 3;
        }
        e.run = Mp4Getbits(ld,MP4State->pDivx311Inf->esc3_run_length);
        iVar2 = Mp4Getbits1(ld);
        e.level = Mp4Getbits(ld,MP4State->pDivx311Inf->esc3_level_length);
        if (iVar2 != 0) {
          e.level = -e.level;
        }
      }
      local_18 = CONCAT44(e.run,e.last);
      local_10 = e.level;
      goto LAB_00116ad0;
    }
    if (e.run < 0) {
      eVar6 = get_event_311(ld,items,indices);
      e.level = eVar6.level;
      if (eVar6.last == 0) {
        iVar2 = (runs[e.level] + 1) - intra_chrom;
      }
      else {
        iVar2 = (runs_last[e.level] + 1) - intra_chrom;
      }
      e.run = eVar6.run + iVar2;
      if ((MP4State->pMp4HdrInf->msmpegVersion < 4) || (MP4State->pMp4HdrInf->derived_mb_type != 3))
      {
        iVar2 = 0;
      }
      else {
        iVar2 = 1;
      }
      iVar5 = Mp4Getbits1(ld);
      if (iVar5 != 0) {
        e.level = -e.level;
      }
      local_18 = CONCAT44(iVar2 + e.run,eVar6.last);
      local_10 = e.level;
    }
    else {
      eVar6 = get_event_311(ld,items,indices);
      if (eVar6.last == 0) {
        sVar1 = levels[eVar6.run];
      }
      else {
        sVar1 = levels_last[eVar6.run];
      }
      e.level = eVar6.level + (int)sVar1;
      iVar2 = Mp4Getbits1(ld);
      if (iVar2 != 0) {
        e.level = -e.level;
      }
      local_18 = eVar6._0_8_;
      local_10 = e.level;
    }
  }
  else {
    iVar2 = Mp4Getbits1(ld);
    if (iVar2 != 0) {
      e.level = -e.level;
    }
    local_18 = CONCAT44(e.run,e.last);
    local_10 = e.level;
  }
LAB_00116ad0:
  eVar6.level = local_10;
  eVar6.last = (undefined4)local_18;
  eVar6.run = local_18._4_4_;
  return eVar6;
}

