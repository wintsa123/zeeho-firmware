// 功能：功能未能确认；可见对 _mcount、memcpy 的调用。
// rea decompile_all
// name: FUN_00172f58
// address: 0x172f58
// body: available
// range: 0x172f58-0x172fcb inclusive
// range: 0x172fd0-0x173037 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00172f58(undefined8 param_1,long param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  void *__dest;
  
  _mcount();
  uVar2 = 0;
  if ((*(ulong *)(param_2 + 0x10) < 0x800) && (*(byte *)((long)param_3 + 0x27) < 0xf)) {
    __dest = (void *)(*(long *)(param_2 + 0x18) +
                     (long)(int)(*(byte *)((long)param_3 + 0x27) - 1) * 0x600);
    pvVar1 = (void *)((long)__dest + 0x600);
    do {
      if (*(char *)((long)__dest + 0x27) != '\x02') {
        *(ulong *)(param_2 + 0x10) = *(ulong *)(param_2 + 0x10) + 1;
        *(char *)((long)__dest + 0x28) = (char)param_3[0xb];
        *(undefined4 *)((long)__dest + 0x2c) = param_3[0xc];
        *(undefined1 *)((long)__dest + 0x26) = *(undefined1 *)(param_3 + 10);
        *(undefined4 *)((long)__dest + 0x20) = *param_3;
        *(undefined4 *)((long)__dest + 0x22) = *(undefined4 *)((long)param_3 + 2);
        if ((*(byte *)((long)param_3 + 0x26) != 0) && ((void *)((long)param_3 + 6) != (void *)0x0))
        {
          __dest = memcpy(__dest,(void *)((long)param_3 + 6),(ulong)*(byte *)((long)param_3 + 0x26))
          ;
        }
        *(undefined1 *)((long)__dest + 0x27) = 2;
        return 1;
      }
      __dest = (void *)((long)__dest + 0x30);
    } while (pvVar1 != __dest);
    uVar2 = 1;
  }
  return uVar2;
}

