// 功能：功能未能确认；可见对 _mcount、kfree 的调用。
// rea decompile_all
// name: FUN_0011e8c0
// address: 0x11e8c0
// body: available
// range: 0x11e8c0-0x11e96b inclusive
// range: 0x11e970-0x11ea5b inclusive
// range: 0x11ea60-0x11ea7b inclusive
// range: 0x11ea80-0x11ea9b inclusive
// range: 0x11eaa0-0x11eabb inclusive
// range: 0x11eac0-0x11eadb inclusive
// range: 0x11eae0-0x11eb0b inclusive
// range: 0x11eb10-0x11eb2b inclusive
// range: 0x11eb30-0x11eb4b inclusive
// range: 0x11eb50-0x11eb6b inclusive
// range: 0x11eb70-0x11ebb3 inclusive
// range: 0x11ebb8-0x11ec1b inclusive
// range: 0x11ec20-0x11ec3b inclusive
// range: 0x11ec40-0x11ec5b inclusive
// range: 0x11ec60-0x11ec7b inclusive
// range: 0x11ec80-0x11ec9b inclusive
// range: 0x11eca0-0x11ecd3 inclusive
// range: 0x11ecd8-0x11ecfb inclusive
// range: 0x11ed00-0x11ed1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0011e8c0(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  _mcount();
  lVar6 = *(long *)(param_1 + 0xb0);
  if (lVar6 == 0) {
    uVar5 = 0xffffffed;
  }
  else {
    kfree(*(undefined8 *)(lVar6 + 0x29b8));
    uVar1 = *(uint *)(lVar6 + 0x2fac);
    if ((uVar1 >> 0x11 & 1) != 0) {
      mutex_lock(&DAT_00156430);
      lVar9 = *(long *)(lVar6 + 0x10);
      plVar7 = *(long **)(lVar6 + 0x18);
      *(long **)(lVar9 + 8) = plVar7;
      *plVar7 = lVar9;
      *(undefined1 **)(lVar6 + 0x10) = &DAT_dead000000000100;
      *(undefined1 **)(lVar6 + 0x18) = &DAT_dead000000000200;
      mutex_unlock(&DAT_00156430);
      uVar1 = *(uint *)(lVar6 + 0x2fac) & 0xfffdffff;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    if ((uVar1 >> 0xf & 1) != 0) {
      misc_deregister(lVar6 + 0x28);
      uVar1 = *(uint *)(lVar6 + 0x2fac) & 0xffff7fff;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    uVar3 = uVar1;
    if ((uVar1 >> 0xe & 1) != 0) {
      sysfs_remove_group(*(long *)(lVar6 + 0x20) + 0x10,&DAT_0013d110);
      uVar3 = *(uint *)(lVar6 + 0x2fac);
      uVar1 = uVar3 & 0xffffbfff;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    uVar2 = uVar1;
    if ((uVar3 >> 0x10 & 1) != 0) {
      put_device(*(undefined8 *)(lVar6 + 0x20));
      uVar2 = *(uint *)(lVar6 + 0x2fac);
      uVar1 = uVar2 & 0xfffeffff;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    if ((uVar2 >> 0x12 & 1) != 0) {
      debugfs_remove_recursive(*(undefined8 *)(lVar6 + 0x2c80));
      uVar1 = *(uint *)(lVar6 + 0x2fac) & 0xfffbffff;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    if ((uVar1 >> 0xd & 1) != 0) {
      kbase_debug_job_fault_dev_term(lVar6);
      uVar1 = *(uint *)(lVar6 + 0x2fac) & 0xffffdfff;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    if ((uVar1 >> 10 & 1) != 0) {
      kbase_backend_late_term(lVar6);
      uVar1 = *(uint *)(lVar6 + 0x2fac) & 0xfffffbff;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    if ((uVar1 >> 9 & 1) != 0) {
      kbase_vinstr_term(*(undefined8 *)(lVar6 + 0x2ac0));
      uVar1 = *(uint *)(lVar6 + 0x2fac) & 0xfffffdff;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    if ((uVar1 >> 8 & 1) != 0) {
      kbase_hwcnt_virtualizer_term(*(undefined8 *)(lVar6 + 0x2ab8));
      uVar1 = *(uint *)(lVar6 + 0x2fac) & 0xfffffeff;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    if ((uVar1 >> 7 & 1) != 0) {
      kbase_hwcnt_context_term(*(undefined8 *)(lVar6 + 0x2ab0));
      uVar1 = *(uint *)(lVar6 + 0x2fac) & 0xffffff7f;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    if ((uVar1 >> 6 & 1) != 0) {
      kbase_hwcnt_backend_gpu_destroy(lVar6 + 0x2a50);
      uVar1 = *(uint *)(lVar6 + 0x2fac) & 0xffffffbf;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    if ((uVar1 >> 4 & 1) != 0) {
      kbase_timeline_term(*(undefined8 *)(lVar6 + 0x2ad0));
      uVar1 = *(uint *)(lVar6 + 0x2fac) & 0xffffffef;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    if ((uVar1 >> 1 & 1) != 0) {
      kbasep_js_devdata_halt(lVar6);
      uVar1 = *(uint *)(lVar6 + 0x2fac);
    }
    if ((uVar1 & 1) != 0) {
      kbase_mem_halt(lVar6);
      uVar1 = *(uint *)(lVar6 + 0x2fac);
    }
    if ((uVar1 >> 0x18 & 1) != 0) {
      if (((uint)*(undefined8 *)(lVar6 + 0x29d0) >> 0x17 & 1) == 0) {
        uVar1 = uVar1 & 0xfeffffff;
        *(uint *)(lVar6 + 0x2fac) = uVar1;
      }
      else {
        cancel_work_sync(lVar6 + 0x2f88);
        kfree(*(undefined8 *)(lVar6 + 0x2f78));
        uVar1 = *(uint *)(lVar6 + 0x2fac) & 0xfeffffff;
        *(uint *)(lVar6 + 0x2fac) = uVar1;
      }
    }
    uVar3 = uVar1;
    if ((uVar1 >> 1 & 1) != 0) {
      kbasep_js_devdata_term(lVar6);
      uVar3 = *(uint *)(lVar6 + 0x2fac);
      uVar1 = uVar3 & 0xfffffffd;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    uVar2 = uVar1;
    if ((uVar3 & 1) != 0) {
      kbase_mem_term(lVar6);
      uVar2 = *(uint *)(lVar6 + 0x2fac);
      uVar1 = uVar2 & 0xfffffffe;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    if ((uVar2 >> 0x19 & 1) != 0) {
      kbase_ctx_sched_term(lVar6);
      uVar1 = *(uint *)(lVar6 + 0x2fac) & 0xfdffffff;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    if ((uVar1 >> 0xb & 1) != 0) {
      kbase_device_term(lVar6);
      uVar1 = *(uint *)(lVar6 + 0x2fac) & 0xfffff7ff;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    uVar3 = uVar1;
    if ((uVar1 >> 5 & 1) != 0) {
      kbase_backend_early_term(lVar6);
      uVar3 = *(uint *)(lVar6 + 0x2fac);
      uVar1 = uVar3 & 0xffffffdf;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    uVar2 = uVar1;
    if ((uVar3 >> 0x15 & 1) != 0) {
      kbase_io_history_term(lVar6 + 0x2ce0);
      uVar2 = *(uint *)(lVar6 + 0x2fac);
      uVar1 = uVar2 & 0xffdfffff;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    if ((uVar2 >> 0x16 & 1) != 0) {
      dev_pm_opp_of_remove_table(*(undefined8 *)(lVar6 + 0x20));
      plVar7 = (long *)(lVar6 + 0xa8);
      do {
        if (*plVar7 == 0) break;
        cVar4 = __clk_is_enabled(*plVar7);
        if (cVar4 != '\0') {
          lVar9 = *plVar7;
          clk_disable(lVar9);
          clk_unprepare(lVar9);
        }
        clk_put(*plVar7);
        plVar8 = plVar7 + 1;
        *plVar7 = 0;
        plVar7 = plVar8;
      } while ((long *)(lVar6 + 0xb8) != plVar8);
      if (*(long *)(lVar6 + 0xc0) != 0) {
        regulator_put();
        *(undefined8 *)(lVar6 + 0xc0) = 0;
      }
      if (*(long *)(lVar6 + 200) != 0) {
        regulator_put();
        *(undefined8 *)(lVar6 + 200) = 0;
      }
      uVar1 = *(uint *)(lVar6 + 0x2fac) & 0xffbfffff;
      *(uint *)(lVar6 + 0x2fac) = uVar1;
    }
    if ((uVar1 >> 0x14 & 1) != 0) {
      if (*(long *)(lVar6 + 0x88) != 0) {
        __iounmap();
        __release_region(&iomem_resource,*(undefined8 *)(lVar6 + 0x78),*(undefined8 *)(lVar6 + 0x80)
                        );
        *(undefined8 *)(lVar6 + 0x78) = 0;
        *(undefined8 *)(lVar6 + 0x80) = 0;
        uVar1 = *(uint *)(lVar6 + 0x2fac);
        *(undefined8 *)(lVar6 + 0x88) = 0;
      }
      *(uint *)(lVar6 + 0x2fac) = uVar1 & 0xffefffff;
      uVar1 = uVar1 & 0xffefffff;
    }
    if (uVar1 != 0) {
      dev_err(*(undefined8 *)(lVar6 + 0x20),"Missing sub system termination\n");
    }
    kbase_device_free(lVar6);
    uVar5 = 0;
  }
  return uVar5;
}

