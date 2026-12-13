// 功能：功能未能确认；可见对 __ctype_b_loc、strncmp 的调用。
// rea decompile_all
// name: M3uProbe
// address: 0x17c58c
// body: available
// range: 0x17c58c-0x17c767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

_Bool M3uProbe(char *data,cdx_uint32 size)

{
  uint uVar1;
  int iVar2;
  ushort **ppuVar3;
  size_t __needlelen;
  void *pvVar4;
  char *__needle;
  cdx_uint32 size_local;
  char *data_local;
  char *needle [3];
  int32_t i;
  cdx_uint32 offset;
  
  offset = 0;
  while ((offset < size &&
         (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[(byte)data[offset]] & 0x2000) != 0))) {
    offset = offset + 1;
  }
  if (((offset + 7 < size) && (iVar2 = strncmp(data + offset,"#EXTM3U",7), iVar2 == 0)) &&
     (uVar1 = offset + 7, uVar1 < size)) {
    needle[0] = PTR_s__EXT_X_TARGETDURATION__0020cef0;
    needle[1] = PTR_s__EXT_X_MEDIA_SEQUENCE__0020cef8;
    needle[2] = PTR_s__EXT_X_STREAM_INF__0020cf00;
    for (i = 0; i < 3; i = i + 1) {
      __needle = needle[i];
      __needlelen = strlen(needle[i]);
      pvVar4 = memmem(data + uVar1,(ulong)(size - uVar1),__needle,__needlelen);
      if (pvVar4 != (void *)0x0) {
        return true;
      }
    }
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: start with #EXTM3U but don\'t have some #EXT tags, don\'t treat it as HLS\n"
             ,_usleep,"awplayer","M3uProbe",0x500);
    }
  }
  return false;
}

