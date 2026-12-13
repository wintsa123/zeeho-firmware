// 功能：功能未能确认；可见对 mmap、lseek64 的调用。
// rea decompile_all
// name: FUN_0016b4c0
// address: 0x16b4c0
// body: available
// range: 0x16b4c0-0x16b647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016b4c0(long param_1)

{
  void *pvVar1;
  int iVar2;
  void *__addr;
  size_t sVar3;
  long lVar4;
  undefined1 auStack_80 [16];
  uint local_70;
  size_t local_50;
  
  lVar4 = *(long *)(param_1 + 0xd8);
  if (0xbcf < lVar4 - 0x243db0U) {
    FUN_0016a2d8();
  }
  iVar2 = (**(code **)(lVar4 + 0x90))(param_1,auStack_80);
  if ((((iVar2 == 0) && ((local_70 & 0xf000) == 0x8000)) && (local_50 != 0)) &&
     ((*(long *)(param_1 + 0x90) <= (long)local_50 || *(long *)(param_1 + 0x90) == -1 &&
      (__addr = mmap((void *)0x0,local_50,1,1,*(int *)(param_1 + 0x70),0),
      __addr != (void *)0xffffffffffffffff)))) {
    sVar3 = lseek64(*(int *)(param_1 + 0x70),local_50,0);
    if (local_50 == sVar3) {
      _IO_setb(param_1,__addr,(long)__addr + local_50,0);
      *(void **)(param_1 + 0x18) = __addr;
      pvVar1 = (void *)((long)__addr + *(long *)(param_1 + 0x90));
      if (*(long *)(param_1 + 0x90) == -1) {
        pvVar1 = __addr;
      }
      *(void **)(param_1 + 8) = pvVar1;
      *(size_t *)(param_1 + 0x10) = (long)__addr + local_50;
      *(size_t *)(param_1 + 0x90) = local_50;
      if (*(int *)(param_1 + 0xc0) < 1) {
        *(undefined **)(param_1 + 0xd8) = &DAT_002446e0;
      }
      else {
        *(undefined **)(param_1 + 0xd8) = &DAT_00244248;
      }
      *(undefined **)(*(long *)(param_1 + 0xa0) + 0x130) = &DAT_00244248;
      return;
    }
    munmap(__addr,local_50);
    *(undefined8 *)(param_1 + 0x90) = 0xffffffffffffffff;
  }
  if (*(int *)(param_1 + 0xc0) < 1) {
    *(undefined **)(param_1 + 0xd8) = &_IO_file_jumps;
  }
  else {
    *(undefined1 **)(param_1 + 0xd8) = _IO_wfile_jumps;
  }
  *(undefined1 **)(*(long *)(param_1 + 0xa0) + 0x130) = _IO_wfile_jumps;
  return;
}

