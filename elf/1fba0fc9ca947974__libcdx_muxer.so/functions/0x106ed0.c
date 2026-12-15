// 功能：初始化 Mov。
// rea decompile_all
// name: initMov
// address: 0x106ed0
// body: available
// range: 0x106ed0-0x10728f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int initMov(Mp4MuxContext *impl)

{
  int iVar1;
  void *__s;
  void *pvVar2;
  cdx_int8 *pcVar3;
  Mp4MuxContext *impl_local;
  MuxMOVContext *mov;
  
  __s = malloc(0x6c0);
  if (__s == (void *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mMp4MuxContext->mux_mov malloc failed\n\x1b[0m\n",
             _pthread_cond_wait,"awplayer","initMov",0x26);
    }
    iVar1 = -1;
  }
  else {
    memset(__s,0,0x6c0);
    pvVar2 = malloc(0x20000);
    *(void **)((long)__s + 0x280) = pvVar2;
    if (*(long *)((long)__s + 0x280) == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmov->cache_keyframe_ptr malloc failed\n\x1b[0m\n",
               _pthread_cond_wait,"awplayer","initMov",0x2d);
      }
      free(__s);
      iVar1 = -2;
    }
    else {
      pcVar3 = malloc(0x82000);
      impl->mov_inf_cache = pcVar3;
      if (impl->mov_inf_cache == (cdx_int8 *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mMp4MuxContext->mov_inf_cache malloc failed\n\x1b[0m\n",
                 _pthread_cond_wait,"awplayer","initMov",0x34);
        }
        free(*(void **)((long)__s + 0x280));
        free(__s);
        iVar1 = -3;
      }
      else {
        *(cdx_int8 **)((long)__s + 0x1f8) = impl->mov_inf_cache;
        *(undefined8 *)((long)__s + 0x238) = *(undefined8 *)((long)__s + 0x1f8);
        *(undefined8 *)((long)__s + 0x178) = *(undefined8 *)((long)__s + 0x238);
        *(long *)((long)__s + 0x200) = *(long *)((long)__s + 0x178) + 0x8000;
        *(undefined8 *)((long)__s + 0x240) = *(undefined8 *)((long)__s + 0x200);
        *(undefined8 *)((long)__s + 0x180) = *(undefined8 *)((long)__s + 0x240);
        *(long *)((long)__s + 0x208) = *(long *)((long)__s + 0x180) + 0x8000;
        *(undefined8 *)((long)__s + 0x248) = *(undefined8 *)((long)__s + 0x208);
        *(undefined8 *)((long)__s + 0x188) = *(undefined8 *)((long)__s + 0x248);
        *(long *)((long)__s + 0x210) = *(long *)((long)__s + 0x188) + 0x20000;
        *(undefined8 *)((long)__s + 0x250) = *(undefined8 *)((long)__s + 0x210);
        *(undefined8 *)((long)__s + 400) = *(undefined8 *)((long)__s + 0x250);
        *(long *)((long)__s + 0x218) = *(long *)((long)__s + 400) + 0x20000;
        *(undefined8 *)((long)__s + 600) = *(undefined8 *)((long)__s + 0x218);
        *(undefined8 *)((long)__s + 0x198) = *(undefined8 *)((long)__s + 600);
        *(long *)((long)__s + 0x220) = *(long *)((long)__s + 0x198) + 0x8000;
        *(undefined8 *)((long)__s + 0x260) = *(undefined8 *)((long)__s + 0x220);
        *(undefined8 *)((long)__s + 0x1a0) = *(undefined8 *)((long)__s + 0x260);
        *(long *)((long)__s + 0x228) = *(long *)((long)__s + 0x1a0) + 0x8000;
        *(undefined8 *)((long)__s + 0x268) = *(undefined8 *)((long)__s + 0x228);
        *(undefined8 *)((long)__s + 0x1a8) = *(undefined8 *)((long)__s + 0x268);
        *(long *)((long)__s + 0x278) = *(long *)((long)__s + 0x1a8) + 0x20000;
        *(long *)((long)__s + 0x1b8) = *(long *)((long)__s + 0x178) + 0x7ffc;
        *(long *)((long)__s + 0x1c8) = *(long *)((long)__s + 0x188) + 0x1fffc;
        *(long *)((long)__s + 0x1d8) = *(long *)((long)__s + 0x198) + 0x7ffc;
        *(long *)((long)__s + 0x1e8) = *(long *)((long)__s + 0x1a8) + 0x1fffc;
        *(long *)((long)__s + 0x1c0) = *(long *)((long)__s + 0x180) + 0x7ffc;
        *(long *)((long)__s + 0x1d0) = *(long *)((long)__s + 400) + 0x1fffc;
        *(long *)((long)__s + 0x1e0) = *(long *)((long)__s + 0x1a0) + 0x7ffc;
        *(undefined4 *)((long)__s + 0x2ac) = 0xffffffff;
        impl->priv_data = __s;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

