// 功能：功能未能确认；可见对 mmap、munmap 的调用。
// rea decompile_all
// name: FUN_0016fa30
// address: 0x16fa30
// body: available
// range: 0x16fa30-0x16fc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_0016fa30(ulong param_1,long param_2)

{
  size_t __len;
  int iVar1;
  void *__addr;
  ulong uVar2;
  void *__addr_00;
  size_t __len_00;
  
  uVar2 = param_1 + param_2;
  if (uVar2 < 0x8000) {
    __len_00 = -__dl_starting_up & __dl_starting_up + 0x7fffU;
    if (DAT_00249508 != (void *)0x0) goto LAB_0016fb20;
LAB_0016fa8c:
    __addr = mmap((void *)0x0,0x8000000,0,0x4022,-1,0);
    if (__addr == (void *)0xffffffffffffffff) {
      __addr_00 = mmap((void *)0x0,0x4000000,0,0x4022,-1,0);
      if (__addr_00 == (void *)0xffffffffffffffff) {
        return (void *)0x0;
      }
      if (((ulong)__addr_00 & 0x3ffffff) != 0) goto LAB_0016fbd8;
    }
    else {
      __addr_00 = (void *)((long)__addr + 0x3ffffffU & 0xfffffffffc000000);
      __len = (long)__addr_00 - (long)__addr;
      if (__len == 0) {
        DAT_00249508 = (void *)((long)__addr_00 + 0x4000000U);
      }
      else {
        munmap(__addr,__len);
      }
      munmap((void *)((long)__addr_00 + 0x4000000U),0x4000000 - __len);
    }
  }
  else {
    if ((0x4000000 < uVar2) && (uVar2 = 0x4000000, 0x4000000 < param_1)) {
      return (void *)0x0;
    }
    __len_00 = -__dl_starting_up & __dl_starting_up + -1 + uVar2;
    if (DAT_00249508 == (void *)0x0) goto LAB_0016fa8c;
LAB_0016fb20:
    __addr_00 = mmap(DAT_00249508,0x4000000,0,0x4022,-1,0);
    DAT_00249508 = (void *)0x0;
    if (__addr_00 == (void *)0xffffffffffffffff) goto LAB_0016fa8c;
    if (((ulong)__addr_00 & 0x3ffffff) != 0) {
      munmap(__addr_00,0x4000000);
      goto LAB_0016fa8c;
    }
  }
  iVar1 = mprotect(__addr_00,__len_00,3);
  if (iVar1 == 0) {
    *(size_t *)((long)__addr_00 + 0x10) = __len_00;
    *(size_t *)((long)__addr_00 + 0x18) = __len_00;
    return __addr_00;
  }
LAB_0016fbd8:
  munmap(__addr_00,0x4000000);
  return (void *)0x0;
}

