// 功能：功能未能确认；可见对 calloc、nlmsg_total_size 的调用。
// rea decompile_all
// name: nlmsg_alloc_size
// address: 0x10ffe0
// body: available
// range: 0x10ffe0-0x10ffe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * nlmsg_alloc_size(size_t param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *__ptr;
  void *pvVar3;
  int *piVar4;
  
  if (param_1 < 0x10) {
    param_1 = 0x10;
  }
  __ptr = calloc(1,0x48);
  if (__ptr != (undefined4 *)0x0) {
    __ptr[0x10] = 1;
    pvVar3 = calloc(1,param_1);
    *(void **)(__ptr + 0xc) = pvVar3;
    if (pvVar3 != (void *)0x0) {
      *__ptr = 0xffffffff;
      *(size_t *)(__ptr + 0xe) = param_1;
      uVar2 = nlmsg_total_size(0);
      **(undefined4 **)(__ptr + 0xc) = uVar2;
      if (nl_debug < 2) {
        return __ptr;
      }
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      fprintf(_stderr,"DBG<2>%20s:%-4u %s: msg %p: Allocated new message, maxlen=%zu\n","lib/msg.c",
              0x11b,"__nlmsg_alloc",__ptr,param_1);
      *piVar4 = iVar1;
      return __ptr;
    }
  }
  free(__ptr);
  return (undefined4 *)0x0;
}

