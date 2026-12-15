// 功能：功能未能确认；可见对 _mcount、__mutex_init 的调用。
// rea decompile_all
// name: kbase_device_init
// address: 0x100098
// body: available
// range: 0x100098-0x10017f inclusive
// range: 0x1001a0-0x10029b inclusive
// range: 0x1002a0-0x10036b inclusive
// range: 0x100370-0x10048b inclusive
// range: 0x100490-0x1004d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong kbase_device_init(long param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined *puVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  _mcount();
  *(undefined2 *)(param_1 + 0x2778) = 0;
  *(undefined2 *)(param_1 + 0x277a) = 0;
  __mutex_init(param_1 + 0x2fb8,"&kbdev->mmu_hw_mutex",&DAT_00156c80);
  *(undefined1 *)(param_1 + 0x2f60) = 0;
  lVar10 = *(long *)(*(long *)(param_1 + 0x20) + 0x230);
  if (lVar10 != 0) {
    iVar3 = of_property_read_variable_u32_array(lVar10,"snoop_enable_smc",param_1 + 0x2f64,1,0);
    if (iVar3 < 0) {
      *(undefined4 *)(param_1 + 0x2f64) = 0;
    }
    iVar3 = of_property_read_variable_u32_array(lVar10,"snoop_disable_smc",param_1 + 0x2f68,1,0);
    if (iVar3 < 0) {
      *(undefined4 *)(param_1 + 0x2f68) = 0;
    }
    else if (*(int *)(param_1 + 0x2f68) != 0) {
      if (*(int *)(param_1 + 0x2f64) != 0) goto LAB_00100148;
      goto LAB_0010017c;
    }
    if (*(int *)(param_1 + 0x2f64) != 0) {
LAB_0010017c:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x100180);
      (*pcVar2)();
    }
  }
LAB_00100148:
  uVar5 = kbase_hw_set_issues_mask(param_1);
  if ((int)uVar5 == 0) {
    kbase_hw_set_features_mask(param_1);
    kbase_gpuprops_set_features(param_1);
    lVar10 = *(long *)(param_1 + 0x20);
    if (*(long *)(lVar10 + 0x1d8) == 0) {
      *(long *)(lVar10 + 0x1d8) = lVar10 + 0x1e0;
      lVar10 = *(long *)(param_1 + 0x20);
    }
    if (*(byte *)(param_1 + 0x2788) == 0x40) {
      lVar11 = -1;
    }
    else {
      lVar11 = (1L << ((ulong)*(byte *)(param_1 + 0x2788) & 0x3f)) + -1;
    }
    if ((lVar10 == 0) || (puVar6 = *(undefined **)(lVar10 + 0x218), puVar6 == (undefined *)0x0)) {
      puVar6 = &dummy_dma_ops;
    }
    if (*(code **)(puVar6 + 0x80) == (code *)0x0) {
      plVar8 = *(long **)(lVar10 + 0x1d8);
      if (plVar8 == (long *)0x0) {
        return 0xfffffffb;
      }
      if ((lVar10 == 0) || (puVar6 = *(undefined **)(lVar10 + 0x218), puVar6 == (undefined *)0x0)) {
        puVar6 = &dummy_dma_ops;
      }
      if (*(code **)(puVar6 + 0x78) != (code *)0x0) {
        iVar3 = (**(code **)(puVar6 + 0x78))(lVar10,lVar11);
        if (iVar3 == 0) {
          return 0xfffffffb;
        }
        plVar8 = *(long **)(lVar10 + 0x1d8);
      }
      *plVar8 = lVar11;
    }
    else {
      uVar5 = (**(code **)(puVar6 + 0x80))(lVar10,lVar11);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
    lVar10 = *(long *)(param_1 + 0x20);
    if (*(byte *)(param_1 + 0x2788) == 0x40) {
      lVar11 = -1;
    }
    else {
      lVar11 = (1L << ((ulong)*(byte *)(param_1 + 0x2788) & 0x3f)) + -1;
    }
    if ((lVar10 == 0) || (puVar6 = *(undefined **)(lVar10 + 0x218), puVar6 == (undefined *)0x0)) {
      puVar6 = &dummy_dma_ops;
    }
    if ((*(code **)(puVar6 + 0x78) != (code *)0x0) &&
       (iVar3 = (**(code **)(puVar6 + 0x78))(lVar10,lVar11), iVar3 == 0)) {
      return 0xfffffffb;
    }
    *(long *)(lVar10 + 0x1e0) = lVar11;
    *(char *)(param_1 + 0x29e0) = *(char *)(param_1 + 0x2782);
    if ('\0' < *(char *)(param_1 + 0x2782)) {
      lVar10 = param_1 + 0x1718;
      lVar11 = param_1 + 0x1688;
      lVar12 = param_1 + 0x16a8;
      iVar3 = 0;
      do {
        *(int *)(lVar10 + -0xa8) = iVar3;
        *(undefined8 *)(lVar10 + -0x58) = 0;
        *(undefined8 *)(lVar10 + -0x40) = 0;
        lVar7 = __alloc_workqueue_key("mali_mmu%d",0,1,0,0,iVar3);
        *(long *)(lVar10 + -0xa0) = lVar7;
        if (lVar7 == 0) {
joined_r0x001004ac:
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            FUN_00100000(param_1,iVar3);
          }
          return 0xffffffea;
        }
        *(undefined8 *)(lVar10 + -0x98) = 0xfffffffe0;
        *(long *)lVar11 = lVar11;
        *(long *)(lVar10 + -0x88) = lVar11;
        *(code **)(lVar10 + -0x80) = page_fault_worker;
        *(undefined8 *)(lVar10 + -0x78) = 0xfffffffe0;
        *(long *)lVar12 = lVar12;
        *(long *)(lVar10 + -0x68) = lVar12;
        *(code **)(lVar10 + -0x60) = bus_fault_worker;
        if (((uint)*(undefined8 *)(param_1 + 0x29c0) >> 0xf & 1) != 0) {
          lVar7 = __alloc_workqueue_key("mali_mmu%d_poker",0,1,0,0,iVar3);
          *(long *)(lVar10 + -0x10) = lVar7;
          if (lVar7 == 0) {
            destroy_workqueue(*(undefined8 *)(param_1 + (long)iVar3 * 0x108 + 0x1678),1);
            goto joined_r0x001004ac;
          }
          *(undefined8 *)(lVar10 + -8) = 0xfffffffe0;
          *(long *)lVar10 = lVar10;
          *(long *)(lVar10 + 8) = lVar10;
          *(code **)(lVar10 + 0x10) = kbasep_as_do_poke;
          hrtimer_init(lVar10 + 0x20);
          *(undefined4 *)(lVar10 + 0x18) = 0;
          *(undefined4 *)(lVar10 + 0x1c) = 0;
          *(code **)(lVar10 + 0x48) = kbasep_as_poke_timer_callback;
        }
        iVar3 = iVar3 + 1;
        lVar10 = lVar10 + 0x108;
        lVar11 = lVar11 + 0x108;
        lVar12 = lVar12 + 0x108;
      } while (iVar3 < *(char *)(param_1 + 0x29e0));
    }
    *(undefined2 *)(param_1 + 0x29e8) = 0;
    *(undefined2 *)(param_1 + 0x29ea) = 0;
    __init_waitqueue_head(param_1 + 0x2ae0,"&kbdev->cache_clean_wait",&DAT_00156c80);
    kbase_debug_assert_register_hook(FUN_00100050,param_1);
    *(undefined4 *)(param_1 + 0x2cdc) = 0;
    uVar4 = kbase_instr_backend_init(param_1);
    uVar5 = (ulong)uVar4;
    if (uVar4 == 0) {
      *(undefined4 *)(param_1 + 0x160) = 100;
      *(undefined4 *)(param_1 + 0x2ad8) = 3000;
      if (((uint)*(undefined8 *)(param_1 + 0x29d0) >> 0x1a & 1) == 0) {
        uVar9 = kbase_mmu_mode_get_lpae();
        *(undefined8 *)(param_1 + 0x1660) = uVar9;
      }
      else {
        uVar9 = kbase_mmu_mode_get_aarch64();
        *(undefined8 *)(param_1 + 0x1660) = uVar9;
      }
      __mutex_init(param_1 + 0x2b10,"&kbdev->kctx_list_lock",&DAT_00156c80);
      *(long *)(param_1 + 0x2b00) = param_1 + 0x2b00;
      *(long *)(param_1 + 0x2b08) = param_1 + 0x2b00;
      uVar5 = 0;
    }
    else {
      iVar3 = 0;
      if ('\0' < *(char *)(param_1 + 0x29e0)) {
        do {
          iVar1 = iVar3 + 1;
          FUN_00100000(param_1,iVar3);
          iVar3 = iVar1;
        } while (iVar1 < *(char *)(param_1 + 0x29e0));
      }
    }
  }
  return uVar5;
}

