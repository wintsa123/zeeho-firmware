// 功能：功能未能确认；可见对 _mcount、down_write 的调用。
// rea decompile_all
// name: kbase_mem_flags_change
// address: 0x11c728
// body: available
// range: 0x11c728-0x11c7fb inclusive
// range: 0x11c800-0x11c8bb inclusive
// range: 0x11c8c0-0x11c8f7 inclusive
// range: 0x11c900-0x11c917 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_mem_flags_change(long param_1,ulong param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  
  _mcount();
  if (((param_2 == 0) || ((param_2 & 0xfff) != 0 && 0xfff < param_2)) ||
     (param_3 = param_3 & param_4, (param_4 & 0xfffdf3ff) != 0)) {
    return -0x16;
  }
  uVar7 = 0x400;
  if ((param_3 >> 10 & 1) == 0) {
    uVar7 = (param_3 >> 0xb & 1) << 9;
  }
  lVar3 = sp_el0;
  down_write(*(long *)(lVar3 + 0x358) + 0x68);
  kbase_gpu_vm_lock(param_1);
  lVar3 = kbase_region_tracker_find_region_base_address(param_1,param_2);
  if (lVar3 == 0) {
    iVar2 = -0x16;
  }
  else {
    uVar4 = *(ulong *)(lVar3 + 0x48);
    iVar2 = -0x16;
    if ((((uint)uVar4 >> 0x1a & 1) == 0) && (uVar8 = uVar4 & 1, (uVar4 & 1) == 0)) {
      if ((param_3 >> 0x11 & 1) != ((uint)(uVar4 >> 0x14) & 1)) {
        if (1 < *(int *)(*(long *)(lVar3 + 0x58) + 4)) goto LAB_0011c7c0;
        if ((param_3 & 0x20000) == 0) {
          kbase_mem_evictable_unmake(*(undefined8 *)(lVar3 + 0x60));
        }
        else if ((*(int *)(*(long *)(lVar3 + 0x58) + 0x48) != 0) ||
                (iVar2 = kbase_mem_evictable_make(*(undefined8 *)(lVar3 + 0x60)), iVar2 != 0))
        goto LAB_0011c7c0;
      }
      lVar5 = *(long *)(lVar3 + 0x60);
      if (*(int *)(lVar5 + 0x48) == 1) {
        uVar6 = (uint)*(ulong *)(lVar3 + 0x48);
        if (((uVar6 >> 5 & 1) == 0) || ((ulong)uVar7 == (*(ulong *)(lVar3 + 0x48) & 0x600))) {
          iVar2 = 0;
        }
        else {
          uVar4 = (ulong)(uVar7 | uVar6 & 0xfffff9ff);
          if (*(int *)(lVar5 + 0x70) == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0x11c8f8);
            (*pcVar1)();
          }
          if (*(long *)(lVar3 + 0x58) != 0) {
            uVar8 = *(ulong *)(*(long *)(lVar3 + 0x58) + 8);
          }
          iVar2 = kbase_mmu_update_pages
                            (param_1,*(undefined8 *)(lVar3 + 0x30),*(undefined8 *)(lVar5 + 0x10),
                             uVar8,uVar4,*(undefined1 *)(lVar5 + 0x59));
          if (iVar2 == 0) {
            iVar2 = 0;
            *(ulong *)(lVar3 + 0x48) = uVar4;
          }
          else {
            dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
                     "Failed to update GPU page tables on flag change: %d\n",iVar2);
          }
        }
      }
    }
  }
LAB_0011c7c0:
  kbase_gpu_vm_unlock(param_1);
  lVar3 = sp_el0;
  up_write(*(long *)(lVar3 + 0x358) + 0x68);
  return iVar2;
}

