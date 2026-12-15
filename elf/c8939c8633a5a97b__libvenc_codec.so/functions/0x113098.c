// 功能：功能未能确认；可见对 cdc_malloc、cdc_free 的调用。
// rea decompile_all
// name: InitExif
// address: 0x113098
// body: available
// range: 0x113098-0x11325f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * InitExif(undefined8 param_1)

{
  void *__s;
  undefined8 uVar1;
  
  __s = (void *)cdc_malloc(0x1f0,"InitExif",0x3ef);
  if (__s == (void *)0x0) {
    __s = (void *)0x0;
  }
  else {
    memset(__s,0,0x1f0);
    uVar1 = cdc_malloc(0x600,"InitExif",0x3f7);
    *(undefined8 *)((long)__s + 0x18) = uVar1;
    if (*(long *)((long)__s + 0x18) == 0) {
      cdc_free(__s);
      __s = (void *)0x0;
    }
    else {
      memset(*(void **)((long)__s + 0x18),0,0x600);
      *(undefined8 *)((long)__s + 0x88) = *(undefined8 *)((long)__s + 0x18);
      *(long *)((long)__s + 0x90) = *(long *)((long)__s + 0x88) + 0x18;
      *(long *)((long)__s + 0x98) = *(long *)((long)__s + 0x90) + 0x40;
      *(long *)((long)__s + 0x1e0) = *(long *)((long)__s + 0x98) + 0x40;
      *(long *)((long)__s + 0x100) = *(long *)((long)__s + 0x18) + 0x100;
      *(long *)((long)__s + 0x108) = *(long *)((long)__s + 0x100) + 0x80;
      *(long *)((long)__s + 0x110) = *(long *)((long)__s + 0x108) + 0x80;
      *(long *)((long)__s + 0x118) = *(long *)((long)__s + 0x110) + 0x80;
      *(long *)((long)__s + 0x120) = *(long *)((long)__s + 0x118) + 0x18;
      *(long *)((long)__s + 0x130) = *(long *)((long)__s + 0x18) + 0x400;
      *(long *)((long)__s + 0x140) = *(long *)((long)__s + 0x18) + 0x420;
      *(long *)((long)__s + 0x138) = *(long *)((long)__s + 0x18) + 0x440;
      *(long *)((long)__s + 0x158) = *(long *)((long)__s + 0x120) + 0x18;
      *(undefined8 *)((long)__s + 0x20) = param_1;
      *(undefined8 *)((long)__s + 0x28) = param_1;
    }
  }
  return __s;
}

