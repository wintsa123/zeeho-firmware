// 功能：功能未能确认；可见对 swap、shortsort 的调用。
// rea decompile_all
// name: qsort_vp6
// address: 0x104b70
// body: available
// range: 0x104b70-0x104fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void qsort_vp6(void *base,s32 num,s32 width,_func_s32_void_ptr_void_ptr *comp)

{
  int iVar1;
  s32 sVar2;
  _func_s32_void_ptr_void_ptr *comp_local;
  s32 width_local;
  s32 num_local;
  void *base_local;
  u8 *histk [62];
  u8 *lostk [62];
  s32 nSize;
  s32 nStkPtr;
  u8 *nHightGuy;
  u8 *nLowGuy;
  u8 *nMid;
  u8 *nHight;
  u8 *nLow;
  
  if ((num < 2) || (width == 0)) {
    return;
  }
  nStkPtr = 0;
  nHight = (u8 *)((long)base + (long)((num + -1) * width));
  nLow = base;
LAB_00104bd0:
  iVar1 = 0;
  if ((long)width != 0) {
    iVar1 = (int)(((long)nHight - (long)nLow) / (long)width);
  }
  if (8 < iVar1 + 1) {
    nMid = nLow + ((iVar1 + 1) / 2) * width;
    sVar2 = (*comp)(nLow,nMid);
    if (0 < sVar2) {
      swap(nLow,nMid,width);
    }
    sVar2 = (*comp)(nLow,nHight);
    if (0 < sVar2) {
      swap(nLow,nHight,width);
    }
    sVar2 = (*comp)(nMid,nHight);
    if (0 < sVar2) {
      swap(nMid,nHight,width);
    }
    nHightGuy = nHight;
    nLowGuy = nLow;
joined_r0x00104cd0:
    if (nLowGuy < nMid) goto LAB_00104cd4;
    goto LAB_00104d0c;
  }
  shortsort(nLow,nHight,width,comp);
  goto LAB_00104f58;
LAB_00104cd4:
  nLowGuy = nLowGuy + width;
  sVar2 = (*comp)(nLowGuy,nMid);
  if (sVar2 < 1) goto joined_r0x00104cd0;
LAB_00104d0c:
  if (nMid <= nLowGuy) {
    do {
      nLowGuy = nLowGuy + width;
      sVar2 = (*comp)(nLowGuy,nMid);
      if (0 < sVar2) break;
    } while (nLowGuy <= nHight);
  }
  do {
    nHightGuy = nHightGuy + -(long)width;
    sVar2 = (*comp)(nHightGuy,nMid);
    if (sVar2 < 1) break;
  } while (nMid < nHightGuy);
  if (nLowGuy <= nHightGuy) {
    swap(nLowGuy,nHightGuy,width);
    if (nHightGuy == nMid) {
      nMid = nLowGuy;
    }
    goto joined_r0x00104cd0;
  }
  nHightGuy = nHightGuy + width;
  do {
    if (nHightGuy <= nMid) break;
    nHightGuy = nHightGuy + -(long)width;
    sVar2 = (*comp)(nHightGuy,nMid);
  } while (sVar2 == 0);
  if (nHightGuy <= nMid) {
    do {
      nHightGuy = nHightGuy + -(long)width;
      sVar2 = (*comp)(nHightGuy,nMid);
      if (sVar2 != 0) break;
    } while (nLow < nHightGuy);
  }
  if ((long)nHightGuy - (long)nLow < (long)nHight - (long)nLowGuy) {
    if (nLowGuy < nHight) {
      histk[nStkPtr] = nHight;
      lostk[nStkPtr] = nLowGuy;
      nStkPtr = nStkPtr + 1;
    }
    if (nLow < nHightGuy) {
      nHight = nHightGuy;
      goto LAB_00104bd0;
    }
  }
  else {
    if (nLow < nHightGuy) {
      histk[nStkPtr] = nHightGuy;
      lostk[nStkPtr] = nLow;
      nStkPtr = nStkPtr + 1;
    }
    if (nLowGuy < nHight) {
      nLow = nLowGuy;
      goto LAB_00104bd0;
    }
  }
LAB_00104f58:
  nStkPtr = nStkPtr + -1;
  if (nStkPtr < 0) {
    return;
  }
  nLow = lostk[nStkPtr];
  nHight = histk[nStkPtr];
  goto LAB_00104bd0;
}

