// 功能：功能未能确认；可见对 close、remove 的调用。
// rea decompile_all
// name: freeMov
// address: 0x107290
// body: available
// range: 0x107290-0x10778b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void freeMov(Mp4MuxContext *impl)

{
  void *pvVar1;
  Mp4MuxContext *impl_local;
  MuxMOVContext *mov;
  int i;
  
  pvVar1 = impl->priv_data;
  for (i = 0; i < 2; i = i + 1) {
    if (0 < *(int *)((long)pvVar1 + ((long)i + 0x5c) * 4)) {
      close(*(int *)((long)pvVar1 + ((long)i + 0x5c) * 4));
      *(undefined4 *)((long)pvVar1 + ((long)i + 0x5c) * 4) = 0;
      if ((impl->is_sdcard_disappear == '\0') &&
         (remove((char *)((long)pvVar1 + (long)i * 0x80 + 0x3b0)), _GLOBAL_LOG_LEVEL < 4)) {
        printf("%s: %s <%s:%u>: (f:%s, l:%d) remove fd_stts[%d]name[%s]\n",_remove,"awplayer",
               "freeMov",0x7e,"freeMov",0x7e,i,(char *)((long)pvVar1 + (long)i * 0x80 + 0x3b0));
      }
    }
    if (0 < *(int *)((long)pvVar1 + ((long)i + 0x54) * 4 + 8)) {
      close(*(int *)((long)pvVar1 + ((long)i + 0x54) * 4 + 8));
      *(undefined4 *)((long)pvVar1 + ((long)i + 0x54) * 4 + 8) = 0;
      if ((impl->is_sdcard_disappear == '\0') &&
         (remove((char *)((long)pvVar1 + (long)i * 0x80 + 0x2b0)), _GLOBAL_LOG_LEVEL < 4)) {
        printf("%s: %s <%s:%u>: (f:%s, l:%d) remove fd_stsz[%d]name[%s]\n",_remove,"awplayer",
               "freeMov",0x89,"freeMov",0x89,i,(char *)((long)pvVar1 + (long)i * 0x80 + 0x2b0));
      }
    }
    if (0 < *(int *)((long)pvVar1 + ((long)i + 0x58) * 4)) {
      close(*(int *)((long)pvVar1 + ((long)i + 0x58) * 4));
      *(undefined4 *)((long)pvVar1 + ((long)i + 0x58) * 4) = 0;
      if ((impl->is_sdcard_disappear == '\0') &&
         (remove((char *)((long)pvVar1 + (long)i * 0x80 + 0x4b0)), _GLOBAL_LOG_LEVEL < 4)) {
        printf("%s: %s <%s:%u>: (f:%s, l:%d) remove fd_stco[%d]name[%s]\n",_remove,"awplayer",
               "freeMov",0x94,"freeMov",0x94,i,(char *)((long)pvVar1 + (long)i * 0x80 + 0x4b0));
      }
    }
    if (0 < *(int *)((long)pvVar1 + ((long)i + 0x58) * 4 + 8)) {
      close(*(int *)((long)pvVar1 + ((long)i + 0x58) * 4 + 8));
      *(undefined4 *)((long)pvVar1 + ((long)i + 0x58) * 4 + 8) = 0;
      if ((impl->is_sdcard_disappear == '\0') &&
         (remove((char *)((long)pvVar1 + (long)i * 0x80 + 0x5b0)), _GLOBAL_LOG_LEVEL < 4)) {
        printf("%s: %s <%s:%u>: (f:%s, l:%d) remove fd_stsc[%d]name[%s]\n",_remove,"awplayer",
               "freeMov",0x9f,"freeMov",0x9f,i,(char *)((long)pvVar1 + (long)i * 0x80 + 0x5b0));
      }
    }
  }
  for (i = 0; i < 2; i = i + 1) {
    if (*(long *)((long)pvVar1 + ((long)i + 8) * 8 + 8) != 0) {
      *(undefined8 *)(*(long *)((long)pvVar1 + ((long)i + 8) * 8 + 8) + 0x28) = 0;
      if (*(long *)(*(long *)((long)pvVar1 + ((long)i + 8) * 8 + 8) + 0x68) != 0) {
        free(*(void **)(*(long *)((long)pvVar1 + ((long)i + 8) * 8 + 8) + 0x68));
        *(undefined8 *)(*(long *)((long)pvVar1 + ((long)i + 8) * 8 + 8) + 0x68) = 0;
      }
      free(*(void **)((long)pvVar1 + ((long)i + 8) * 8 + 8));
      *(undefined8 *)((long)pvVar1 + ((long)i + 8) * 8 + 8) = 0;
    }
  }
  if (*(long *)((long)pvVar1 + 0x280) != 0) {
    free(*(void **)((long)pvVar1 + 0x280));
    *(undefined8 *)((long)pvVar1 + 0x280) = 0;
  }
  free(impl->priv_data);
  return;
}

