// 功能：功能未能确认；可见对 _mcount、dev_warn 的调用。
// rea decompile_all
// name: kbase_check_alloc_sizes
// address: 0x103570
// body: available
// range: 0x103570-0x10363b inclusive
// range: 0x103640-0x103683 inclusive
// range: 0x103688-0x103717 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
kbase_check_alloc_sizes(long param_1,uint param_2,ulong param_3,ulong param_4,ulong param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  _mcount();
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x20);
  if (param_3 == 0) {
    dev_warn(uVar2,"GPU allocation attempted with 0 va_pages!");
    return 0xffffffea;
  }
  if (0x200000 < param_3) {
    dev_warn(uVar2,
             "GPU allocation attempted with va_pages==%lld larger than KBASE_MEM_ALLOC_MAX_SIZE!",
             param_3);
    return 0xfffffff4;
  }
  if ((param_2 & 0x10) != 0 &&
      (ulong)(1L << ((ulong)*(uint *)(*(long *)(param_1 + 8) + 0x27a0) & 0x3f)) >> 0xc < param_3) {
    dev_warn(uVar2,
             "GPU allocation attempted with BASE_MEM_PROT_GPU_EX and va_pages==%lld larger than GPU PC range %lld"
             ,param_3);
    return 0xffffffea;
  }
  if ((param_2 & 0x100200) == 0) {
    if (param_5 != 0) {
      dev_warn(uVar2,
               "GPU allocation attempted with neither BASE_MEM_GROW_ON_GPF nor BASE_MEM_TILER_ALIGN_TOP set but extent != 0\n"
              );
      return 0xffffffea;
    }
    if ((param_2 >> 0x14 & 1) != 0) {
LAB_00103648:
      dev_warn(uVar2,
               "GPU allocation attempted with BASE_MEM_TILER_ALIGN_TOP and extent==%ld not a non-zero power of 2"
               ,param_5);
      return 0xffffffea;
    }
  }
  else {
    if (param_5 == 0) {
      dev_warn(uVar2,
               "GPU allocation attempted with BASE_MEM_GROW_ON_GPF or BASE_MEM_TILER_ALIGN_TOP but extent == 0\n"
              );
      return 0xffffffea;
    }
    if ((param_2 >> 0x14 & 1) != 0) {
      if (0x200 < param_5) {
        dev_warn(uVar2,
                 "GPU allocation attempted with BASE_MEM_TILER_ALIGN_TOP and extent==%lld pages exceeds limit %lld"
                 ,param_5,0x200);
        return 0xffffffea;
      }
      if ((param_5 - 1 & param_5) != 0) goto LAB_00103648;
      if (param_5 < param_4) {
        dev_warn(uVar2,
                 "GPU allocation attempted with BASE_MEM_TILER_ALIGN_TOP and commit_pages==%ld exceeds extent==%ld"
                 ,param_4,param_5);
        return 0xffffffea;
      }
    }
  }
  uVar1 = 0;
  if ((param_2 & 0x40) != 0 && 0x100000 < param_3) {
    dev_warn(uVar2,
             "GPU allocation attempted with BASE_MEM_GPU_VA_SAME_4GB_PAGE and va_pages==%lld greater than that needed for 4GB space"
             ,param_3);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}

