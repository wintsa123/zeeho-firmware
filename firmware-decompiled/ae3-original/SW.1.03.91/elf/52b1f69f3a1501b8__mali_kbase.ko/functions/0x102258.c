// 功能：功能未能确认；可见对 _mcount、kbase_os_mem_map_lock 的调用。
// rea decompile_all
// name: FUN_00102258
// address: 0x102258
// body: available
// range: 0x102258-0x1023c3 inclusive
// range: 0x1023c8-0x10246b inclusive
// range: 0x102470-0x1024cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00102258(long param_1,undefined8 *param_2,undefined4 param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong local_8;
  
  _mcount();
  kbase_os_mem_map_lock(param_1);
  mutex_lock(param_1 + 0x100);
  lVar6 = kbase_region_tracker_find_region_enclosing_address(param_1,*param_2);
  if (lVar6 != 0) {
    uVar9 = (uint)*(ulong *)(lVar6 + 0x48);
    if (((uVar9 >> 0x1a & 1) == 0) && ((*(ulong *)(lVar6 + 0x48) & 1) == 0)) {
      if (*(int *)(*(long *)(lVar6 + 0x60) + 0x48) - 1U < 2) {
        uVar5 = kbase_mem_do_sync_imported(param_1,lVar6,param_3);
        goto LAB_001022d8;
      }
      if ((uVar9 >> 4 & 1) != 0) {
        lVar3 = param_2[1];
        uVar4 = param_2[2];
        lVar7 = FUN_00100ac0(param_1,lVar3,uVar4,&local_8);
        if (lVar7 == 0) {
          uVar5 = 0xffffffea;
          dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
                   "Can\'t find CPU mapping 0x%016lX for VA 0x%016llX",lVar3,*param_2);
          goto LAB_001022d8;
        }
        uVar11 = local_8 & 0xfff;
        uVar8 = local_8 >> 0xc;
        lVar15 = *(long *)(*(long *)(lVar6 + 0x60) + 0x10);
        lVar7 = *(long *)(*(long *)(lVar6 + 0x58) + 0x10);
        uVar13 = uVar4 + 0xfff + uVar11 >> 0xc;
        local_8 = uVar11;
        if ((*(ulong *)(lVar6 + 0x38) < uVar8) ||
           (uVar1 = uVar8 + uVar13, *(ulong *)(lVar6 + 0x38) < uVar1)) {
          uVar5 = 0xffffffea;
          goto LAB_001022d8;
        }
        uVar10 = *(ulong *)(lVar7 + uVar8 * 8);
        if ((uVar10 & 0xfffffffffffff000) != 0) {
          uVar2 = 0x1000 - uVar11;
          if (uVar4 < 0x1000 - uVar11) {
            uVar2 = uVar4;
          }
          kbase_sync_single(param_1,uVar10,*(undefined8 *)(lVar15 + uVar8 * 8),uVar11,uVar2,param_3)
          ;
        }
        if (uVar13 < 3) {
          if (uVar13 != 2) goto LAB_001022d4;
        }
        else {
          lVar6 = uVar8 * 8 + 8;
          uVar11 = *(ulong *)(lVar7 + lVar6);
          if ((uVar11 & 0xfffffffffffff000) != 0) {
            kbase_sync_single(param_1,uVar11,*(undefined8 *)(lVar15 + lVar6),0,0x1000,param_3);
            lVar6 = uVar8 * 8 + 0x10;
            puVar12 = (ulong *)(lVar7 + lVar6);
            puVar14 = (undefined8 *)(lVar15 + lVar6);
            while (puVar12 != (ulong *)(lVar7 + uVar1 * 8 + -8)) {
              uVar8 = *puVar12;
              puVar12 = puVar12 + 1;
              if ((uVar8 & 0xfffffffffffff000) == 0) break;
              kbase_sync_single(param_1,uVar8,*puVar14,0,0x1000,param_3);
              puVar14 = puVar14 + 1;
            }
          }
        }
        lVar6 = uVar1 * 8 + -8;
        uVar8 = *(ulong *)(lVar7 + lVar6);
        if ((uVar8 & 0xfffffffffffff000) != 0) {
          uVar5 = 0;
          kbase_sync_single(param_1,uVar8,*(undefined8 *)(lVar15 + lVar6),0,
                            ((lVar3 + uVar4) - 1 & 0xfff) + 1,param_3);
          goto LAB_001022d8;
        }
      }
LAB_001022d4:
      uVar5 = 0;
      goto LAB_001022d8;
    }
  }
  uVar5 = 0xffffffea;
  dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
           "Can\'t find a valid region at VA 0x%016llX",*param_2);
LAB_001022d8:
  mutex_unlock(param_1 + 0x100);
  kbase_os_mem_map_unlock(param_1);
  return uVar5;
}

