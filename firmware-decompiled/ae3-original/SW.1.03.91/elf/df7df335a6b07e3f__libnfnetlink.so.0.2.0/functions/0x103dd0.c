// 功能：功能未能确认；可见对 calloc、rtnl_open 的调用。
// rea decompile_all
// name: nlif_open
// address: 0x103dd0
// body: available
// range: 0x103dd0-0x103e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69627b41fd6152261dcaa4c96792de4be82516b45e52855fd7e6825536e23ea2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * nlif_open(void)

{
  int iVar1;
  void *__ptr;
  void *pvVar2;
  long lVar3;
  
  __ptr = calloc(1,0x148);
  if (__ptr != (void *)0x0) {
    pvVar2 = __ptr;
    do {
      *(void **)pvVar2 = pvVar2;
      *(void **)((long)pvVar2 + 8) = pvVar2;
      pvVar2 = (void *)((long)pvVar2 + 0x10);
    } while (pvVar2 != (void *)((long)__ptr + 0x100));
    *(undefined2 *)((long)__ptr + 0x110) = 0x10;
    *(undefined1 **)((long)__ptr + 0x118) = &LAB_00103b3c;
    *(void **)((long)__ptr + 0x120) = __ptr;
    *(undefined2 *)((long)__ptr + 0x130) = 0x11;
    *(undefined1 **)((long)__ptr + 0x138) = &LAB_00103a98;
    *(void **)((long)__ptr + 0x140) = __ptr;
    lVar3 = rtnl_open();
    *(long *)((long)__ptr + 0x100) = lVar3;
    if (lVar3 != 0) {
      iVar1 = rtnl_handler_register(lVar3,(long)__ptr + 0x108);
      if (-1 < iVar1) {
        iVar1 = rtnl_handler_register(*(undefined8 *)((long)__ptr + 0x100),(long)__ptr + 0x128);
        if (-1 < iVar1) {
          return __ptr;
        }
        rtnl_handler_unregister(*(undefined8 *)((long)__ptr + 0x100),(long)__ptr + 0x108);
      }
      rtnl_close(*(undefined8 *)((long)__ptr + 0x100));
      free(__ptr);
    }
  }
  return (void *)0x0;
}

