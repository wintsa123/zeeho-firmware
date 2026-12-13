// 功能：功能未能确认；可见对 Vc1RequestBitStreamData、vc1SearchStartcode 的调用。
// rea decompile_all
// name: Vc1FindStartcode
// address: 0x10b20c
// body: available
// range: 0x10b20c-0x10b3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s16 Vc1FindStartcode(Vc1DecodeContext *pVc1Context,Vc1DecodeInfo *pVc1Dec)

{
  uint uVar1;
  s8 sVar2;
  Vc1DecodeInfo *pVc1Dec_local;
  Vc1DecodeContext *pVc1Context_local;
  u8 coverData [7];
  s8 ret;
  u32 remainDataSize;
  u8 searchFlag;
  
  coverData[0] = '\0';
  coverData[1] = '\0';
  coverData[2] = '\0';
  coverData[3] = '\0';
  coverData[4] = '\0';
  coverData[5] = '\0';
  coverData[6] = '\0';
  searchFlag = '\0';
  do {
    while ((pVc1Dec->vbvInfo).vbvDataSize < 0x400) {
      sVar2 = Vc1RequestBitStreamData(pVc1Context,pVc1Dec);
      if (sVar2 != '\0') {
        return (short)sVar2;
      }
    }
    if ((pVc1Dec->vbvInfo).vbvBufEnd < (pVc1Dec->vbvInfo).readPtr + (pVc1Dec->vbvInfo).vbvDataSize)
    {
      uVar1 = ((int)(pVc1Dec->vbvInfo).vbvBufEnd - (int)(pVc1Dec->vbvInfo).readPtr) + 1;
      if (3 < uVar1) {
        searchFlag = vc1SearchStartcode(pVc1Dec,(pVc1Dec->vbvInfo).readPtr,uVar1);
      }
      if (searchFlag == '\0') {
        uVar1 = ((int)(pVc1Dec->vbvInfo).vbvBufEnd - (int)(pVc1Dec->vbvInfo).readPtr) + 1;
        memcpy(coverData,(pVc1Dec->vbvInfo).readPtr,(ulong)uVar1);
        memcpy(coverData + uVar1,(pVc1Dec->vbvInfo).vbvBuf,(ulong)(7 - uVar1));
        searchFlag = vc1SearchStartcode(pVc1Dec,coverData,7);
      }
      if (searchFlag == '\0') {
        searchFlag = vc1SearchStartcode(pVc1Dec,(pVc1Dec->vbvInfo).readPtr,
                                        (pVc1Dec->vbvInfo).vbvDataSize);
      }
    }
    else {
      searchFlag = vc1SearchStartcode(pVc1Dec,(pVc1Dec->vbvInfo).readPtr,
                                      (pVc1Dec->vbvInfo).vbvDataSize);
    }
  } while (searchFlag != '\x01');
  return 0;
}

