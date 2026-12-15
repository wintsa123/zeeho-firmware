// 功能：功能未能确认；可见对 cdc_malloc、h264GetVeCapability 的调用。
// rea decompile_all
// name: H264EncOpenVer2
// address: 0x130278
// body: available
// range: 0x130278-0x1303d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * H264EncOpenVer2(long param_1,uint param_2)

{
  int iVar1;
  uint *__s;
  
  __s = (uint *)cdc_malloc(0x1f90,"H264EncOpenVer2",0x122b);
  if (__s == (uint *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCreate h264Context error.\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264EncOpenVer2",0x122f);
    }
    __s = (uint *)0x0;
  }
  else {
    memset(__s,0,0x1f90);
    *(undefined8 *)(__s + 0x59a) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(__s + 0x59c) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(__s + 0x598) = *(undefined8 *)(param_1 + 0x20);
    *__s = param_2;
    __s[0x2b] = param_2;
    iVar1 = h264GetVeCapability(__s);
    if (iVar1 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31merror: the driver do not support the ic %04x\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264EncOpenVer2",0x1242,
               (ulong)*__s);
      }
      __s = (uint *)0x0;
    }
    else {
      h264InitDefaultParam(__s);
      __s[0x4d2] = 0x800000;
    }
  }
  return __s;
}

