// 功能：功能未能确认；可见对 memcpy、_IO_setb 的调用。
// rea decompile_all
// name: _IO_str_overflow
// address: 0x16ef48
// body: available
// range: 0x16ef48-0x16f0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _IO_str_overflow(uint *param_1,int param_2)

{
  void *__src;
  uint uVar1;
  void *__dest;
  undefined1 *puVar2;
  size_t __n;
  ulong uVar3;
  
  uVar1 = *param_1;
  if ((uVar1 >> 3 & 1) != 0) {
    return -(uint)(param_2 != -1);
  }
  if ((uVar1 & 0xc00) == 0x400) {
    puVar2 = *(undefined1 **)(param_1 + 2);
    *param_1 = uVar1 | 0x800;
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 4);
    *(undefined1 **)(param_1 + 10) = puVar2;
  }
  else {
    puVar2 = *(undefined1 **)(param_1 + 10);
  }
  __src = *(void **)(param_1 + 0xe);
  __n = *(long *)(param_1 + 0x10) - (long)__src;
  uVar3 = __n;
  if (param_2 == -1) {
    uVar3 = __n + 1;
  }
  if ((ulong)((long)puVar2 - *(long *)(param_1 + 8)) < uVar3) {
LAB_0016f05c:
    if (param_2 != -1) {
      *(undefined1 **)(param_1 + 10) = puVar2 + 1;
      *puVar2 = (char)param_2;
      puVar2 = *(undefined1 **)(param_1 + 10);
    }
    if (*(undefined1 **)(param_1 + 4) < puVar2) {
      *(undefined1 **)(param_1 + 4) = puVar2;
    }
  }
  else {
    if ((*param_1 & 1) == 0) {
      uVar3 = (__n + 0x32) * 2;
      if (uVar3 < __n) {
        return -1;
      }
      __dest = (void *)(**(code **)(param_1 + 0x38))(uVar3);
      if (__dest != (void *)0x0) {
        if (__src != (void *)0x0) {
          memcpy(__dest,__src,__n);
          (**(code **)(param_1 + 0x3a))(__src);
          param_1[0xe] = 0;
          param_1[0xf] = 0;
        }
        memset((void *)((long)__dest + __n),0,uVar3 - __n);
        _IO_setb(param_1,__dest,(void *)((long)__dest + uVar3),1);
        puVar2 = (undefined1 *)((long)__dest + (*(long *)(param_1 + 10) - (long)__src));
        *(long *)(param_1 + 6) = (long)__dest + (*(long *)(param_1 + 6) - (long)__src);
        *(void **)(param_1 + 8) = __dest;
        *(long *)(param_1 + 2) = (long)__dest + (*(long *)(param_1 + 2) - (long)__src);
        *(long *)(param_1 + 4) = (long)__dest + (*(long *)(param_1 + 4) - (long)__src);
        *(undefined1 **)(param_1 + 10) = puVar2;
        *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0x10);
        goto LAB_0016f05c;
      }
    }
    param_2 = -1;
  }
  return param_2;
}

