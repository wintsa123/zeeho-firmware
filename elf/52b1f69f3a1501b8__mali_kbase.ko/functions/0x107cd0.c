// 功能：功能未能确认；可见对 _mcount、kbase_mmu_hw_clear_fault 的调用。
// rea decompile_all
// name: page_fault_worker
// address: 0x107cd0
// body: available
// range: 0x107cd0-0x107db3 inclusive
// range: 0x107db8-0x107dcb inclusive
// range: 0x107dd0-0x1080bb inclusive
// range: 0x1080c0-0x108113 inclusive
// range: 0x108118-0x1081cb inclusive
// range: 0x1081d4-0x1081d7 inclusive
// range: 0x1081dc-0x10829b inclusive
// range: 0x1082a0-0x1082bb inclusive
// range: 0x1082c0-0x1082d3 inclusive
// range: 0x1082d8-0x1082db inclusive
// range: 0x108318-0x108323 inclusive
// range: 0x108328-0x10835b inclusive
// range: 0x108360-0x10836b inclusive
// range: 0x108384-0x10846f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void page_fault_worker(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  code *pcVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  char *pcVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong local_78;
  int local_54;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  ulong local_30 [6];
  
  lVar26 = param_1 + -0x10;
  puVar1 = (undefined8 *)(param_1 + 0x40);
  _mcount();
  local_40 = 0;
  local_38 = 0;
  iVar4 = *(int *)(param_1 + -0x10);
  lVar23 = lVar26 - ((long)iVar4 * 0x108 + 0x1670);
  lVar25 = *(long *)(lVar23 + (long)iVar4 * 8 + 0x26f8);
  if (lVar25 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x1082dc);
    (*pcVar7)();
  }
  if (*(char *)(param_1 + 0x54) != '\0') {
    FUN_001079b0(lVar25,lVar26,"Protected mode fault",puVar1,param_1 + 0x50);
    kbase_mmu_hw_clear_fault(lVar23,lVar26,1);
    goto LAB_00107d60;
  }
  switch(*(uint *)(param_1 + 0x50) & 0x38) {
  case 0:
    uVar10 = *(ulong *)(param_1 + 0x40);
    do {
      kbase_gpu_vm_lock(lVar25);
      lVar11 = kbase_region_tracker_find_region_enclosing_address(lVar25,*puVar1);
      if (lVar11 == 0) {
LAB_001083c0:
        kbase_gpu_vm_unlock(lVar25);
        pcVar15 = "Memory is not mapped on the GPU";
        goto LAB_00107d4c;
      }
      local_78 = *(ulong *)(lVar11 + 0x48);
      uVar13 = (uint)local_78;
      if (((uVar13 >> 0x1a & 1) != 0) || ((local_78 & 1) != 0)) goto LAB_001083c0;
      if (*(int *)(*(long *)(lVar11 + 0x60) + 0x48) == 1) {
        kbase_gpu_vm_unlock(lVar25);
        pcVar15 = "DMA-BUF is not mapped on the GPU";
        goto LAB_00107d4c;
      }
      if (0xf < *(byte *)(*(long *)(lVar11 + 0x60) + 0x59)) {
        kbase_gpu_vm_unlock(lVar25);
        pcVar15 = "Bad physical memory group ID";
        goto LAB_00107d4c;
      }
      if ((local_78 & 0x84) != 0x84) {
        kbase_gpu_vm_unlock(lVar25);
        pcVar15 = "Memory is not growable";
        goto LAB_00107d4c;
      }
      local_78 = local_78 & 0x100000;
      if ((uVar13 >> 0x14 & 1) != 0) {
        kbase_gpu_vm_unlock(lVar25);
        pcVar15 = "Don\'t need memory can\'t be grown";
        goto LAB_00107d4c;
      }
      lVar16 = *(long *)(lVar11 + 0x58);
      uVar20 = (uVar10 >> 0xc) - *(long *)(lVar11 + 0x30);
      if (lVar16 != 0) {
        uVar19 = *(ulong *)(lVar16 + 8);
        if (uVar19 <= uVar20) {
          uVar17 = *(ulong *)(lVar11 + 0x50);
          goto LAB_00107ea8;
        }
LAB_00108384:
        mutex_lock(lVar23 + 0x2fb8);
        kbase_mmu_hw_clear_fault(lVar23,lVar26,1);
        uVar18 = 3;
        uVar20 = 0;
        uVar10 = 0;
LAB_00108274:
        kbase_mmu_hw_do_operation(lVar23,lVar26,uVar10,uVar20,uVar18,1);
        mutex_unlock(lVar23 + 0x2fb8);
        kbase_mmu_hw_enable_fault(lVar23,lVar26,1);
        kbase_gpu_vm_unlock(lVar25);
        goto LAB_00107d60;
      }
      uVar19 = 0;
      uVar17 = *(ulong *)(lVar11 + 0x50);
LAB_00107ea8:
      uVar21 = (uVar20 + 1) - uVar19;
      if (uVar17 == 0) {
        dev_warn(*(undefined8 *)(lVar23 + 0x20),
                 "VA Region 0x%llx extent was 0, allocator needs to set this properly for KBASE_REG_PF_GROW\n"
                 ,*(long *)(lVar11 + 0x30) << 0xc);
        lVar16 = *(long *)(lVar11 + 0x58);
      }
      else {
        if ((uVar13 >> 0x17 & 1) == 0) {
          uVar20 = 0;
          if (uVar17 != 0) {
            uVar20 = uVar21 / uVar17;
          }
          lVar22 = uVar21 - uVar20 * uVar17;
        }
        else {
          uVar12 = *(ulong *)(lVar11 + 0x40);
          if (uVar20 < uVar12) {
            uVar21 = uVar12 - uVar19;
            goto LAB_00107ec8;
          }
          uVar20 = (uVar19 - uVar12) + uVar21;
          uVar19 = 0;
          if (uVar17 != 0) {
            uVar19 = uVar20 / uVar17;
          }
          lVar22 = uVar20 - uVar19 * uVar17;
        }
        if (lVar22 != 0) {
          uVar21 = (uVar21 + uVar17) - lVar22;
        }
      }
LAB_00107ec8:
      if (lVar16 == 0) {
        lVar16 = 0;
      }
      else {
        lVar16 = *(long *)(lVar16 + 8);
      }
      uVar20 = *(long *)(lVar11 + 0x38) - lVar16;
      if (uVar21 < uVar20) {
        uVar20 = uVar21;
      }
      if (uVar20 == 0) goto LAB_00108384;
      _raw_spin_lock();
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      local_30[4] = 0;
      local_30[5] = 0;
      bVar5 = *(byte *)(*(long *)(lVar11 + 0x60) + 0x59);
      if (0xf < bVar5) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0x10836c);
        (*pcVar7)();
      }
      lVar16 = lVar25 + (ulong)bVar5 * 0x80;
      local_48 = lVar16 + 0x1ec68;
      uVar19 = uVar20 << 1;
      if (*(long *)(lVar11 + 0x60) == *(long *)(lVar11 + 0x58)) {
        uVar19 = uVar20;
      }
      uVar17 = uVar19;
      lVar22 = local_48;
      do {
        lVar24 = lVar22 + 0x1c;
        _raw_spin_lock(lVar24);
        uVar21 = *(long *)(lVar22 + 8) << ((ulong)*(byte *)(lVar22 + 0x18) & 0x3f);
        bVar8 = uVar17 <= uVar21;
        uVar17 = uVar17 - uVar21;
        if (bVar8) {
          lVar22 = 0;
          _raw_spin_unlock(lVar24);
          lVar24 = local_48;
          goto LAB_00107f8c;
        }
        _raw_spin_unlock(lVar24);
        lVar22 = *(long *)(lVar22 + 0x70);
      } while (lVar22 != 0);
LAB_001080cc:
      _raw_spin_unlock(lVar25 + 0xe8);
      kbase_gpu_vm_unlock(lVar25);
    } while ((0 < (int)uVar17) &&
            (iVar9 = kbase_mem_pool_grow(lVar25 + (ulong)*(byte *)(*(long *)(lVar11 + 0x60) + 0x59)
                                                  * 0x80 + 0x1ec68,(long)(int)uVar17), -1 < iVar9));
    pcVar15 = "Page allocation failure";
    break;
  case 8:
    pcVar15 = "Permission failure";
    break;
  case 0x10:
    pcVar15 = "Translation table bus fault";
    break;
  case 0x18:
    dev_warn(*(undefined8 *)(lVar23 + 0x20),"Access flag unexpectedly set");
    goto LAB_00107d60;
  case 0x20:
    if (((uint)*(undefined8 *)(lVar23 + 0x29d0) >> 0x1a & 1) == 0) goto switchD_00107dc8_default;
    pcVar15 = "Address size fault";
    break;
  case 0x28:
    if (((uint)*(undefined8 *)(lVar23 + 0x29d0) >> 0x1a & 1) == 0) goto switchD_00107dc8_default;
    pcVar15 = "Memory attributes fault";
    break;
  default:
switchD_00107dc8_default:
    pcVar15 = "Unknown fault code";
  }
LAB_00107d4c:
  FUN_001079b0(lVar25,lVar26,pcVar15,puVar1,param_1 + 0x50);
LAB_00107d60:
  kfree(local_40);
  kfree(local_38);
  kbasep_js_runpool_release_ctx(lVar23,lVar25);
  piVar3 = (int *)(lVar23 + 0x2e50);
  Hint_Prefetch(piVar3,2,0,1);
  do {
    cVar6 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
    if (bVar8) {
      *piVar3 = *piVar3 + -1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  return;
LAB_00107f8c:
  lVar2 = lVar24 + 0x1c;
  local_54 = (int)lVar22;
  _raw_spin_lock(lVar2);
  lVar14 = *(long *)(lVar11 + 0x58);
  uVar17 = *(long *)(lVar24 + 8) << ((ulong)*(byte *)(lVar24 + 0x18) & 0x3f);
  if (uVar19 < uVar17) {
    uVar17 = uVar19;
  }
  local_30[lVar22 + 4] = uVar17;
  uVar21 = uVar17 >> 1;
  if (*(long *)(lVar11 + 0x60) == lVar14) {
    uVar21 = uVar17;
  }
  if (uVar17 != 0) {
    uVar12 = kbase_alloc_phy_pages_helper_locked(*(long *)(lVar11 + 0x60),lVar24,uVar21,&local_40);
    local_30[lVar22] = uVar12;
    if (uVar12 == 0) {
LAB_0010818c:
      _raw_spin_unlock(lVar2);
      if (uVar19 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0x1081c8);
        (*pcVar7)();
      }
      if (uVar19 <= uVar17) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0x1081cc);
        (*pcVar7)();
      }
      if (uVar19 <= uVar21) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0x1081d8);
        (*pcVar7)();
      }
      bVar8 = true;
      goto LAB_00108004;
    }
    if (*(long *)(lVar11 + 0x60) != *(long *)(lVar11 + 0x58)) {
      uVar12 = kbase_alloc_phy_pages_helper_locked(*(long *)(lVar11 + 0x58),lVar24,uVar21,&local_38)
      ;
      local_30[lVar22 + 2] = uVar12;
      if (uVar12 == 0) goto LAB_0010818c;
    }
  }
  lVar22 = lVar22 + 1;
  _raw_spin_unlock(lVar2);
  uVar19 = uVar19 - uVar17;
  if (uVar19 == 0) {
    _raw_spin_unlock(lVar25 + 0xe8);
    if (*(long *)(lVar11 + 0x58) != 0) {
      local_78 = *(ulong *)(*(long *)(lVar11 + 0x58) + 8);
    }
    iVar9 = kbase_mmu_insert_pages_no_flush
                      (lVar23,lVar25 + 0x20,(local_78 - uVar20) + *(long *)(lVar11 + 0x30),
                       *(long *)(*(long *)(lVar11 + 0x60) + 0x10) + (local_78 - uVar20) * 8,uVar20,
                       *(undefined8 *)(lVar11 + 0x48),
                       *(undefined1 *)(*(long *)(lVar11 + 0x60) + 0x59));
    if (iVar9 == 0) {
      if (*(int *)(lVar23 + 0x2ac8) < 0) {
        __kbase_tlstream_aux_pagefault
                  (*(long *)(lVar23 + 0x2ad0) + 0x40140,*(undefined4 *)(lVar25 + 0x68),iVar4,uVar20)
        ;
      }
      mutex_lock(lVar23 + 0x2fb8);
      kbase_mmu_hw_clear_fault(lVar23,lVar26,1);
      uVar20 = uVar20 & 0xffffffff;
      uVar18 = 4;
      uVar10 = *(ulong *)(param_1 + 0x40) >> 0xc;
      goto LAB_00108274;
    }
    kbase_free_phy_pages_helper(*(undefined8 *)(lVar11 + 0x60),uVar20);
    if (*(long *)(lVar11 + 0x60) != *(long *)(lVar11 + 0x58)) {
      kbase_free_phy_pages_helper(*(long *)(lVar11 + 0x58),uVar20);
    }
    kbase_gpu_vm_unlock(lVar25);
    pcVar15 = "Page table update failure";
    goto LAB_00107d4c;
  }
  lVar24 = *(long *)(lVar24 + 0x70);
  if (lVar24 == 0) {
    bVar8 = false;
    goto LAB_00108004;
  }
  if (lVar22 == 2) {
    bVar8 = false;
    local_54 = 2;
LAB_00108004:
    lVar22 = 0;
    lVar16 = lVar16 + 0x1ec84;
    _raw_spin_lock(lVar16);
    lVar24 = *(long *)(lVar11 + 0x58);
    if (*(long *)(lVar11 + 0x60) == lVar24) goto LAB_001080ac;
LAB_00108028:
    uVar20 = local_30[lVar22 + 4];
    if (uVar20 == 0) goto LAB_0010806c;
    if (local_30[lVar22 + 2] != 0) {
      kbase_free_phy_pages_helper_locked(lVar24,local_48,local_30[lVar22 + 2],uVar20);
    }
    do {
      if (local_30[lVar22] != 0) {
        kbase_free_phy_pages_helper_locked
                  (*(undefined8 *)(lVar11 + 0x60),local_48,local_30[lVar22],uVar20);
      }
LAB_0010806c:
      do {
        lVar22 = lVar22 + 1;
        _raw_spin_unlock(lVar16);
        if (local_54 < (int)lVar22) {
          uVar13 = (uint)uVar19;
          if (bVar8) {
            uVar13 = 0;
          }
          uVar17 = (ulong)uVar13;
          goto LAB_001080cc;
        }
        local_48 = *(long *)(local_48 + 0x70);
        lVar16 = local_48 + 0x1c;
        _raw_spin_lock(lVar16);
        lVar24 = *(long *)(lVar11 + 0x58);
        if (*(long *)(lVar11 + 0x60) != lVar24) goto LAB_00108028;
LAB_001080ac:
        uVar20 = local_30[lVar22 + 4];
      } while (uVar20 == 0);
    } while( true );
  }
  goto LAB_00107f8c;
}

