// 功能：功能未能确认；可见对 getpagesize、munmap 的调用。
// rea decompile_all
// name: FUN_0016b238
// address: 0x16b238
// body: available
// range: 0x16b238-0x16b43f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0016b238(uint *param_1)

{
  int iVar1;
  long lVar2;
  __off64_t _Var3;
  void *__addr;
  size_t __len;
  ulong __old_len;
  ulong __new_len;
  long lVar4;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_50;
  
  lVar4 = *(long *)(param_1 + 0x36);
  if (0xbcf < lVar4 - 0x243db0U) {
    FUN_0016a2d8();
  }
  iVar1 = (**(code **)(lVar4 + 0x90))(param_1,auStack_80);
  lVar4 = local_50;
  if (iVar1 == 0) {
    __addr = *(void **)(param_1 + 0xe);
    __len = *(long *)(param_1 + 0x10) - (long)__addr;
    if (((local_70 & 0xf000) == 0x8000) && (local_50 != 0)) {
      iVar1 = getpagesize();
      lVar2 = (long)iVar1;
      __new_len = lVar4 + -1 + lVar2 & -lVar2;
      __old_len = (__len - 1) + lVar2 & -lVar2;
      if (__new_len < __old_len) {
        munmap((void *)((long)__addr + __new_len),__old_len - __new_len);
        __addr = *(void **)(param_1 + 0xe);
        lVar4 = (long)__addr + local_50;
        *(long *)(param_1 + 0x10) = lVar4;
LAB_0016b33c:
        *(void **)(param_1 + 6) = __addr;
        lVar2 = *(long *)(param_1 + 0x24) - (*(long *)(param_1 + 4) - *(long *)(param_1 + 2));
        *(long *)(param_1 + 0x24) = lVar2;
        if (lVar4 - (long)__addr <= lVar2) {
          *(long *)(param_1 + 2) = lVar4;
          *(long *)(param_1 + 4) = lVar4;
          return 0;
        }
        *(long *)(param_1 + 2) = (long)__addr + lVar2;
        *(long *)(param_1 + 4) = lVar4;
        _Var3 = lseek64(param_1[0x1c],lVar4 - (long)__addr,0);
        if (*(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe) == _Var3) {
          *(long *)(param_1 + 0x24) = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe);
          return 0;
        }
        *param_1 = *param_1 | 0x20;
        return 0;
      }
      if (__new_len <= __old_len) {
        lVar4 = (long)__addr + lVar4;
        *(long *)(param_1 + 0x10) = lVar4;
        goto LAB_0016b33c;
      }
      __addr = mremap(__addr,__old_len,__new_len,1);
      if (__addr != (void *)0xffffffffffffffff) {
        lVar4 = (long)__addr + local_50;
        *(void **)(param_1 + 0xe) = __addr;
        *(long *)(param_1 + 0x10) = lVar4;
        goto LAB_0016b33c;
      }
      munmap(*(void **)(param_1 + 0xe),*(long *)(param_1 + 0x10) - (long)*(void **)(param_1 + 0xe));
      goto LAB_0016b2a8;
    }
  }
  else {
    __addr = *(void **)(param_1 + 0xe);
    __len = *(long *)(param_1 + 0x10) - (long)__addr;
  }
  munmap(__addr,__len);
LAB_0016b2a8:
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  if ((int)param_1[0x30] < 1) {
    *(undefined **)(param_1 + 0x36) = &_IO_file_jumps;
  }
  else {
    *(undefined1 **)(param_1 + 0x36) = _IO_wfile_jumps;
  }
  *(undefined1 **)(*(long *)(param_1 + 0x28) + 0x130) = _IO_wfile_jumps;
  return 1;
}

