// 功能：功能未能确认；可见对 BitStreamWriteOffset、BitStreamFreeBufferSize 的调用。
// rea decompile_all
// name: h264_init_sps_pps
// address: 0x11ba50
// body: available
// range: 0x11ba50-0x11bfe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 h264_init_sps_pps(long param_1)

{
  void *__src;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  
  lVar4 = *(long *)(param_1 + 0x10);
  iVar1 = BitStreamWriteOffset(*(undefined8 *)(param_1 + 0x1378));
  iVar2 = BitStreamFreeBufferSize(*(undefined8 *)(param_1 + 0x1378));
  uVar5 = *(undefined8 *)(param_1 + 0x1660);
  CdcVeEnableVe(*(undefined8 *)(param_1 + 0xf08),*(undefined8 *)(param_1 + 0xf10));
  if (*(long *)(param_1 + 0x160) == 0) {
    uVar6 = cdc_malloc(0x40,"h264_init_sps_pps",0x53d);
    *(undefined8 *)(param_1 + 0x160) = uVar6;
    if (*(long *)(param_1 + 0x160) == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc sps pps buffer failed\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264_init_sps_pps",0x53f);
      }
      return 0xffffffff;
    }
  }
  *(undefined4 *)(lVar4 + 0x18) = 0;
  *(int *)(lVar4 + 0x88) = iVar1 << 3;
  *(int *)(lVar4 + 0x80) = (int)*(undefined8 *)(param_1 + 0x1350);
  *(int *)(lVar4 + 0x84) = (int)*(undefined8 *)(param_1 + 0x1358);
  *(int *)(lVar4 + 0x8c) = (iVar1 + iVar2) * 8;
  *(byte *)(param_1 + 0xf97) = *(byte *)(param_1 + 0xf97) | 0x80;
  *(undefined4 *)(lVar4 + 4) = *(undefined4 *)(param_1 + 0xf94);
  uVar3 = _InitSPS(param_1,lVar4);
  *(undefined4 *)(param_1 + 0x170) = uVar3;
  uVar3 = _InitPPS(param_1,lVar4);
  *(undefined4 *)(param_1 + 0x174) = uVar3;
  *(undefined4 *)(lVar4 + 0x18) = 2;
  *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x174);
  __EncAdapterMemFlushCache
            (uVar5,*(undefined8 *)(param_1 + 0x1368),
             *(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x174));
  if (*(uint *)(param_1 + 0x168) < 0x41) {
    memcpy(*(void **)(param_1 + 0x160),*(void **)(param_1 + 0x1368),
           (ulong)*(uint *)(param_1 + 0x168));
  }
  else if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31msps pps is too long :%d\x1b[0m\n",
           CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264_init_sps_pps",0x55c,
           (ulong)*(uint *)(param_1 + 0x168));
  }
  __EncAdapterMemFlushCache
            (uVar5,*(undefined8 *)(param_1 + 0x1368),
             *(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x174));
  if (**(char **)(param_1 + 0x1378) == '\x01') {
    puVar7 = *(undefined1 **)(param_1 + 0x160);
    if (puVar7 == (undefined1 *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc sps pExtraData failed\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264_init_sps_pps",0x56a);
      }
      return 0xffffffff;
    }
    memset(puVar7,0,0x40);
    lVar4 = *(long *)(*(long *)(param_1 + 0x1378) + 0x38);
    *puVar7 = 1;
    puVar7[1] = 100;
    puVar7[2] = 0;
    puVar7[3] = 0x33;
    puVar7[4] = 0xff;
    puVar7[5] = 1;
    puVar7[6] = (char)((uint)(*(int *)(param_1 + 0x170) + -4) >> 8);
    puVar7[7] = (char)*(undefined4 *)(param_1 + 0x170) + -4;
    __src = (void *)(lVar4 + 4);
    memcpy(puVar7 + 8,__src,(long)(*(int *)(param_1 + 0x170) + -4));
    puVar7 = puVar7 + 8 + (long)*(int *)(param_1 + 0x170) + -4;
    iVar1 = *(int *)(param_1 + 0x170);
    *puVar7 = 1;
    puVar7[1] = (char)((uint)(*(int *)(param_1 + 0x174) + -4) >> 8);
    puVar7[2] = (char)*(undefined4 *)(param_1 + 0x174) + -4;
    memcpy(puVar7 + 3,(void *)((long)__src + (long)iVar1),(long)(*(int *)(param_1 + 0x174) + -4));
    *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x174) + 3;
  }
  CdcVeDisableVe(*(undefined8 *)(param_1 + 0xf08),*(undefined8 *)(param_1 + 0xf10));
  return 0;
}

