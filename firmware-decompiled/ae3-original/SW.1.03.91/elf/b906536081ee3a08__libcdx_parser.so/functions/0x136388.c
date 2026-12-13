// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: CdxMovSetStream
// address: 0x136388
// body: available
// range: 0x136388-0x1366df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 CdxMovSetStream(CdxMovParser *p)

{
  void *pvVar1;
  CdxMovParser *p_local;
  VirCacheContext *vc;
  MOVContext *c;
  
  pvVar1 = p->privData;
  *(undefined4 *)
   (*(long *)((long)pvVar1 + ((long)(int)(uint)*(ushort *)((long)pvVar1 + 0x19c) + 0x28) * 8) + 0x18
   ) = *(undefined4 *)
        (*(long *)((long)pvVar1 + ((long)(int)(uint)*(ushort *)((long)pvVar1 + 0x19c) + 0x28) * 8) +
        0x14);
  if (*(int *)(*(long *)((long)pvVar1 +
                        ((long)(int)(uint)*(ushort *)((long)pvVar1 + 0x19c) + 0x28) * 8) + 0x14) ==
      1) {
    *(int *)(*(long *)((long)pvVar1 +
                      ((long)(int)(uint)*(ushort *)((long)pvVar1 + 0x19c) + 0x28) * 8) + 0x14) =
         *(int *)(*(long *)((long)pvVar1 +
                           ((long)(int)(uint)*(ushort *)((long)pvVar1 + 0x19c) + 0x28) * 8) + 0x14)
         + *(int *)(*(long *)((long)pvVar1 +
                             ((long)(int)(uint)*(ushort *)((long)pvVar1 + 0x19c) + 0x28) * 8) +
                   0x188);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: == stss_size: %d\n",_pthread_join,"awplayer","CdxMovSetStream",0x18d,
           *(int *)(*(long *)((long)pvVar1 +
                             ((long)(int)(uint)*(ushort *)((long)pvVar1 + 0x19c) + 0x28) * 8) + 0x14
                   ));
  }
  *(undefined4 *)((long)pvVar1 + 400) =
       *(undefined4 *)
        (*(long *)((long)pvVar1 + ((long)(int)(uint)*(ushort *)((long)pvVar1 + 0x19c) + 0x28) * 8) +
        0xf8);
  *(undefined4 *)((long)pvVar1 + 0x194) =
       *(undefined4 *)
        (*(long *)((long)pvVar1 + ((long)(int)(uint)*(ushort *)((long)pvVar1 + 0x19e) + 0x28) * 8) +
        0xf8);
  *(undefined4 *)((long)pvVar1 + 0x198) =
       *(undefined4 *)
        (*(long *)((long)pvVar1 + ((long)(int)(uint)*(ushort *)((long)pvVar1 + 0x1a0) + 0x28) * 8) +
        0xf8);
  if ((*(short *)((long)pvVar1 + 0x1a4) != 0) &&
     (*(int *)((long)pvVar1 + 0x1c0) <
      *(int *)(*(long *)((long)pvVar1 +
                        ((long)(int)(uint)*(ushort *)((long)pvVar1 + 0x19e) + 0x28) * 8) + 0xf4))) {
    *(undefined4 *)((long)pvVar1 + 0x1c0) =
         *(undefined4 *)
          (*(long *)((long)pvVar1 + ((long)(int)(uint)*(ushort *)((long)pvVar1 + 0x19e) + 0x28) * 8)
          + 0xf4);
  }
  p->totalTime = *(cdx_uint32 *)((long)pvVar1 + 0x1c0);
  if (p->totalTime < *(uint *)((long)pvVar1 + 0xb0)) {
    p->totalTime = *(cdx_uint32 *)((long)pvVar1 + 0xb0);
  }
  if (p->totalTime < *(uint *)((long)pvVar1 + 0xa0)) {
    p->totalTime = *(cdx_uint32 *)((long)pvVar1 + 0xa0);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: mvhd = %d, \n",_pthread_join,"awplayer","CdxMovSetStream",0x1a0,
           *(int *)((long)pvVar1 + 0xb0));
  }
  if (*(uint *)(*(long *)((long)pvVar1 +
                         ((long)(int)(uint)*(ushort *)((long)pvVar1 + 0x19c) + 0x28) * 8) + 0x14) <
      2) {
    p->hasIdx = 0;
  }
  else {
    p->hasIdx = 1;
  }
  if (*(int *)((long)pvVar1 + 0x84) != 0) {
    p->hasIdx = 1;
  }
  return 0;
}

