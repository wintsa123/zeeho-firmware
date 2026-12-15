// 功能：功能未能确认；可见对 AlreadyUsedInputBuffer、ReturnOneAllocInputBuffer 的调用。
// rea decompile_all
// name: VideoEncodeCompInputBuffer
// address: 0x1070ec
// body: available
// range: 0x1070ec-0x107523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 996315a0593c5ff80a547ecaf31de8cf0c85d102e7fb704616352cd52e56a2ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t VideoEncodeCompInputBuffer(VideoEncodeComp *v,VideoInputBuffer_conflict *buf)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int32_t iVar4;
  VideoInputBuffer_conflict *buf_local;
  VideoEncodeComp *v_local;
  VencInputBuffer inputBufferReturn;
  VencInputBuffer inputBuffer;
  int32_t nAlignH;
  int32_t nAlignW;
  int32_t ret;
  uint sizeY;
  EncodeCompContex *p;
  
  if ((buf == (VideoInputBuffer_conflict *)0x0) &&
     ((((*(int *)((long)v + 0x1c) != 0 && (lRam0000000000000028 == 0)) &&
       (lRam0000000000000020 == 0)) ||
      ((*(int *)((long)v + 0x1c) == 0 && (lRam0000000000000000 == 0)))))) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31minput buffer failed\x1b[0m\n",_VideoEncUnInit,"awplayer",
             "VideoEncodeCompInputBuffer",0x32e);
    }
    return -1;
  }
  uVar1 = *(int *)(v + 0x1e) * *(int *)((long)v + 0xf4);
  memset(&inputBuffer,0,0x170);
  if (*(int *)((long)v + 0x1c) == 0) {
    inputBuffer.nID = buf->nID;
    inputBuffer.nPts = buf->nPts;
    inputBuffer.nFlag = 0;
    inputBuffer.pAddrPhyY = buf->pAddrPhyY;
    inputBuffer.pAddrPhyC = buf->pAddrPhyC;
    inputBuffer.bEnableCorp = 0;
    inputBuffer.sCropInfo.nLeft = 0xf0;
    inputBuffer.sCropInfo.nTop = 0xf0;
    inputBuffer.sCropInfo.nWidth = 0xf0;
    inputBuffer.sCropInfo.nHeight = 0xf0;
  }
  else {
    if (buf->nLen != (int)(uVar1 * 3) / 2) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31minput buf length not right\x1b[0m\n",_VideoEncUnInit,
               "awplayer","VideoEncodeCompInputBuffer",0x33c);
      }
      return -1;
    }
    iVar3 = AlreadyUsedInputBuffer(v[0x1a],&inputBufferReturn);
    if (iVar3 == 0) {
      ReturnOneAllocInputBuffer(v[0x1a],&inputBufferReturn);
    }
    iVar3 = GetOneAllocInputBuffer(v[0x1a],&inputBuffer);
    if (iVar3 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mGetOneAllocInputBuffer failed\x1b[0m\n",_VideoEncUnInit,
               "awplayer","VideoEncodeCompInputBuffer",0x349);
      }
      return -1;
    }
    inputBuffer.nPts = buf->nPts;
    inputBuffer.nFlag = 0;
    memcpy(inputBuffer.pAddrVirY,buf->pData,(ulong)uVar1);
    if ((*(int *)(v + 0x1f) == 2) || (*(int *)(v + 0x1f) == 3)) {
      memcpy(inputBuffer.pAddrVirC,buf->pData + uVar1,(ulong)(uVar1 >> 2));
      iVar2 = (*(int *)(v + 0x1e) + 0xfU & 0xfffffff0) *
              (*(int *)((long)v + 0xf4) + 0xfU & 0xfffffff0);
      iVar3 = iVar2 + 3;
      if (-1 < iVar2) {
        iVar3 = iVar2;
      }
      memcpy(inputBuffer.pAddrVirC + (iVar3 >> 2),buf->pData + (ulong)uVar1 + (ulong)(uVar1 >> 2),
             (ulong)(uVar1 >> 2));
    }
    else {
      memcpy(inputBuffer.pAddrVirC,buf->pData + uVar1,(ulong)(uVar1 >> 1));
    }
    inputBuffer.bEnableCorp = 0;
    inputBuffer.sCropInfo.nLeft = 0xf0;
    inputBuffer.sCropInfo.nTop = 0xf0;
    inputBuffer.sCropInfo.nWidth = 0xf0;
    inputBuffer.sCropInfo.nHeight = 0xf0;
    FlushCacheAllocInputBuffer(v[0x1a],&inputBuffer);
  }
  iVar3 = AddOneInputBuffer(v[0x1a],&inputBuffer);
  if (iVar3 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m AddOneInputBuffer failed\x1b[0m\n",_VideoEncUnInit,
             "awplayer","VideoEncodeCompInputBuffer",0x37a);
    }
    iVar4 = -1;
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}

