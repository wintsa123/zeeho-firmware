// 功能：功能未能确认；可见对 _mcount、kbase_mem_shrink_cpu_mapping 的调用。
// rea decompile_all
// name: kbase_jit_free
// address: 0x103f38
// body: available
// range: 0x103f38-0x1040c3 inclusive
// range: 0x1040c8-0x104113 inclusive
// range: 0x104118-0x10411b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_jit_free(long param_1,long param_2)

{
  long *plVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  _mcount();
  if (*(long *)(param_2 + 0x58) != 0) {
    uVar8 = *(ulong *)(*(long *)(param_2 + 0x58) + 8);
    uVar4 = *(ulong *)(param_2 + 0x40);
    if (uVar4 < uVar8) {
      uVar3 = ((long)(int)(100 - (uint)*(byte *)(param_1 + 0x208d0)) * uVar8) / 100;
      if (uVar4 < uVar3) {
        uVar4 = uVar3;
      }
      lVar5 = uVar8 - uVar4;
      if (lVar5 != 0) {
        kbase_mem_shrink_cpu_mapping(param_1,param_2,uVar4,uVar8);
        kbase_mem_shrink_gpu_mapping(param_1,param_2,uVar4,uVar8);
        kbase_free_phy_pages_helper(*(undefined8 *)(param_2 + 0x58),lVar5);
        if (*(long *)(param_2 + 0x58) != *(long *)(param_2 + 0x60)) {
          kbase_free_phy_pages_helper(*(long *)(param_2 + 0x60),lVar5);
        }
      }
    }
  }
  *(char *)(param_1 + 0x20719) = *(char *)(param_1 + 0x20719) + -1;
  lVar5 = param_1 + (ulong)*(byte *)(param_2 + 0x7a);
  *(char *)(lVar5 + 0x2071a) = *(char *)(lVar5 + 0x2071a) + -1;
  FUN_00100df8(param_1,*(undefined1 *)(param_2 + 0x7a));
  kbase_mem_evictable_mark_reclaim(*(undefined8 *)(param_2 + 0x60));
  mutex_lock(param_1 + 0x100);
  *(ulong *)(param_2 + 0x48) = *(ulong *)(param_2 + 0x48) | 0x100000;
  kbase_mem_shrink_cpu_mapping(param_1,param_2,0,*(undefined8 *)(*(long *)(param_2 + 0x60) + 8));
  mutex_unlock(param_1 + 0x100);
  mutex_lock(param_1 + 0x20850);
  lVar6 = *(long *)(param_2 + 0x60);
  lVar5 = lVar6 + 0x28;
  if (lVar5 != *(long *)(lVar6 + 0x28)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x10411c);
    (*pcVar2)();
  }
  lVar7 = *(long *)(param_1 + 0x1fca8);
  *(long *)(lVar7 + 8) = lVar5;
  *(long *)(lVar6 + 0x28) = lVar7;
  *(long *)(lVar6 + 0x30) = param_1 + 0x1fca8;
  *(long *)(param_1 + 0x1fca8) = lVar5;
  lVar5 = *(long *)(param_2 + 0x68);
  plVar1 = *(long **)(param_2 + 0x70);
  *(long **)(lVar5 + 8) = plVar1;
  *plVar1 = lVar5;
  lVar5 = *(long *)(param_1 + 0x20830);
  *(long *)(lVar5 + 8) = param_2 + 0x68;
  *(long *)(param_2 + 0x68) = lVar5;
  *(long *)(param_2 + 0x70) = param_1 + 0x20830;
  *(long *)(param_1 + 0x20830) = param_2 + 0x68;
  mutex_unlock(param_1 + 0x20850);
  return;
}

