// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_mmu_teardown_pages
// address: 0x106e78
// body: available
// range: 0x106e78-0x106ed3 inclusive
// range: 0x106ed8-0x1070f3 inclusive
// range: 0x1070f8-0x10712b inclusive
// range: 0x107130-0x1071c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
kbase_mmu_teardown_pages(long param_1,long param_2,ulong param_3,ulong param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong local_8;
  
  _mcount();
  if (param_4 == 0) {
    return 0;
  }
  mutex_lock();
  lVar12 = *(long *)(param_1 + 0x1660);
  local_8 = param_4;
LAB_00106f08:
  uVar3 = 0x200 - ((uint)param_3 & 0x1ff);
  uVar14 = 0x1b;
  iVar10 = 0;
  if (local_8 < uVar3) {
    uVar3 = (uint)local_8;
  }
  uVar5 = *(ulong *)(param_2 + 0x30);
LAB_00106f38:
  uVar2 = (uint)(param_3 >> (uVar14 & 0x3f)) & 0x1ff;
  uVar15 = (ulong)uVar2;
  uVar14 = (ulong)((int)uVar14 - 9);
  uVar8 = (((uVar5 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40 - 0x4100000000 & 0x40ffffffff) << 6 |
          0xffffffc000000000;
  iVar4 = (**(code **)(lVar12 + 0x20))(*(undefined8 *)(uVar8 + uVar15 * 8),iVar10);
  if (iVar4 != 0) {
    if (iVar10 == 2) {
      if (uVar3 == 0x200) {
        lVar11 = 8;
        (**(code **)(lVar12 + 0x40))(uVar8 + uVar15 * 8);
      }
      else {
        lVar11 = 0;
        dev_warn(*(undefined8 *)(param_1 + 0x20),
                 "%s: limiting teardown as it tries to do a partial 2MB teardown, need 512, but have %d to tear down\n"
                 ,"kbase_mmu_teardown_pages",uVar3);
      }
    }
    else {
      if (iVar10 != 3) {
        uVar9 = 0xfffffff2;
        dev_warn(*(undefined8 *)(param_1 + 0x20),"%s: No support for ATEs at level %d\n",
                 "kbase_mmu_teardown_pages",iVar10);
        goto LAB_00106ff4;
      }
      lVar11 = ((ulong)uVar3 & 0x1fffffff) << 3;
      uVar13 = 0;
      do {
        uVar1 = uVar13 + uVar2;
        uVar13 = uVar13 + 1;
        (**(code **)(lVar12 + 0x40))(uVar8 + (ulong)uVar1 * 8);
      } while (uVar13 < uVar3);
    }
    if (*(int *)(param_1 + 0x2f5c) != 1) {
      lVar6 = *(long *)(param_1 + 0x20);
      if (lVar6 == 0) {
        puVar7 = &dummy_dma_ops;
      }
      else {
        puVar7 = *(undefined **)(lVar6 + 0x218);
        if (*(undefined **)(lVar6 + 0x218) == (undefined *)0x0) {
          puVar7 = &dummy_dma_ops;
        }
      }
      if (*(code **)(puVar7 + 0x58) != (code *)0x0) {
        (**(code **)(puVar7 + 0x58))
                  (lVar6,uVar15 * 8 +
                         *(long *)(((uVar5 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40 + -0x40ffffffd0
                                  ),lVar11,1);
      }
    }
    goto LAB_00106fd4;
  }
  iVar4 = (**(code **)(lVar12 + 0x28))(*(undefined8 *)(uVar8 + uVar15 * 8),iVar10);
  if (iVar4 != 0) goto code_r0x00106fa0;
  if (iVar10 == 2) {
    uVar14 = 0x200;
  }
  else if (iVar10 == 3) {
    uVar14 = 1;
  }
  else {
    uVar14 = 0x40000;
    if (iVar10 != 1) {
      uVar14 = 0x8000000;
    }
  }
  if (local_8 < uVar14) {
    uVar14 = local_8;
  }
  goto LAB_00106fd8;
code_r0x00106fa0:
  iVar10 = iVar10 + 1;
  uVar5 = (**(code **)(lVar12 + 0x18))(*(undefined8 *)(uVar8 + uVar15 * 8));
  if (iVar10 == 4) goto code_r0x00106fb8;
  goto LAB_00106f38;
code_r0x00106fb8:
  dev_err(*(undefined8 *)(param_1 + 0x20),"%s: found non-mapped memory, early out\n",
          "kbase_mmu_teardown_pages");
LAB_00106fd4:
  uVar14 = (ulong)uVar3;
LAB_00106fd8:
  param_3 = param_3 + uVar14;
  local_8 = local_8 - uVar14;
  if (local_8 == 0) {
    uVar9 = 0;
LAB_00106ff4:
    mutex_unlock(param_2 + 8);
    if (*(long *)(param_2 + 0x40) == 0) {
      FUN_00106320(param_1,param_1 + (long)param_5 * 0x108 + 0x1670,param_3,param_4,1,0);
      return uVar9;
    }
    FUN_00106438(*(long *)(param_2 + 0x40),param_3,param_4,1);
    return uVar9;
  }
  goto LAB_00106f08;
}

