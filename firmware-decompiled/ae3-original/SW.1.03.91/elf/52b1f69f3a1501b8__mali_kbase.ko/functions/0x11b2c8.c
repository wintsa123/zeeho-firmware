// 功能：功能未能确认；可见对 _mcount、dev_warn 的调用。
// rea decompile_all
// name: kbase_mem_commit
// address: 0x11b2c8
// body: available
// range: 0x11b2c8-0x11b50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 kbase_mem_commit(long param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined4 uVar6;
  long lVar7;
  
  _mcount();
  if ((param_2 & 0xfff) != 0) {
    dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
             "kbase:mem_commit: gpu_addr: passed parameter is invalid");
    return 0xffffffea;
  }
  lVar3 = sp_el0;
  down_write(*(long *)(lVar3 + 0x358) + 0x68);
  kbase_gpu_vm_lock(param_1);
  lVar3 = kbase_region_tracker_find_region_base_address(param_1,param_2);
  if (lVar3 != 0) {
    uVar4 = *(ulong *)(lVar3 + 0x48);
    uVar1 = (uint)uVar4;
    if (((((uVar1 >> 0x1a & 1) == 0) && ((uVar4 & 1) == 0)) &&
        (lVar5 = *(long *)(lVar3 + 0x60), *(int *)(lVar5 + 0x48) == 0)) &&
       (((uVar1 >> 6 & 1) != 0 && (param_3 <= *(ulong *)(lVar3 + 0x38))))) {
      uVar6 = 0xffffffea;
      if ((1 < *(int *)(lVar5 + 4)) || (uVar4 = uVar4 & 0x100000, (uVar1 >> 0x14 & 1) != 0))
      goto LAB_0011b330;
      if (param_3 != *(ulong *)(lVar5 + 8)) {
        if (*(long *)(lVar3 + 0x58) != 0) {
          uVar4 = *(ulong *)(*(long *)(lVar3 + 0x58) + 8);
        }
        if (uVar4 < param_3) {
          lVar5 = sp_el0;
          lVar7 = param_3 - uVar4;
          downgrade_write(*(long *)(lVar5 + 0x358) + 0x68);
          iVar2 = kbase_alloc_phy_pages_helper(*(undefined8 *)(lVar3 + 0x58),lVar7);
          if (iVar2 == 0) {
            if ((*(long *)(lVar3 + 0x58) != *(long *)(lVar3 + 0x60)) &&
               (iVar2 = kbase_alloc_phy_pages_helper(*(long *)(lVar3 + 0x60),lVar7), iVar2 != 0)) {
              uVar6 = 0xfffffff4;
              kbase_free_phy_pages_helper(*(undefined8 *)(lVar3 + 0x58),lVar7);
              goto LAB_0011b410;
            }
            iVar2 = kbase_mem_grow_gpu_mapping(param_1,lVar3,param_3,uVar4);
            uVar6 = 0;
            if (iVar2 == 0) goto LAB_0011b410;
            kbase_free_phy_pages_helper(*(undefined8 *)(lVar3 + 0x58),lVar7);
            if (*(long *)(lVar3 + 0x58) != *(long *)(lVar3 + 0x60)) {
              uVar6 = 0xfffffff4;
              kbase_free_phy_pages_helper(*(long *)(lVar3 + 0x60),lVar7);
              goto LAB_0011b410;
            }
          }
          uVar6 = 0xfffffff4;
LAB_0011b410:
          kbase_gpu_vm_unlock(param_1);
          lVar3 = sp_el0;
          up_read(*(long *)(lVar3 + 0x358) + 0x68);
          return uVar6;
        }
        lVar5 = uVar4 - param_3;
        kbase_mem_shrink_cpu_mapping(param_1,lVar3,param_3,uVar4);
        iVar2 = kbase_mmu_teardown_pages
                          (*(undefined8 *)(param_1 + 8),param_1 + 0x20,
                           param_3 + *(long *)(lVar3 + 0x30),lVar5,
                           *(undefined4 *)(param_1 + 0x1fccc));
        if (iVar2 != 0) {
          uVar6 = 0xfffffff4;
          goto LAB_0011b330;
        }
        kbase_free_phy_pages_helper(*(undefined8 *)(lVar3 + 0x58),lVar5);
        if (*(long *)(lVar3 + 0x58) != *(long *)(lVar3 + 0x60)) {
          kbase_free_phy_pages_helper(*(long *)(lVar3 + 0x60),lVar5);
          uVar6 = 0;
          goto LAB_0011b330;
        }
      }
      uVar6 = 0;
      goto LAB_0011b330;
    }
  }
  uVar6 = 0xffffffea;
LAB_0011b330:
  kbase_gpu_vm_unlock(param_1);
  lVar3 = sp_el0;
  up_write(*(long *)(lVar3 + 0x358) + 0x68);
  return uVar6;
}

