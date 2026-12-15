// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_mmu_update_pages
// address: 0x107200
// body: available
// range: 0x107200-0x107413 inclusive
// range: 0x107418-0x10742f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kbase_mmu_update_pages
              (long param_1,long param_2,long param_3,ulong param_4,undefined8 param_5,
              undefined4 param_6)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  undefined *puVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  ulong local_30;
  ulong local_10;
  undefined8 local_8;
  
  iVar6 = 0;
  _mcount();
  if (param_4 != 0) {
    lVar2 = param_1 + 0x28;
    mutex_lock(lVar2);
    lVar11 = *(long *)(param_1 + 8);
    lVar12 = param_2;
    local_30 = param_4;
    do {
      uVar4 = (uint)lVar12 & 0x1ff;
      uVar5 = (ulong)(0x200 - uVar4);
      if (local_30 < 0x200 - uVar4) {
        uVar5 = local_30;
      }
      while (iVar6 = FUN_00106188(lVar11,param_1 + 0x20,lVar12,3,&local_10), iVar6 == -0xc) {
        mutex_unlock(lVar2);
        iVar6 = kbase_mem_pool_grow(lVar11 + (ulong)*(byte *)(param_1 + 0x58) * 0x80 + 0x658,3);
        mutex_lock(lVar2);
        if (iVar6 != 0) goto LAB_00107418;
      }
      if (iVar6 != 0) {
LAB_00107418:
        dev_warn(*(undefined8 *)(lVar11 + 0x20),"mmu_get_bottom_pgd failure\n");
        mutex_unlock(lVar2);
        goto LAB_00107244;
      }
      uVar9 = 0;
      uVar13 = 0;
      lVar1 = ((local_10 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40;
      do {
        uVar3 = uVar4 + uVar13;
        uVar13 = uVar13 + 1;
        (**(code **)(*(long *)(lVar11 + 0x1660) + 0x30))
                  (&local_8,*(undefined8 *)(param_3 + uVar9 * 8),param_5,3);
        uVar7 = (**(code **)(*(long *)(lVar11 + 0x1668) + 0x18))
                          (*(long *)(lVar11 + 0x1668),param_6,3,local_8);
        uVar9 = (ulong)uVar13;
        *(undefined8 *)
         (((lVar1 - 0x4100000000U & 0x40ffffffff) << 6 | 0xffffffc000000000) + (ulong)uVar3 * 8) =
             uVar7;
      } while (uVar9 < uVar5);
      param_3 = param_3 + uVar5 * 8;
      lVar12 = lVar12 + uVar5;
      local_30 = local_30 - uVar5;
      if (*(int *)(lVar11 + 0x2f5c) != 1) {
        lVar8 = *(long *)(lVar11 + 0x20);
        if (lVar8 == 0) {
          puVar10 = &dummy_dma_ops;
        }
        else {
          puVar10 = *(undefined **)(lVar8 + 0x218);
          if (*(undefined **)(lVar8 + 0x218) == (undefined *)0x0) {
            puVar10 = &dummy_dma_ops;
          }
        }
        if (*(code **)(puVar10 + 0x58) != (code *)0x0) {
          (**(code **)(puVar10 + 0x58))
                    (lVar8,*(long *)(lVar1 + -0x40ffffffd0) + (ulong)uVar4 * 8,uVar5 * 8,1);
        }
      }
    } while (local_30 != 0);
    iVar6 = 0;
    mutex_unlock(lVar2);
  }
LAB_00107244:
  FUN_00106438(param_1,param_2,param_4,1);
  return iVar6;
}

