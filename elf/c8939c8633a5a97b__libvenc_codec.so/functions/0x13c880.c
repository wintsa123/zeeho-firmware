// 功能：功能未能确认；可见对 cdc_malloc、cdc_free 的调用。
// rea decompile_all
// name: h264MorphologyFilter
// address: 0x13c880
// body: available
// range: 0x13c880-0x13cccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 h264MorphologyFilter(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__s;
  undefined8 uVar4;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0xf38);
  iVar3 = *(int *)(param_1 + 0xf3c);
  __s = (void *)cdc_malloc(iVar2 * iVar3,"h264MorphologyFilter",0x38);
  if (__s == (void *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mh264 tmp_img malloc failed\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264MorphologyFilter",0x3a);
    }
    uVar4 = 0xffffffff;
  }
  else {
    memset(__s,0,(long)(iVar2 * iVar3));
    for (local_8 = 1; local_8 < iVar3 + -1; local_8 = local_8 + 1) {
      for (local_4 = 1; local_4 < iVar2 + -1; local_4 = local_4 + 1) {
        iVar1 = local_8 * iVar2 + local_4;
        if (*(char *)(*(long *)(param_1 + 0x1a40) + (long)iVar1) == '\x01') {
          local_14 = 0;
          for (local_10 = -1; local_10 < 2; local_10 = local_10 + 1) {
            for (local_c = -1; local_c < 2; local_c = local_c + 1) {
              if (*(char *)(*(long *)(param_1 + 0x1a40) + (long)(local_10 * iVar2 + iVar1 + local_c)
                           ) == '\x01') {
                local_14 = local_14 + 1;
              }
            }
          }
          if (1 < local_14) {
            *(undefined1 *)((long)__s + (long)iVar1) = 1;
          }
        }
      }
    }
    memset(*(void **)(param_1 + 0x1a40),0,(ulong)*(uint *)(param_1 + 0x1a50));
    memset(*(void **)(param_1 + 0x1a58),0,(ulong)*(uint *)(param_1 + 0x1a60));
    for (local_8 = 1; local_8 < iVar3 + -1; local_8 = local_8 + 1) {
      for (local_4 = 1; local_4 < iVar2 + -1; local_4 = local_4 + 1) {
        iVar1 = local_8 * iVar2 + local_4;
        if ((*(char *)((long)__s + (long)iVar1) == '\x01') &&
           (*(char *)(*(long *)(param_1 + 0x1a58) + (long)iVar1) == '\0')) {
          *(undefined1 *)(*(long *)(param_1 + 0x1a58) + (long)iVar1) = 1;
          local_14 = 0;
          *(undefined1 *)(*(long *)(param_1 + 0x1a40) + (long)iVar1) = 1;
          for (local_10 = -1; local_10 < 2; local_10 = local_10 + 1) {
            for (local_c = -1; local_c < 2; local_c = local_c + 1) {
              if (*(char *)((long)__s + (long)(local_10 * iVar2 + iVar1 + local_c)) == '\x01') {
                local_14 = local_14 + 1;
              }
            }
          }
          if (4 < local_14) {
            for (local_10 = -1; local_10 < 2; local_10 = local_10 + 1) {
              for (local_c = -1; local_c < 2; local_c = local_c + 1) {
                *(undefined1 *)
                 (*(long *)(param_1 + 0x1a40) + (long)(local_10 * iVar2 + iVar1 + local_c)) = 1;
              }
            }
          }
        }
      }
    }
    cdc_free(__s);
    uVar4 = 0;
  }
  return uVar4;
}

