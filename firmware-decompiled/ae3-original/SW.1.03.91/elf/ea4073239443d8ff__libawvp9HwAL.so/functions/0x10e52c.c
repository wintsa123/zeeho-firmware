// 功能：功能未能确认；可见对 SwGetBits 的调用。
// rea decompile_all
// name: SetupFrameSizeWithRefs
// address: 0x10e52c
// body: available
// range: 0x10e52c-0x10e837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SetupFrameSizeWithRefs(StrmData *rb,Vp9HwDecode *pVp9HwDec)

{
  u32 uVar1;
  int iVar2;
  bool bVar3;
  u32 uVar4;
  u32 uVar5;
  Vp9HwDecode *pVp9HwDec_local;
  StrmData *rb_local;
  s32 index;
  s32 j;
  s32 tmp;
  u32 prev_height;
  u32 prev_width;
  s32 INVALID_IDX;
  s32 i;
  s32 found;
  
  bVar3 = false;
  pVp9HwDec->resolution_change = 0;
  uVar5 = pVp9HwDec->nWidth;
  uVar1 = pVp9HwDec->nHeight;
  i = 0;
  do {
    if (2 < i) {
LAB_0010e674:
      if (!bVar3) {
        uVar4 = SwGetBits(rb,0x10);
        pVp9HwDec->nWidth = uVar4 + 1;
        uVar4 = SwGetBits(rb,0x10);
        pVp9HwDec->nHeight = uVar4 + 1;
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: here4:dec->width=%d, dec->height=%d\n\n",_abort,"cedarc",
                 "SetupFrameSizeWithRefs",0xce,pVp9HwDec->nWidth,pVp9HwDec->nHeight);
        }
      }
      if (((uVar5 != pVp9HwDec->nWidth) || (uVar1 != pVp9HwDec->nHeight)) &&
         (pVp9HwDec->resolution_change = 1, _GLOBAL_LOG_LEVEL < 4)) {
        printf("%s: %s <%s:%u>: *********here2: dec->resolution_change = 1\n\n",_abort,"cedarc",
               "SetupFrameSizeWithRefs",0xd3);
      }
      uVar5 = SwGetBits(rb,1);
      pVp9HwDec->scaling_active = uVar5;
      if (pVp9HwDec->scaling_active != 0) {
        uVar5 = SwGetBits(rb,0x10);
        pVp9HwDec->scaled_width = uVar5 + 1;
        uVar5 = SwGetBits(rb,0x10);
        pVp9HwDec->scaled_height = uVar5 + 1;
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: scaling_active != 0,scaled_width=%d,scaled_height=%d\n\n",_abort,
                 "cedarc","SetupFrameSizeWithRefs",0xdd,pVp9HwDec->scaled_width,
                 pVp9HwDec->scaled_height);
        }
      }
      return 0;
    }
    uVar4 = SwGetBits(rb,1);
    if (uVar4 != 0) {
      iVar2 = pVp9HwDec->ref_frame_map[pVp9HwDec->active_ref_idx[i]];
      if (iVar2 == -1) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mFailed to decode frame size!!!\n\x1b[0m\n",_FbmDestroy,
                 "cedarc","SetupFrameSizeWithRefs",0xbd);
        }
      }
      else {
        pVp9HwDec->nWidth = pVp9HwDec->pFbmMap[iVar2].nCode_width;
        pVp9HwDec->nHeight = pVp9HwDec->pFbmMap[iVar2].nCode_height;
      }
      bVar3 = true;
      goto LAB_0010e674;
    }
    i = i + 1;
  } while( true );
}

