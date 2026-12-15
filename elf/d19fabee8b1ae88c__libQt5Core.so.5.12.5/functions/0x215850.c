// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: z_inflateCopy
// address: 0x215850
// body: available
// range: 0x215850-0x21598f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 z_inflateCopy(void *param_1,void *param_2)

{
  ulong uVar1;
  void *__src;
  int iVar2;
  undefined8 *__dest;
  void *__dest_00;
  ulong uVar3;
  undefined8 uVar4;
  
  iVar2 = FUN_00213de4(param_2);
  if ((iVar2 == 0) && (param_1 != (void *)0x0)) {
    __src = *(void **)((long)param_2 + 0x38);
    __dest = (undefined8 *)
             (**(code **)((long)param_2 + 0x40))(*(undefined8 *)((long)param_2 + 0x50),1,0x1bf8);
    if (__dest != (undefined8 *)0x0) {
      __dest_00 = (void *)0x0;
      if ((*(long *)((long)__src + 0x48) == 0) ||
         (__dest_00 = (void *)(**(code **)((long)param_2 + 0x40))
                                        (*(undefined8 *)((long)param_2 + 0x50),
                                         1 << (ulong)(*(uint *)((long)__src + 0x38) & 0x1f)),
         __dest_00 != (void *)0x0)) {
        memcpy(param_1,param_2,0x70);
        memcpy(__dest,__src,0x1bf8);
        uVar3 = *(ulong *)((long)__src + 0x68);
        uVar1 = (long)__src + 0x558;
        *__dest = param_1;
        if ((uVar1 <= uVar3) && (uVar3 <= (long)__src + 0x1be4U)) {
          __dest[0xd] = (long)__dest + (uVar3 - uVar1) + 0x558;
          __dest[0xe] = (long)__dest + (*(long *)((long)__src + 0x70) - uVar1) + 0x558;
        }
        __dest[0x12] = (long)__dest + (*(long *)((long)__src + 0x90) - uVar1) + 0x558;
        if (__dest_00 != (void *)0x0) {
          memcpy(__dest_00,*(void **)((long)__src + 0x48),
                 (ulong)(uint)(1 << (ulong)(*(uint *)((long)__src + 0x38) & 0x1f)));
        }
        __dest[9] = __dest_00;
        *(undefined8 **)((long)param_1 + 0x38) = __dest;
        return 0;
      }
      (**(code **)((long)param_2 + 0x48))(*(undefined8 *)((long)param_2 + 0x50),__dest);
    }
    uVar4 = 0xfffffffc;
  }
  else {
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}

