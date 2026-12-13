// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_mmu_insert_single_page
// address: 0x106530
// body: available
// range: 0x106530-0x10678b inclusive
// range: 0x106790-0x1067fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kbase_mmu_insert_single_page
              (long param_1,long param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
              undefined4 param_6)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  undefined *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  long local_28;
  ulong local_18;
  ulong local_10;
  undefined8 local_8;
  
  _mcount();
  if (param_4 == 0) {
    return 0;
  }
  lVar2 = param_1 + 0x28;
  lVar10 = *(long *)(param_1 + 8);
  bVar4 = false;
  mutex_lock(lVar2);
  local_28 = 0;
  lVar11 = param_2;
  local_18 = param_4;
  while( true ) {
    uVar3 = (uint)lVar11 & 0x1ff;
    uVar8 = 0x200 - uVar3;
    if (local_18 < uVar8) {
      uVar8 = (uint)local_18;
    }
    while (iVar5 = FUN_00106188(lVar10,param_1 + 0x20,lVar11,3,&local_10), iVar5 == -0xc) {
      mutex_unlock(lVar2);
      iVar5 = kbase_mem_pool_grow(lVar10 + (ulong)*(byte *)(param_1 + 0x58) * 0x80 + 0x658,3);
      mutex_lock(lVar2);
      if (iVar5 != 0) goto LAB_00106790;
    }
    if (iVar5 != 0) break;
    lVar1 = ((local_10 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40;
    uVar13 = uVar3;
    do {
      uVar12 = (ulong)uVar13;
      uVar13 = uVar13 + 1;
      (**(code **)(*(long *)(lVar10 + 0x1660) + 0x30))(&local_8,param_3,param_5,3);
      uVar6 = (**(code **)(*(long *)(lVar10 + 0x1668) + 0x18))
                        (*(long *)(lVar10 + 0x1668),param_6,3,local_8);
      *(undefined8 *)
       (((lVar1 - 0x4100000000U & 0x40ffffffff) << 6 | 0xffffffc000000000) + uVar12 * 8) = uVar6;
    } while (uVar8 + uVar3 != uVar13);
    uVar12 = (ulong)uVar8;
    local_18 = local_18 - uVar12;
    lVar11 = lVar11 + uVar12;
    if (*(int *)(lVar10 + 0x2f5c) != 1) {
      lVar7 = *(long *)(lVar10 + 0x20);
      if (lVar7 == 0) {
        puVar9 = &dummy_dma_ops;
      }
      else {
        puVar9 = *(undefined **)(lVar7 + 0x218);
        if (*(undefined **)(lVar7 + 0x218) == (undefined *)0x0) {
          puVar9 = &dummy_dma_ops;
        }
      }
      if (*(code **)(puVar9 + 0x58) != (code *)0x0) {
        (**(code **)(puVar9 + 0x58))
                  (lVar7,*(long *)(lVar1 + -0x40ffffffd0) + (ulong)uVar3 * 8,uVar12 << 3,1);
      }
    }
    local_28 = local_28 + uVar12;
    bVar4 = true;
    if (local_18 == 0) {
      mutex_unlock(lVar2);
      FUN_00106438(param_1,lVar11,param_4,0);
      return 0;
    }
  }
LAB_00106790:
  dev_warn(*(undefined8 *)(lVar10 + 0x20),"kbase_mmu_insert_pages: mmu_get_bottom_pgd failure\n");
  if (bVar4) {
    FUN_00105df8(lVar10,param_1 + 0x50,param_2,param_2 + local_28);
  }
  mutex_unlock(lVar2);
  FUN_00106438(param_1,lVar11,param_4,0);
  return iVar5;
}

