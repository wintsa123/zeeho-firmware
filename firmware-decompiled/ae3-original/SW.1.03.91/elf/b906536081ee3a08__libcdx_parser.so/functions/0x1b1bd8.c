// 功能：功能未能确认；可见对 CdxStreamSeek、MpgStatusInitParamsProcess 的调用。
// rea decompile_all
// name: MpgStatusSelectSuitPts
// address: 0x1b1bd8
// body: available
// range: 0x1b1bd8-0x1b1fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_uint8 MpgStatusSelectSuitPts(CdxMpgParserT *MpgParser)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  void *pvVar4;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 abs_diff_pts;
  cdx_int32 diff_pts;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint8 result;
  cdx_int64 seek_pos;
  
  pvVar4 = MpgParser->pMpgParserContext;
  uVar3 = *(int *)((long)pvVar4 + 0x1d0) - *(int *)((long)pvVar4 + 0x7734);
  uVar1 = -uVar3;
  if (-1 < (int)uVar3) {
    uVar1 = uVar3;
  }
  if (0x1d < *(byte *)((long)pvVar4 + 0x77a1)) {
    *(undefined4 *)((long)pvVar4 + 0x77c4) = 1;
    return '\0';
  }
  if (uVar1 < 0x3e9) {
    *(undefined4 *)((long)pvVar4 + 0x77c4) = 1;
    result = '\0';
  }
  else {
    if (*(int *)((long)pvVar4 + 0x7700) == 0) {
      seek_pos = 0x8000;
    }
    else {
      lVar2 = 0;
      if ((ulong)*(uint *)((long)pvVar4 + 0x7700) != 0) {
        lVar2 = *(long *)((long)pvVar4 + 0x76b8) / (long)(ulong)*(uint *)((long)pvVar4 + 0x7700);
      }
      seek_pos = lVar2 * (ulong)uVar1;
    }
    if ((int)uVar3 < 1) {
      *(undefined8 *)((long)pvVar4 + 0x76d8) = *(undefined8 *)((long)pvVar4 + 0x76c0);
      if (*(int *)((long)pvVar4 + 0x1d0) == *(int *)((long)pvVar4 + 0x773c)) {
        *(undefined4 *)((long)pvVar4 + 0x77c4) = 1;
        return '\0';
      }
      if (*(long *)((long)pvVar4 + 0x76c0) + seek_pos < *(long *)((long)pvVar4 + 0x76b8)) {
        *(long *)((long)pvVar4 + 0x76c0) = *(long *)((long)pvVar4 + 0x76c0) + seek_pos;
      }
      else {
        *(long *)((long)pvVar4 + 0x76c0) =
             *(long *)((long)pvVar4 + 0x76c0) +
             (*(long *)((long)pvVar4 + 0x76b8) - *(long *)((long)pvVar4 + 0x76c0)) / 2;
      }
    }
    else {
      *(undefined8 *)((long)pvVar4 + 0x76d0) = *(undefined8 *)((long)pvVar4 + 0x76c0);
      if (*(int *)((long)pvVar4 + 0x1d0) == *(int *)((long)pvVar4 + 0x7740)) {
        *(undefined4 *)((long)pvVar4 + 0x77c4) = 1;
        return '\0';
      }
      if (seek_pos < *(long *)((long)pvVar4 + 0x76c0)) {
        *(long *)((long)pvVar4 + 0x76c0) = *(long *)((long)pvVar4 + 0x76c0) - seek_pos;
      }
      else {
        *(long *)((long)pvVar4 + 0x76c0) = *(long *)((long)pvVar4 + 0x76c0) / 2;
      }
    }
    if ((*(long *)((long)pvVar4 + 0x76c0) < 1) ||
       (*(long *)((long)pvVar4 + 0x76b8) <= *(long *)((long)pvVar4 + 0x76c0))) {
      result = '\x02';
    }
    else if (((*(int *)((long)pvVar4 + 0x76e8) < 1) || (-1 < (int)uVar3)) &&
            ((-1 < *(int *)((long)pvVar4 + 0x76e8) || ((int)uVar3 < 1)))) {
      CdxStreamSeek(*(CdxStreamT **)((long)pvVar4 + 0x76b0),*(cdx_int64 *)((long)pvVar4 + 0x76c0),0)
      ;
      MpgStatusInitParamsProcess(MpgParser);
      *(uint *)((long)pvVar4 + 0x76e8) = uVar3;
      result = '\x01';
      *(char *)((long)pvVar4 + 0x77a1) = *(char *)((long)pvVar4 + 0x77a1) + '\x01';
    }
    else {
      if ((int)uVar3 < 0) {
        *(undefined8 *)((long)pvVar4 + 0x76d8) = *(undefined8 *)((long)pvVar4 + 0x76c0);
      }
      else {
        *(undefined8 *)((long)pvVar4 + 0x76d0) = *(undefined8 *)((long)pvVar4 + 0x76c0);
      }
      *(long *)((long)pvVar4 + 0x76c0) =
           (*(long *)((long)pvVar4 + 0x76d8) + *(long *)((long)pvVar4 + 0x76d0)) / 2;
      CdxStreamSeek(*(CdxStreamT **)((long)pvVar4 + 0x76b0),*(cdx_int64 *)((long)pvVar4 + 0x76c0),0)
      ;
      MpgStatusInitParamsProcess(MpgParser);
      *(uint *)((long)pvVar4 + 0x76e8) = uVar3;
      result = '\x01';
      *(char *)((long)pvVar4 + 0x77a1) = *(char *)((long)pvVar4 + 0x77a1) + '\x01';
    }
  }
  return result;
}

