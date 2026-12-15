// 功能：功能未能确认；可见对 FbmReturnBuffer、Vc1CheckReturnBuffer 的调用。
// rea decompile_all
// name: Vc1FlushPictures
// address: 0x109e10
// body: available
// range: 0x109e10-0x10a123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vc1FlushPictures(Vc1DecodeContext *pVc1Context)

{
  bool bVar1;
  s32 sVar2;
  void *pvVar3;
  Vc1DecodeContext *pVc1Context_local;
  VideoPicture *pReturnBuffer [8];
  Vc1DecodeInfo *pVc1Dec;
  s32 validReturnPicNum;
  s32 i;
  
  validReturnPicNum = 0;
  pReturnBuffer[0] = (VideoPicture *)0x0;
  pReturnBuffer[1] = (VideoPicture *)0x0;
  pReturnBuffer[2] = (VideoPicture *)0x0;
  pReturnBuffer[3] = (VideoPicture *)0x0;
  pReturnBuffer[4] = (VideoPicture *)0x0;
  pReturnBuffer[5] = (VideoPicture *)0x0;
  pReturnBuffer[6] = (VideoPicture *)0x0;
  pReturnBuffer[7] = (VideoPicture *)0x0;
  pvVar3 = pVc1Context->pVc1Dec;
  if ((((*(char *)((long)pvVar3 + 0x62) == '\x01') || (*(char *)((long)pvVar3 + 0x66) == '\x01')) ||
      (*(char *)((long)pvVar3 + 100) == '\x01')) || (*(char *)((long)pvVar3 + 0x65) == '\x01')) {
    if (*(long *)((long)pvVar3 + 0x14c8) != 0) {
      bVar1 = *(int *)((long)pvVar3 + 0x14e8) != 1;
      if (bVar1) {
        pReturnBuffer[0] = *(VideoPicture **)((long)pvVar3 + 0x14c8);
        FbmReturnBuffer(pVc1Context->pFbmScaleDown,*(undefined8 *)((long)pvVar3 + 0x14c8),1);
      }
      validReturnPicNum = (s32)bVar1;
      *(undefined8 *)((long)pvVar3 + 0x14c8) = 0;
    }
    sVar2 = Vc1CheckReturnBuffer
                      (pReturnBuffer,*(VideoPicture **)((long)pvVar3 + 0x14a0),validReturnPicNum);
    for (i = 1; i < sVar2; i = i + 1) {
      FbmReturnBuffer(pVc1Context->pFbmScaleDown,pReturnBuffer[i],0);
    }
    sVar2 = Vc1CheckReturnBuffer(pReturnBuffer,*(VideoPicture **)((long)pvVar3 + 0x14b0),0);
    sVar2 = Vc1CheckReturnBuffer(pReturnBuffer,*(VideoPicture **)((long)pvVar3 + 0x14b8),sVar2);
    sVar2 = Vc1CheckReturnBuffer(pReturnBuffer,*(VideoPicture **)((long)pvVar3 + 0x14a8),sVar2);
    for (i = 0; i < sVar2; i = i + 1) {
      FbmReturnBuffer(pVc1Context->pFbm,pReturnBuffer[i],0);
    }
  }
  else {
    if (*(long *)((long)pvVar3 + 0x14b8) != 0) {
      pReturnBuffer[0] = *(VideoPicture **)((long)pvVar3 + 0x14b8);
      FbmReturnBuffer(pVc1Context->pFbm,*(undefined8 *)((long)pvVar3 + 0x14b8),
                      *(int *)((long)pvVar3 + 0x14e8) != 1);
      *(undefined8 *)((long)pvVar3 + 0x14b8) = 0;
    }
    sVar2 = Vc1CheckReturnBuffer(pReturnBuffer,*(VideoPicture **)((long)pvVar3 + 0x14b0),1);
    sVar2 = Vc1CheckReturnBuffer(pReturnBuffer,*(VideoPicture **)((long)pvVar3 + 0x1498),sVar2);
    sVar2 = Vc1CheckReturnBuffer(pReturnBuffer,*(VideoPicture **)((long)pvVar3 + 0x14a8),sVar2);
    for (i = 1; i < sVar2; i = i + 1) {
      FbmReturnBuffer(pVc1Context->pFbm,pReturnBuffer[i],0);
    }
  }
  *(undefined8 *)((long)pvVar3 + 0x14b0) = 0;
  *(undefined8 *)((long)pvVar3 + 0x1498) = 0;
  *(undefined8 *)((long)pvVar3 + 0x14a8) = 0;
  *(undefined8 *)((long)pvVar3 + 0x14b8) = 0;
  *(undefined8 *)((long)pvVar3 + 0x14c8) = 0;
  *(undefined8 *)((long)pvVar3 + 0x14c0) = 0;
  *(undefined8 *)((long)pvVar3 + 0x14a0) = 0;
  return;
}

