// 功能：功能未能确认；可见对 _mcount、kbase_reg_read 的调用。
// rea decompile_all
// name: kbase_gpu_irq_evict
// address: 0x133ef8
// body: available
// range: 0x133ef8-0x133f9b inclusive
// range: 0x133fa0-0x134063 inclusive
// range: 0x134068-0x1340eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_gpu_irq_evict(long param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  _mcount();
  lVar3 = param_1 + (long)param_2 * 0x20;
  bVar1 = *(byte *)(lVar3 + 0x2d30);
  iVar2 = (int)(char)(*(char *)(lVar3 + 0x2d31) - bVar1);
  if (-1 < iVar2 + -1) {
    lVar4 = (long)param_2 * 4;
    lVar3 = *(long *)(param_1 + (lVar4 + ((ulong)bVar1 & 1)) * 8 + 0x2d18);
    if (((((iVar2 != 1) &&
          (lVar4 = *(long *)(param_1 + (lVar4 + ((ulong)(bVar1 + 1) & 1)) * 8 + 0x2d18), lVar4 != 0)
          ) && (*(long *)(lVar3 + 0x38) == *(long *)(lVar4 + 0x38))) &&
        (*(int *)(lVar4 + 0x118) == 7)) &&
       (((*(long *)(lVar4 + 0x128) != 0 || ((*(uint *)(lVar4 + 0x110) & 0x180) != 0)) ||
        (*(int *)(lVar4 + 0xe8) == *(int *)(lVar3 + 0xe8))))) {
      param_2 = param_2 * 0x80;
      iVar2 = kbase_reg_read(param_1,param_2 + 0x1840);
      if ((iVar2 != 0) || (iVar2 = kbase_reg_read(param_1,param_2 + 0x1844), iVar2 != 0)) {
        kbase_reg_write(param_1,param_2 + 0x1860,0);
        *(undefined4 *)(lVar4 + 0x118) = 6;
        if (param_3 == 3) {
          if (*(int *)(param_1 + 0x2ac8) < 0) {
            __kbase_tlstream_tl_nret_atom_lpu
                      (*(long *)(param_1 + 0x2ad0) + 0x200a0,lVar4,
                       param_1 + ((long)*(int *)(lVar4 + 0x10c) + 0xa08) * 4 + 0x10);
          }
          if (*(int *)(param_1 + 0x2ac8) < 0) {
            __kbase_tlstream_tl_nret_atom_as
                      (*(long *)(param_1 + 0x2ad0) + 0x200a0,lVar4,
                       param_1 + (long)*(int *)(*(long *)(lVar4 + 0x38) + 0x1fccc) * 0x108 + 0x1670)
            ;
          }
          if (*(int *)(param_1 + 0x2ac8) < 0) {
            __kbase_tlstream_tl_nret_ctx_lpu
                      (*(long *)(param_1 + 0x2ad0) + 0x200a0,*(undefined8 *)(lVar4 + 0x38),
                       param_1 + ((long)*(int *)(lVar4 + 0x10c) + 0xa08) * 4 + 0x10);
          }
        }
        if ((*(uint *)(lVar4 + 0xdc) >> 7 & 1) == 0) {
          return 1;
        }
        kbase_pm_release_gpu_cycle_counter_nolock(param_1);
        return 1;
      }
    }
  }
  return 0;
}

