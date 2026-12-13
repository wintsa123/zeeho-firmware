// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: Vp9ProcessDataLength
// address: 0x10691c
// body: available
// range: 0x10691c-0x106bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106a24 to 0x104d30 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

u32 Vp9ProcessDataLength(u8 *data,u32 size,u8 *n_frames,u32 *realDataLen)

{
  uint uVar1;
  uint uVar2;
  u32 uVar3;
  byte bVar4;
  u32 *realDataLen_local;
  u8 *n_frames_local;
  u32 size_local;
  u8 *data_local;
  u32 idx_sz;
  u32 nbytes;
  u32 marker;
  u8 *idx;
  u8 nFrameNum;
  u32 rd_sz;
  
  *n_frames = '\x01';
  bVar4 = data[size - 1];
  *realDataLen = size;
  if ((bVar4 & 0xe0) == 0xc0) {
    uVar1 = (bVar4 >> 3 & 3) + 1;
    *n_frames = (bVar4 & 7) + 1;
    if (*n_frames != '\x02') {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: here4\n\n",_abort,"cedarc","Vp9ProcessDataLength",0x111);
      }
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar2 = *n_frames * uVar1 + 2;
    if ((uVar2 <= size) && (bVar4 == data[size - uVar2])) {
      idx = data + ((ulong)size - (ulong)uVar2) + 1;
      size_local = size;
      nFrameNum = *n_frames;
      rd_sz = size;
      while (nFrameNum != '\0') {
        if (uVar1 == 2) {
          rd_sz = (u32)*(ushort *)idx;
        }
        else if (uVar1 < 3) {
          if (uVar1 == 1) {
            rd_sz = (u32)*idx;
          }
        }
        else if (uVar1 == 3) {
          rd_sz = (uint)idx[2] << 0x10 | (uint)idx[1] << 8 | (uint)*idx;
        }
        else if (uVar1 == 4) {
          rd_sz = (uint)idx[3] << 0x18 | (uint)idx[2] << 0x10 | (uint)idx[1] << 8 | (uint)*idx;
        }
        idx = idx + uVar1;
        uVar3 = rd_sz;
        if (size_local < rd_sz) {
          uVar3 = size_local;
        }
        realDataLen[(byte)(nFrameNum - 1)] = uVar3;
        size_local = size_local - rd_sz;
        nFrameNum = nFrameNum - 1;
      }
    }
  }
  return 0;
}

