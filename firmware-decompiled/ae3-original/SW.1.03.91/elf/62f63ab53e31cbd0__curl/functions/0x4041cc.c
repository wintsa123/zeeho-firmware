// 功能：功能未能确认；可见对 curl_slist_free_all、curl_mime_free 的调用。
// rea decompile_all
// name: FUN_004041cc
// address: 0x4041cc
// body: available
// range: 0x4041cc-0x4045a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004041cc(void *param_1)

{
  undefined8 *puVar1;
  undefined8 *__ptr;
  void *pvVar2;
  
  while (param_1 != (void *)0x0) {
    pvVar2 = *(void **)((long)param_1 + 0x4a8);
    free(*(void **)((long)param_1 + 0x10));
    *(undefined8 *)((long)param_1 + 0x10) = 0;
    free(*(void **)((long)param_1 + 0x18));
    *(undefined8 *)((long)param_1 + 0x18) = 0;
    free(*(void **)((long)param_1 + 0x20));
    *(undefined8 *)((long)param_1 + 0x20) = 0;
    free(*(void **)((long)param_1 + 0x40));
    *(undefined8 *)((long)param_1 + 0x40) = 0;
    free(*(void **)((long)param_1 + 0x28));
    *(undefined8 *)((long)param_1 + 0x28) = 0;
    free(*(void **)((long)param_1 + 0x30));
    *(undefined8 *)((long)param_1 + 0x30) = 0;
    free(*(void **)((long)param_1 + 0x38));
    *(undefined8 *)((long)param_1 + 0x38) = 0;
    free(*(void **)((long)param_1 + 0x90));
    *(undefined8 *)((long)param_1 + 0x90) = 0;
    free(*(void **)((long)param_1 + 0xa0));
    *(undefined8 *)((long)param_1 + 0xa0) = 0;
    free(*(void **)((long)param_1 + 200));
    *(undefined8 *)((long)param_1 + 200) = 0;
    free(*(void **)((long)param_1 + 0xd0));
    *(undefined8 *)((long)param_1 + 0xd0) = 0;
    free(*(void **)((long)param_1 + 0xd8));
    *(undefined8 *)((long)param_1 + 0xd8) = 0;
    free(*(void **)((long)param_1 + 0xf8));
    *(undefined8 *)((long)param_1 + 0xf8) = 0;
    free(*(void **)((long)param_1 + 0x130));
    *(undefined8 *)((long)param_1 + 0x130) = 0;
    free(*(void **)((long)param_1 + 0x140));
    *(undefined8 *)((long)param_1 + 0x140) = 0;
    free(*(void **)((long)param_1 + 0x148));
    *(undefined8 *)((long)param_1 + 0x148) = 0;
    free(*(void **)((long)param_1 + 0x150));
    *(undefined8 *)((long)param_1 + 0x150) = 0;
    free(*(void **)((long)param_1 + 0x158));
    *(undefined8 *)((long)param_1 + 0x158) = 0;
    free(*(void **)((long)param_1 + 0x160));
    *(undefined8 *)((long)param_1 + 0x160) = 0;
    free(*(void **)((long)param_1 + 0x168));
    *(undefined8 *)((long)param_1 + 0x168) = 0;
    free(*(void **)((long)param_1 + 0x170));
    *(undefined8 *)((long)param_1 + 0x170) = 0;
    free(*(void **)((long)param_1 + 0x178));
    *(undefined8 *)((long)param_1 + 0x178) = 0;
    free(*(void **)((long)param_1 + 0x128));
    *(undefined8 *)((long)param_1 + 0x128) = 0;
    free(*(void **)((long)param_1 + 0x120));
    *(undefined8 *)((long)param_1 + 0x120) = 0;
    free(*(void **)((long)param_1 + 0x118));
    *(undefined8 *)((long)param_1 + 0x118) = 0;
    free(*(void **)((long)param_1 + 0x110));
    *(undefined8 *)((long)param_1 + 0x110) = 0;
    free(*(void **)((long)param_1 + 0x188));
    *(undefined8 *)((long)param_1 + 0x188) = 0;
    free(*(void **)((long)param_1 + 400));
    *(undefined8 *)((long)param_1 + 400) = 0;
    curl_slist_free_all(*(undefined8 *)((long)param_1 + 0x198));
    free(*(void **)((long)param_1 + 0x1a0));
    *(undefined8 *)((long)param_1 + 0x1a0) = 0;
    free(*(void **)((long)param_1 + 0x1b8));
    *(undefined8 *)((long)param_1 + 0x1b8) = 0;
    __ptr = *(undefined8 **)((long)param_1 + 0x1c0);
    while (__ptr != (undefined8 *)0x0) {
      puVar1 = (undefined8 *)*__ptr;
      free((void *)__ptr[1]);
      free((void *)__ptr[2]);
      free((void *)__ptr[3]);
      free(__ptr);
      __ptr = puVar1;
    }
    *(undefined8 *)((long)param_1 + 0x1c0) = 0;
    *(undefined8 *)((long)param_1 + 0x1c8) = 0;
    *(undefined8 *)((long)param_1 + 0x1d0) = 0;
    *(undefined8 *)((long)param_1 + 0x1d8) = 0;
    free(*(void **)((long)param_1 + 0x1e8));
    *(undefined8 *)((long)param_1 + 0x1e8) = 0;
    free(*(void **)((long)param_1 + 0x1f0));
    *(undefined8 *)((long)param_1 + 0x1f0) = 0;
    free(*(void **)((long)param_1 + 0x1f8));
    *(undefined8 *)((long)param_1 + 0x1f8) = 0;
    free(*(void **)((long)param_1 + 0x210));
    *(undefined8 *)((long)param_1 + 0x210) = 0;
    free(*(void **)((long)param_1 + 0x218));
    *(undefined8 *)((long)param_1 + 0x218) = 0;
    free(*(void **)((long)param_1 + 0x220));
    *(undefined8 *)((long)param_1 + 0x220) = 0;
    free(*(void **)((long)param_1 + 0x228));
    *(undefined8 *)((long)param_1 + 0x228) = 0;
    free(*(void **)((long)param_1 + 0x230));
    *(undefined8 *)((long)param_1 + 0x230) = 0;
    free(*(void **)((long)param_1 + 0x238));
    *(undefined8 *)((long)param_1 + 0x238) = 0;
    free(*(void **)((long)param_1 + 0x240));
    *(undefined8 *)((long)param_1 + 0x240) = 0;
    free(*(void **)((long)param_1 + 0x248));
    *(undefined8 *)((long)param_1 + 0x248) = 0;
    free(*(void **)((long)param_1 + 0x250));
    *(undefined8 *)((long)param_1 + 0x250) = 0;
    free(*(void **)((long)param_1 + 0x260));
    *(undefined8 *)((long)param_1 + 0x260) = 0;
    free(*(void **)((long)param_1 + 0x268));
    *(undefined8 *)((long)param_1 + 0x268) = 0;
    free(*(void **)((long)param_1 + 600));
    *(undefined8 *)((long)param_1 + 600) = 0;
    free(*(void **)((long)param_1 + 0x270));
    *(undefined8 *)((long)param_1 + 0x270) = 0;
    free(*(void **)((long)param_1 + 0x278));
    *(undefined8 *)((long)param_1 + 0x278) = 0;
    free(*(void **)((long)param_1 + 0x280));
    *(undefined8 *)((long)param_1 + 0x280) = 0;
    free(*(void **)((long)param_1 + 0x288));
    *(undefined8 *)((long)param_1 + 0x288) = 0;
    free(*(void **)((long)param_1 + 0x290));
    *(undefined8 *)((long)param_1 + 0x290) = 0;
    free(*(void **)((long)param_1 + 0x298));
    *(undefined8 *)((long)param_1 + 0x298) = 0;
    free(*(void **)((long)param_1 + 0x2a0));
    *(undefined8 *)((long)param_1 + 0x2a0) = 0;
    free(*(void **)((long)param_1 + 0x2a8));
    *(undefined8 *)((long)param_1 + 0x2a8) = 0;
    free(*(void **)((long)param_1 + 0x2b0));
    *(undefined8 *)((long)param_1 + 0x2b0) = 0;
    free(*(void **)((long)param_1 + 0x2d0));
    *(undefined8 *)((long)param_1 + 0x2d0) = 0;
    free(*(void **)((long)param_1 + 0x2c0));
    *(undefined8 *)((long)param_1 + 0x2c0) = 0;
    free(*(void **)((long)param_1 + 0x2c8));
    *(undefined8 *)((long)param_1 + 0x2c8) = 0;
    free(*(void **)((long)param_1 + 0x458));
    *(undefined8 *)((long)param_1 + 0x458) = 0;
    free(*(void **)((long)param_1 + 0x468));
    *(undefined8 *)((long)param_1 + 0x468) = 0;
    free(*(void **)((long)param_1 + 0x2f8));
    *(undefined8 *)((long)param_1 + 0x2f8) = 0;
    free(*(void **)((long)param_1 + 0x80));
    *(undefined8 *)((long)param_1 + 0x80) = 0;
    curl_slist_free_all(*(undefined8 *)((long)param_1 + 0x300));
    curl_slist_free_all(*(undefined8 *)((long)param_1 + 0x308));
    curl_slist_free_all(*(undefined8 *)((long)param_1 + 0x310));
    curl_slist_free_all(*(undefined8 *)((long)param_1 + 0x348));
    curl_slist_free_all(*(undefined8 *)((long)param_1 + 0x350));
    curl_mime_free(*(undefined8 *)((long)param_1 + 0x368));
    *(undefined8 *)((long)param_1 + 0x368) = 0;
    FUN_00405990(*(undefined8 *)((long)param_1 + 0x358));
    *(undefined8 *)((long)param_1 + 0x358) = 0;
    *(undefined8 *)((long)param_1 + 0x360) = 0;
    curl_slist_free_all(*(undefined8 *)((long)param_1 + 0x370));
    curl_slist_free_all(*(undefined8 *)((long)param_1 + 0x378));
    curl_slist_free_all(*(undefined8 *)((long)param_1 + 0x380));
    free(*(void **)((long)param_1 + 0x3a8));
    free(*(void **)((long)param_1 + 0x3c0));
    free(*(void **)((long)param_1 + 0x3c8));
    free(*(void **)((long)param_1 + 0x3f8));
    free(*(void **)((long)param_1 + 0x400));
    free(param_1);
    param_1 = pvVar2;
  }
  return;
}

