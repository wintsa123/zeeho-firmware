// 功能：功能未能确认；可见对 HevcGetOneBitNormal、HevcGetNBitsNormal 的调用。
// rea decompile_all
// name: HevcParserGetNaluType
// address: 0x114b80
// body: available
// range: 0x114b80-0x114d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcParserGetNaluType(HevcContex *pHevcDec)

{
  GetBitContext *gb_00;
  u32 uVar1;
  uint uVar2;
  HevcNaluType HVar3;
  u32 uVar4;
  HevcContex *pHevcDec_local;
  s32 nTemp;
  s32 nNuhLayerId;
  GetBitContext *gb;
  
  gb_00 = &pHevcDec->getBit;
  uVar1 = HevcGetOneBitNormal(gb_00);
  if (uVar1 == 0) {
    HVar3 = HevcGetNBitsNormal(gb_00,6);
    pHevcDec->eNaluType = HVar3;
    uVar1 = HevcGetNBitsNormal(gb_00,6);
    uVar4 = HevcGetNBitsNormal(gb_00,3);
    pHevcDec->nTemporalId = uVar4 - 1;
    pHevcDec->nNuhLayerId = uVar1;
    if (pHevcDec->nTemporalId < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder error. nuh_temporal_id_plus1 < 0 \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcParserGetNaluType",0xf3);
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: nal_unit_type: %d, nuh_layer_id: %dtemporal_id: %d\n",
               ___gmon_start__,"cedarc","HevcParserGetNaluType",0xf5,pHevcDec->eNaluType,uVar1,
               pHevcDec->nTemporalId);
      }
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = (uint)(uVar1 == 0);
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder error. forbidden_zero_bit != 0 \x1b[0m\n",
             _FbmDestroy,"cedarc","HevcParserGetNaluType",0xea);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

