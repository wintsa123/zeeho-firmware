// 功能：功能未能确认；可见对 memcpy、MemAdapterGetOpsS 的调用。
// rea decompile_all
// name: e843419@0006_00000056_6f8
// address: 0x110724
// body: available
// range: 0x110724-0x11072b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 e843419_0006_00000056_6f8(uint *param_1)

{
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long unaff_x29;
  
  if (*param_1 < 4) {
    printf("%s: %s <%s:%u>: ++++++++ pVconfig->bGpuBufValid = %d,nGpuAlignStride = %d \n",
           _InitializeVideoDecoder,"awplayer","VideoDecCompSetVideoStreamInfo",0x104,
           (ulong)*(uint *)(*(long *)(unaff_x29 + 0x18) + 0x48),
           (ulong)*(uint *)(*(long *)(unaff_x29 + 0x28) + 0x2f4));
  }
  if (*(long *)(*(long *)(unaff_x29 + 0x28) + 0x278) != 0) {
    free(*(void **)(*(long *)(unaff_x29 + 0x28) + 0x278));
    *(undefined8 *)(*(long *)(unaff_x29 + 0x28) + 0x278) = 0;
    *(undefined4 *)(*(long *)(unaff_x29 + 0x28) + 0x274) = 0;
  }
  memcpy((void *)(*(long *)(unaff_x29 + 0x28) + 0x198),*(void **)(unaff_x29 + 0x18),0xc0);
  lVar2 = *(long *)(unaff_x29 + 0x28);
  puVar5 = *(undefined8 **)(unaff_x29 + 0x20);
  uVar4 = puVar5[1];
  *(undefined8 *)(lVar2 + 600) = *puVar5;
  *(undefined8 *)(lVar2 + 0x260) = uVar4;
  uVar4 = puVar5[3];
  *(undefined8 *)(lVar2 + 0x268) = puVar5[2];
  *(undefined8 *)(lVar2 + 0x270) = uVar4;
  uVar4 = puVar5[5];
  *(undefined8 *)(lVar2 + 0x278) = puVar5[4];
  *(undefined8 *)(lVar2 + 0x280) = uVar4;
  uVar4 = puVar5[7];
  *(undefined8 *)(lVar2 + 0x288) = puVar5[6];
  *(undefined8 *)(lVar2 + 0x290) = uVar4;
  if (0 < *(int *)(*(long *)(unaff_x29 + 0x20) + 0x1c)) {
    pvVar3 = malloc((long)*(int *)(*(long *)(unaff_x29 + 0x20) + 0x1c));
    *(void **)(*(long *)(unaff_x29 + 0x28) + 0x278) = pvVar3;
    if (*(long *)(*(long *)(unaff_x29 + 0x28) + 0x278) == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc video codec specific data fail!\x1b[0m\n",_usleep,
               "awplayer","VideoDecCompSetVideoStreamInfo",0x115);
      }
      return 0xffffffff;
    }
    memcpy(*(void **)(*(long *)(unaff_x29 + 0x28) + 0x278),
           *(void **)(*(long *)(unaff_x29 + 0x20) + 0x20),
           (long)*(int *)(*(long *)(unaff_x29 + 0x20) + 0x1c));
    *(undefined4 *)(*(long *)(unaff_x29 + 0x28) + 0x274) =
         *(undefined4 *)(*(long *)(unaff_x29 + 0x20) + 0x1c);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: pStreamInfo->bSecureStreamFlag = %d\n",_pthread_join,"awplayer",
           "VideoDecCompSetVideoStreamInfo",0x11e,
           (ulong)*(uint *)(*(long *)(unaff_x29 + 0x20) + 0x28));
  }
  if (*(int *)(*(long *)(unaff_x29 + 0x20) + 0x28) == 0) {
    uVar4 = MemAdapterGetOpsS();
    *(undefined8 *)(*(long *)(unaff_x29 + 0x18) + 0x78) = uVar4;
  }
  else {
    uVar4 = SecureMemAdapterGetOpsS();
    *(undefined8 *)(*(long *)(unaff_x29 + 0x18) + 0x78) = uVar4;
  }
  *(uint *)(unaff_x29 + 0x3c) = *(uint *)(*(long *)(unaff_x29 + 0x28) + 0x2f8) & 1;
  if (((((**(int **)(unaff_x29 + 0x20) == 0x116) || (**(int **)(unaff_x29 + 0x20) == 0x115)) ||
       (**(int **)(unaff_x29 + 0x20) == 0x113)) || (**(int **)(unaff_x29 + 0x20) == 0x118)) &&
     (*(int *)(unaff_x29 + 0x3c) == 0)) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: enable afbc mode for 4k\n",_InitializeVideoDecoder,"awplayer",
             "VideoDecCompSetVideoStreamInfo",0x130);
    }
    *(undefined4 *)(*(long *)(unaff_x29 + 0x18) + 0x80) = 1;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: disable afbc mode\n",_InitializeVideoDecoder,"awplayer",
             "VideoDecCompSetVideoStreamInfo",0x135);
    }
    *(undefined4 *)(*(long *)(unaff_x29 + 0x18) + 0x80) = 0;
  }
  uVar1 = InitializeVideoDecoder
                    (*(undefined8 *)(*(long *)(unaff_x29 + 0x28) + 0x158),
                     *(undefined8 *)(unaff_x29 + 0x20),*(undefined8 *)(unaff_x29 + 0x18));
  *(undefined4 *)(unaff_x29 + 0x38) = uVar1;
  if ((*(int *)(unaff_x29 + 0x38) < 0) &&
     (*(undefined4 *)(*(long *)(unaff_x29 + 0x28) + 400) = 1, _GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31mVideoDecCompSetVideoStreamInfo fail\x1b[0m\n",_usleep,
           "awplayer","VideoDecCompSetVideoStreamInfo",0x143);
  }
  return *(undefined4 *)(unaff_x29 + 0x38);
}

