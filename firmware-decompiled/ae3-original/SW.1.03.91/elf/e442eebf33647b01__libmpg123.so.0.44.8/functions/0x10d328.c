// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0010d328
// address: 0x10d328
// body: available
// range: 0x10d328-0x10d47f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_0010d328(void *param_1)

{
  uint uVar1;
  void *pvVar2;
  void *__dest;
  size_t __n;
  ulong param3;
  
  pvVar2 = param_1;
  if (((*(uint *)((long)param_1 + 0x4ee0) & 1) != 0) &&
     ((*(long *)((long)param_1 + 0x6f50) < 1 ||
      (*(long *)((long)param_1 + 0x4ec0) < *(long *)((long)param_1 + 0x6f50))))) {
    pvVar2 = *(void **)((long)param_1 + 0x6f40);
    if (-1 < (long)pvVar2) {
      if ((long)pvVar2 <= (long)*(void **)((long)param_1 + 0x4ec0)) {
        if (pvVar2 == *(void **)((long)param_1 + 0x4ec0)) {
          pvVar2 = (void *)FUN_00108b80(param_1,*(undefined8 *)((long)param_1 + 0x6f60));
        }
        else {
          pvVar2 = (void *)0x0;
        }
        if ((long)pvVar2 < *(long *)((long)param_1 + 0x6ee8)) {
          *(void **)((long)param_1 + 0x6ee8) = pvVar2;
        }
        param3 = *(ulong *)((long)param_1 + 0x7070) & 0x20;
        if ((((uint)*(ulong *)((long)param_1 + 0x7070) >> 5 & 1) == 0) &&
           (2 < *(int *)((long)param_1 + 0x7068))) {
          if (*(long *)((long)param_1 + 0x4ec0) == *(long *)((long)param_1 + 0x6f40)) {
            param3 = *(ulong *)((long)param_1 + 0x6f60);
          }
          uVar1 = fprintf(_stderr,
                          "\nNote: Cut frame %li buffer on end of stream to %li samples, fill now %lu bytes.\n"
                          ,*(long *)((long)param_1 + 0x4ec0),param3,
                          *(ulong *)((long)param_1 + 0x6ee8));
          pvVar2 = (void *)(ulong)uVar1;
        }
      }
    }
    if ((*(long *)((long)param_1 + 0x6f58) != 0) &&
       (*(long *)((long)param_1 + 0x4ec0) == *(long *)((long)param_1 + 0x6f38))) {
      pvVar2 = (void *)FUN_00108b80(param_1);
      if ((long)pvVar2 < *(long *)((long)param_1 + 0x6ee8)) {
        __n = *(long *)((long)param_1 + 0x6ee8) - (long)pvVar2;
        __dest = *(void **)((long)param_1 + 0x6ed8);
        *(size_t *)((long)param_1 + 0x6ee8) = __n;
        if (*(int *)((long)param_1 + 0x6f20) == 0) {
          pvVar2 = memmove(__dest,(void *)((long)__dest + (long)pvVar2),__n);
        }
        else {
          *(void **)((long)param_1 + 0x6ee0) = (void *)((long)__dest + (long)pvVar2);
          pvVar2 = __dest;
        }
      }
      else {
        *(undefined8 *)((long)param_1 + 0x6ee8) = 0;
      }
      if ((((uint)*(undefined8 *)((long)param_1 + 0x7070) >> 5 & 1) == 0) &&
         (2 < *(int *)((long)param_1 + 0x7068))) {
        uVar1 = fprintf(_stderr,
                        "\nNote: Cut frame %li buffer on beginning of stream by %li samples, fill now %lu bytes.\n"
                        ,*(long *)((long)param_1 + 0x4ec0),*(long *)((long)param_1 + 0x6f58),
                        *(ulong *)((long)param_1 + 0x6ee8));
        pvVar2 = (void *)(ulong)uVar1;
      }
      *(undefined8 *)((long)param_1 + 0x6f58) = 0;
    }
  }
  return pvVar2;
}

