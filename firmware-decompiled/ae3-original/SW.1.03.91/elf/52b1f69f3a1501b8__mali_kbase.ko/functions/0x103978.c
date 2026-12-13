// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_jit_allocate
// address: 0x103978
// body: available
// range: 0x103978-0x103bb3 inclusive
// range: 0x103bb8-0x103c83 inclusive
// range: 0x103c88-0x103ed3 inclusive
// range: 0x103ed8-0x103f33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long kbase_jit_allocate(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  ulong local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  _mcount();
  if (*(byte *)(param_1 + 0x20718) <= *(byte *)(param_1 + 0x20719)) {
    return 0;
  }
  if ((*(byte *)(param_2 + 0x22) != 0) &&
     (*(byte *)(param_2 + 0x22) <= *(byte *)(param_1 + (ulong)*(byte *)(param_2 + 0x21) + 0x2071a)))
  {
    return 0;
  }
  lVar1 = param_1 + 0x20850;
  lVar14 = param_1 + 0x20830;
  mutex_lock();
  lVar9 = *(long *)(param_1 + 0x20830);
  lVar10 = lVar9 + -0x68;
  if (*(short *)(param_2 + 0x26) == 0) {
    if (lVar14 != lVar9) {
LAB_00103c8c:
      uVar16 = 0xffffffffffffffff;
      lVar17 = 0;
      if (*(char *)(lVar9 + 0x12) == *(char *)(param_2 + 0x21)) goto LAB_00103cc0;
LAB_00103ca4:
      do {
        do {
          do {
            lVar9 = *(long *)(lVar10 + 0x68);
            lVar10 = lVar9 + -0x68;
            if (lVar14 == lVar9) goto LAB_00103d1c;
          } while (*(char *)(lVar9 + 0x12) != *(char *)(param_2 + 0x21));
LAB_00103cc0:
        } while (*(long *)(lVar10 + 0x38) != *(long *)(param_2 + 8));
        if ((*(byte *)(param_2 + 0x23) & 1) == 0) {
          uVar13 = *(ulong *)(param_2 + 0x10);
        }
        else {
          uVar13 = *(ulong *)(param_2 + 0x10);
          if ((*(long *)(param_2 + 0x18) - 1U & uVar13 + *(long *)(lVar10 + 0x30)) != 0)
          goto LAB_00103ca4;
        }
        uVar15 = *(ulong *)(*(long *)(lVar10 + 0x60) + 8);
        uVar4 = uVar13;
        if (uVar13 < uVar15) {
          uVar4 = uVar15;
        }
        if (uVar15 < uVar13) {
          uVar13 = uVar15;
        }
        if (uVar4 - uVar13 < uVar16) {
          uVar16 = uVar4 - uVar13;
          lVar17 = lVar10;
        }
      } while (uVar16 != 0);
LAB_00103d1c:
      if (lVar17 != 0) goto LAB_00103aa4;
    }
  }
  else if (lVar14 != lVar9) {
    uVar16 = 0xffffffffffffffff;
    lVar17 = 0;
    lVar12 = lVar10;
    do {
      if (((*(short *)(lVar12 + 0x78) == *(short *)(param_2 + 0x26)) &&
          (*(char *)(lVar12 + 0x7a) == *(char *)(param_2 + 0x21))) &&
         (*(long *)(lVar12 + 0x38) == *(long *)(param_2 + 8))) {
        if ((*(byte *)(param_2 + 0x23) & 1) == 0) {
          uVar13 = *(ulong *)(param_2 + 0x10);
        }
        else {
          uVar13 = *(ulong *)(param_2 + 0x10);
          if ((*(long *)(param_2 + 0x18) - 1U & uVar13 + *(long *)(lVar12 + 0x30)) != 0)
          goto LAB_00103a18;
        }
        uVar15 = *(ulong *)(*(long *)(lVar12 + 0x60) + 8);
        uVar4 = uVar13;
        if (uVar13 < uVar15) {
          uVar4 = uVar15;
        }
        if (uVar15 < uVar13) {
          uVar13 = uVar15;
        }
        if (uVar4 - uVar13 < uVar16) {
          uVar16 = uVar4 - uVar13;
          lVar17 = lVar12;
        }
        if (uVar16 == 0) break;
      }
LAB_00103a18:
      plVar11 = (long *)(lVar12 + 0x68);
      lVar12 = *plVar11 + -0x68;
    } while (lVar14 != *plVar11);
    if (lVar17 == 0) goto LAB_00103c8c;
LAB_00103aa4:
    lVar9 = lVar17 + 0x68;
    lVar10 = *(long *)(lVar17 + 0x68);
    plVar11 = *(long **)(lVar17 + 0x70);
    *(long **)(lVar10 + 8) = plVar11;
    *plVar11 = lVar10;
    lVar10 = *(long *)(param_1 + 0x20820);
    *(long *)(lVar10 + 8) = lVar9;
    *(long *)(lVar17 + 0x68) = lVar10;
    *(long *)(lVar17 + 0x70) = param_1 + 0x20820;
    *(long *)(param_1 + 0x20820) = lVar9;
    lVar12 = *(long *)(lVar17 + 0x60);
    lVar10 = *(long *)(lVar12 + 0x28);
    plVar11 = *(long **)(lVar12 + 0x30);
    *(long **)(lVar10 + 8) = plVar11;
    *plVar11 = lVar10;
    *(long *)(lVar12 + 0x28) = lVar12 + 0x28;
    *(long *)(lVar12 + 0x30) = lVar12 + 0x28;
    mutex_unlock(lVar1);
    local_10 = 0;
    local_8 = 0;
    if (*(ulong *)(lVar17 + 0x38) < *(ulong *)(param_2 + 0x10)) goto LAB_00103c24;
    lVar10 = param_1 + 0x100;
    mutex_lock(lVar10);
    cVar5 = kbase_mem_evictable_unmake(*(undefined8 *)(lVar17 + 0x60));
    if (cVar5 != '\0') {
      uVar16 = *(ulong *)(param_2 + 0x10);
      uVar13 = *(ulong *)(*(long *)(lVar17 + 0x60) + 8);
      if (uVar16 <= uVar13) {
LAB_00103e1c:
        *(ulong *)(lVar17 + 0x40) = uVar16;
        *(undefined8 *)(lVar17 + 0x50) = *(undefined8 *)(param_2 + 0x18);
        mutex_unlock(lVar10);
        kfree(local_10);
        kfree(local_8);
        goto LAB_00103e40;
      }
      uVar16 = uVar16 - uVar13;
      lVar12 = param_1 + 0xe8;
      uVar4 = uVar16 * 2;
      if (*(long *)(lVar17 + 0x60) == *(long *)(lVar17 + 0x58)) {
        uVar4 = uVar16;
      }
      lVar7 = param_1 + (ulong)*(byte *)(param_1 + 0x2081b) * 0x80 + 0x1ec60;
      lVar2 = lVar7 + 0x24;
      _raw_spin_lock(lVar12);
      lVar3 = lVar7 + 8;
      _raw_spin_lock(lVar2);
      uVar15 = *(ulong *)(lVar7 + 0x10);
      while (uVar15 < uVar4) {
        uVar18 = *(undefined8 *)(lVar7 + 0x10);
        _raw_spin_unlock(lVar2);
        _raw_spin_unlock(lVar12);
        mutex_unlock(lVar10);
        iVar6 = kbase_mem_pool_grow(lVar3,(long)((int)uVar4 - (int)uVar18));
        if (iVar6 != 0) goto LAB_00103c14;
        mutex_lock(lVar10);
        _raw_spin_lock(lVar12);
        _raw_spin_lock(lVar2);
        uVar15 = *(ulong *)(lVar7 + 0x10);
      }
      lVar7 = kbase_alloc_phy_pages_helper_locked
                        (*(undefined8 *)(lVar17 + 0x60),lVar3,uVar16,&local_10);
      if (lVar7 != 0) {
        if ((*(long *)(lVar17 + 0x58) == *(long *)(lVar17 + 0x60)) ||
           (lVar8 = kbase_alloc_phy_pages_helper_locked
                              (*(long *)(lVar17 + 0x58),lVar3,uVar16,&local_8), lVar8 != 0)) {
          _raw_spin_unlock(lVar2);
          _raw_spin_unlock(lVar12);
          iVar6 = kbase_mem_grow_gpu_mapping(param_1,lVar17,*(undefined8 *)(param_2 + 0x10),uVar13);
          if (iVar6 != 0) {
            mutex_unlock(lVar10);
            kfree(local_10);
            kfree(local_8);
            if (iVar6 < 0) goto LAB_00103c24;
            goto LAB_00103e40;
          }
          uVar16 = *(ulong *)(param_2 + 0x10);
          goto LAB_00103e1c;
        }
        kbase_free_phy_pages_helper_locked(*(undefined8 *)(lVar17 + 0x60),lVar3,lVar7,uVar16);
      }
      _raw_spin_unlock(lVar2);
      _raw_spin_unlock(lVar12);
    }
    mutex_unlock(lVar10);
LAB_00103c14:
    kfree(local_10);
    kfree(local_8);
LAB_00103c24:
    mutex_lock(lVar1);
    lVar10 = *(long *)(lVar17 + 0x68);
    plVar11 = *(long **)(lVar17 + 0x70);
    *(long **)(lVar10 + 8) = plVar11;
    *plVar11 = lVar10;
    lVar10 = *(long *)(param_1 + 0x20830);
    *(long *)(lVar10 + 8) = lVar9;
    *(long *)(lVar17 + 0x68) = lVar10;
    *(long *)(lVar17 + 0x70) = lVar14;
    *(long *)(param_1 + 0x20830) = lVar9;
    mutex_unlock(lVar1);
    return 0;
  }
  local_18 = 0xa8d;
  mutex_unlock(lVar1);
  if ((*(byte *)(param_2 + 0x23) & 1) != 0) {
    local_18 = local_18 | 0x100000;
  }
  local_18 = ((ulong)*(byte *)(param_1 + 0x2081b) & 0xf) << 0x16 | local_18;
  lVar17 = kbase_mem_alloc(param_1,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10),
                           *(undefined8 *)(param_2 + 0x18),&local_18,&local_10);
  if (lVar17 == 0) {
    return 0;
  }
  mutex_lock(lVar1);
  lVar14 = *(long *)(param_1 + 0x20820);
  *(long *)(lVar14 + 8) = lVar17 + 0x68;
  *(long *)(lVar17 + 0x68) = lVar14;
  *(long *)(lVar17 + 0x70) = param_1 + 0x20820;
  *(long *)(param_1 + 0x20820) = lVar17 + 0x68;
  mutex_unlock(lVar1);
LAB_00103e40:
  *(char *)(param_1 + 0x20719) = *(char *)(param_1 + 0x20719) + '\x01';
  lVar1 = param_1 + (ulong)*(byte *)(param_2 + 0x21);
  *(char *)(lVar1 + 0x2071a) = *(char *)(lVar1 + 0x2071a) + '\x01';
  FUN_00100df8(param_1,*(undefined1 *)(param_2 + 0x21),*(undefined1 *)(param_2 + 0x22));
  *(undefined2 *)(lVar17 + 0x78) = *(undefined2 *)(param_2 + 0x26);
  *(undefined1 *)(lVar17 + 0x7a) = *(undefined1 *)(param_2 + 0x21);
  return lVar17;
}

