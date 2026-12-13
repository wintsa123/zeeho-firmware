// 功能：功能未能确认；可见对 _mcount、kbase_device_alloc 的调用。
// rea decompile_all
// name: FUN_0011f948
// address: 0x11f948
// body: available
// range: 0x11f948-0x11fa73 inclusive
// range: 0x11fa88-0x12008b inclusive
// range: 0x1200a0-0x1200d3 inclusive
// range: 0x1200d8-0x120143 inclusive
// range: 0x120148-0x120163 inclusive
// range: 0x120168-0x12017b inclusive
// range: 0x120180-0x1201e3 inclusive
// range: 0x1201e8-0x1204eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0011f948(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  uint *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  ulong *puVar19;
  char *pcVar20;
  
  _mcount();
  lVar7 = kbase_device_alloc();
  if (lVar7 == 0) {
    dev_err(param_1 + 0x10,"Allocate device failed\n");
    FUN_0011e8c0(param_1);
    return 0xfffffff4;
  }
  lVar16 = param_1 + 0x10;
  iVar5 = 0;
  *(long *)(lVar7 + 0x20) = lVar16;
  *(long *)(param_1 + 0xb0) = lVar7;
  do {
    puVar8 = (undefined8 *)platform_get_resource(param_1,0x400,iVar5);
    if (puVar8 == (undefined8 *)0x0) {
      uVar11 = 0xfffffffe;
      dev_err(*(undefined8 *)(lVar7 + 0x20),"No IRQ resource at index %d\n",iVar5);
LAB_001200f4:
      dev_err(lVar16,"IRQ search failed\n");
      FUN_0011e8c0(param_1);
      return uVar11;
    }
    pcVar20 = (char *)puVar8[2];
    iVar3 = strncmp(pcVar20,"JOB",4);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = strncmp(pcVar20,"MMU",4);
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      else {
        iVar4 = strncmp(pcVar20,"GPU",4);
        iVar3 = 2;
        if (iVar4 != 0) {
          uVar11 = 0xffffffea;
          dev_err(lVar16,"Invalid irq res name: \'%s\'\n",pcVar20);
          goto LAB_001200f4;
        }
      }
    }
    lVar14 = lVar7 + (long)iVar3 * 8;
    iVar5 = iVar5 + 1;
    *(int *)(lVar14 + 0x90) = (int)*puVar8;
    *(uint *)(lVar14 + 0x94) = (uint)puVar8[3] & 0xf;
  } while (iVar5 != 3);
  plVar9 = (long *)platform_get_resource(*(long *)(lVar7 + 0x20) + -0x10,0x200,0);
  if (plVar9 == (long *)0x0) {
    uVar11 = 0xfffffffe;
    dev_err(*(undefined8 *)(lVar7 + 0x20),"Invalid register resource\n");
    goto LAB_0012030c;
  }
  lVar14 = *plVar9;
  *(long *)(lVar7 + 0x78) = lVar14;
  lVar15 = (plVar9[1] + 1) - *plVar9;
  *(long *)(lVar7 + 0x80) = lVar15;
  lVar18 = *(long *)(*(long *)(lVar7 + 0x20) + 0x50);
  if (lVar18 == 0) {
    lVar18 = *(long *)(*(long *)(lVar7 + 0x20) + 0x10);
  }
  lVar14 = __request_region(&iomem_resource,lVar14,lVar15,lVar18,0);
  if (lVar14 == 0) {
    uVar11 = 0xfffffffb;
    dev_err(*(undefined8 *)(lVar7 + 0x20),"Register window unavailable\n");
  }
  else {
    uVar12 = 0xe8000000000707;
    if ((_cpu_hwcaps & 0x10000) != 0) {
      uVar12 = 0xe8000000000f07;
    }
    lVar14 = __ioremap(*(undefined8 *)(lVar7 + 0x78),*(undefined8 *)(lVar7 + 0x80),uVar12);
    *(long *)(lVar7 + 0x88) = lVar14;
    if (lVar14 != 0) {
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x100000;
      lVar14 = *(long *)(param_1 + 0xb0);
      if (lVar14 == 0) {
        uVar11 = 0xffffffed;
LAB_00120194:
        dev_err(lVar16,"Power control initialization failed\n");
        FUN_0011e8c0(param_1);
        return uVar11 & 0xffffffff;
      }
      uVar10 = regulator_get_optional(*(undefined8 *)(lVar14 + 0x20),&DAT_00151a50);
      *(ulong *)(lVar14 + 0xc0) = uVar10;
      if (uVar10 == 0) {
        lVar15 = 0;
LAB_00120154:
        *(undefined8 *)(lVar14 + (lVar15 + 0x18) * 8) = 0;
      }
      else if (uVar10 < 0xfffffffffffff001) {
        uVar11 = regulator_get_optional(*(undefined8 *)(lVar14 + 0x20),"shadercores");
        *(ulong *)(lVar14 + 200) = uVar11;
        if (uVar11 == 0) {
          lVar15 = 1;
          goto LAB_00120154;
        }
        if (uVar11 < 0xfffffffffffff001) {
          lVar15 = 2;
        }
        else {
          *(undefined8 *)(lVar14 + 200) = 0;
          lVar15 = 1;
          if ((int)uVar11 == -0x205) {
            regulator_put(*(undefined8 *)(lVar14 + 0xc0));
            goto LAB_00120194;
          }
        }
      }
      else {
        *(undefined8 *)(lVar14 + 0xc0) = 0;
        lVar15 = 0;
        uVar11 = uVar10 & 0xffffffff;
        if ((int)uVar10 == -0x205) goto LAB_00120194;
      }
      *(int *)(lVar14 + 0xd0) = (int)lVar15;
      uVar11 = 0;
      _dev_info(lVar16,"Regulators probed: %u\n",lVar15);
      puVar19 = (ulong *)(lVar14 + 0xa8);
      do {
        uVar10 = of_clk_get(*(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x230),uVar11);
        *puVar19 = uVar10;
        if (uVar10 == 0) {
          *(undefined8 *)(lVar14 + uVar11 * 8 + 0xa8) = 0;
          break;
        }
        if (0xfffffffffffff000 < uVar10) {
          *(undefined8 *)(lVar14 + uVar11 * 8 + 0xa8) = 0;
          if ((int)uVar10 == -0x205) {
            if ((int)uVar11 == 1) {
              uVar12 = *(undefined8 *)(lVar14 + 0xa8);
              clk_disable(uVar12);
              clk_unprepare(uVar12);
              clk_put(*(undefined8 *)(lVar14 + 0xa8));
            }
            uVar11 = 0xfffffdfb;
            regulator_put(*(undefined8 *)(lVar14 + 0xc0));
            regulator_put(*(undefined8 *)(lVar14 + 200));
            goto LAB_00120194;
          }
          break;
        }
        uVar6 = (int)uVar11 + 1;
        uVar11 = (ulong)uVar6;
        puVar19 = puVar19 + 1;
      } while (uVar6 != 2);
      *(int *)(lVar14 + 0xb8) = (int)uVar11;
      _dev_info(lVar16,"Clocks probed: %u\n",uVar11);
      dev_pm_opp_of_add_table(*(undefined8 *)(lVar14 + 0x20));
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x400000;
      iVar5 = kbase_io_history_init(lVar7 + 0x2ce0,0x200);
      if (iVar5 != 0) {
        dev_err(lVar16,"Register access history initialization failed\n");
        FUN_0011e8c0(param_1);
        return 0xfffffff4;
      }
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x200000;
      uVar6 = kbase_backend_early_init(lVar7);
      iVar5 = DAT_00156c98;
      if (uVar6 != 0) {
        dev_err(*(undefined8 *)(lVar7 + 0x20),"Early backend initialization failed\n");
        FUN_0011e8c0(param_1);
        return (ulong)uVar6;
      }
      lVar14 = lVar7 + 0xd4;
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x20;
      scnprintf(lVar14,0x10,&DAT_001515d0,&kbase_drv_name,iVar5);
      *(int *)(lVar7 + 0xe4) = DAT_00156c98;
      kbase_disjoint_init(lVar7);
      *(undefined4 *)(lVar7 + 0x279c) = 5000;
      uVar6 = kbase_device_init(lVar7);
      if (uVar6 != 0) {
        pcVar20 = "Device initialization failed (%d)\n";
LAB_0012012c:
        dev_err(*(undefined8 *)(lVar7 + 0x20),pcVar20);
        FUN_0011e8c0(param_1);
        return (ulong)uVar6;
      }
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x800;
      uVar6 = kbase_ctx_sched_init(lVar7);
      if (uVar6 != 0) {
        pcVar20 = "Context scheduler initialization failed (%d)\n";
        goto LAB_0012012c;
      }
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x2000000;
      uVar6 = kbase_mem_init(lVar7);
      if (uVar6 != 0) {
        dev_err(*(undefined8 *)(lVar7 + 0x20),"Memory subsystem initialization failed\n");
        FUN_0011e8c0(param_1);
        return (ulong)uVar6;
      }
      uVar6 = *(uint *)(lVar7 + 0x2898);
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 1;
      *(undefined4 *)(lVar7 + 0x2f5c) = 0x1f;
      uVar12 = *(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x230);
      if ((*(uint *)(lVar7 + 0x2884) & 0xf00f0000) == 0x60000000 && uVar6 == 2) {
        puVar13 = (uint *)of_get_property(uVar12,"system-coherency",0);
        if (puVar13 == (uint *)0x0) goto LAB_0011fcc4;
        uVar6 = 3;
        uVar17 = *puVar13;
      }
      else {
        puVar13 = (uint *)of_get_property(uVar12,"system-coherency",0);
        if (puVar13 == (uint *)0x0) goto LAB_0011fcc4;
        uVar17 = *puVar13;
      }
      uVar1 = (uVar17 & 0xff00ff00) >> 8;
      uVar17 = uVar1 | (uVar17 & 0xff00ff) << 8;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
      if ((uVar17 < 0x20) && ((1 << (ulong)((uVar1 & 0x1f0000) >> 0x10) & uVar6) != 0)) {
        *(uint *)(lVar7 + 0x2f5c) = uVar17;
        _dev_info(*(undefined8 *)(lVar7 + 0x20),"Using coherency mode %u set from dtb",uVar17);
      }
      else {
        dev_warn(*(undefined8 *)(lVar7 + 0x20),"Ignoring unsupported coherency mode %u set from dtb"
                 ,uVar17);
      }
LAB_0011fcc4:
      *(undefined4 *)(lVar7 + 0x2898) = *(undefined4 *)(lVar7 + 0x2f5c);
      lVar15 = kmem_cache_alloc_trace(_DAT_00157780,0x24080c0,0x18);
      *(long *)(lVar7 + 0x2f78) = lVar15;
      if (lVar15 == 0) {
        dev_err(*(undefined8 *)(lVar7 + 0x20),"Protected mode subsystem initialization failed\n");
        FUN_0011e8c0(param_1);
        return 0xfffffff4;
      }
      *(long *)(lVar15 + 0x10) = lVar7;
      *(undefined ***)(lVar7 + 0x2f70) = &sunxi_protected_ops;
      *(undefined1 *)(lVar7 + 0x2fa8) = 1;
      *(code **)(lVar7 + 0x2fa0) = FUN_0011f870;
      *(undefined8 *)(lVar7 + 0x2f88) = 0xfffffffe0;
      *(long *)(lVar7 + 0x2f90) = lVar7 + 0x2f90;
      *(long *)(lVar7 + 0x2f98) = lVar7 + 0x2f90;
      *(undefined1 *)(lVar7 + 0x2f82) = 1;
      *(undefined1 *)(lVar7 + 0x2f83) = 0;
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x1000000;
      mutex_lock(&DAT_00156430);
      puVar2 = PTR_LOOP_00156458;
      plVar9 = (long *)(PTR_LOOP_00156458 + 8);
      PTR_LOOP_00156458 = (undefined *)(lVar7 + 0x10);
      *plVar9 = lVar7 + 0x10;
      *(undefined **)(lVar7 + 0x10) = puVar2;
      *(undefined ***)(lVar7 + 0x18) = &PTR_LOOP_00156458;
      mutex_unlock(&DAT_00156430);
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x20000;
      uVar6 = kbasep_js_devdata_init(lVar7);
      if (uVar6 != 0) {
        dev_err(*(undefined8 *)(lVar7 + 0x20),"Job JS devdata initialization failed\n");
        FUN_0011e8c0(param_1);
        return (ulong)uVar6;
      }
      *(undefined4 *)(lVar7 + 0x2ac8) = 0;
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 2;
      uVar6 = kbase_timeline_init(lVar7 + 0x2ad0,lVar7 + 0x2ac8);
      if (uVar6 != 0) {
        dev_err(*(undefined8 *)(lVar7 + 0x20),"Timeline stream initialization failed\n");
        FUN_0011e8c0(param_1);
        return (ulong)uVar6;
      }
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x10;
      uVar6 = kbase_hwcnt_backend_gpu_create(lVar7,lVar7 + 0x2a50);
      if (uVar6 != 0) {
        dev_err(*(undefined8 *)(lVar7 + 0x20),"GPU hwcnt backend creation failed\n");
        FUN_0011e8c0(param_1);
        return (ulong)uVar6;
      }
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x40;
      uVar6 = kbase_hwcnt_context_init(lVar7 + 0x2a50,lVar7 + 0x2ab0);
      if (uVar6 != 0) {
        dev_err(*(undefined8 *)(lVar7 + 0x20),"GPU hwcnt context initialization failed\n");
        FUN_0011e8c0(param_1);
        return (ulong)uVar6;
      }
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x80;
      uVar6 = kbase_hwcnt_virtualizer_init(*(undefined8 *)(lVar7 + 0x2ab0),200000,lVar7 + 0x2ab8);
      if (uVar6 != 0) {
        dev_err(*(undefined8 *)(lVar7 + 0x20),"GPU hwcnt virtualizer initialization failed\n");
        FUN_0011e8c0(param_1);
        return (ulong)uVar6;
      }
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x100;
      iVar5 = kbase_vinstr_init(*(undefined8 *)(lVar7 + 0x2ab8),lVar7 + 0x2ac0);
      if (iVar5 != 0) {
        dev_err(*(undefined8 *)(lVar7 + 0x20),"Virtual instrumentation initialization failed\n");
        FUN_0011e8c0(param_1);
        return 0xffffffea;
      }
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x200;
      uVar6 = kbase_backend_late_init(lVar7);
      if (uVar6 != 0) {
        dev_err(*(undefined8 *)(lVar7 + 0x20),"Late backend initialization failed\n");
        FUN_0011e8c0(param_1);
        return (ulong)uVar6;
      }
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x400;
      uVar6 = kbase_debug_job_fault_dev_init(lVar7);
      if (uVar6 != 0) {
        dev_err(*(undefined8 *)(lVar7 + 0x20),"Job fault debug initialization failed\n");
        FUN_0011e8c0(param_1);
        return (ulong)uVar6;
      }
      *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x2000;
      lVar15 = debugfs_create_dir(lVar14,0);
      *(long *)(lVar7 + 0x2c80) = lVar15;
      if (lVar15 == 0) {
        dev_err(*(undefined8 *)(lVar7 + 0x20),"Couldn\'t create mali debugfs directory\n");
      }
      else {
        lVar15 = debugfs_create_dir(&DAT_00151850,lVar15);
        *(long *)(lVar7 + 0x2c88) = lVar15;
        if (lVar15 == 0) {
          dev_err(*(undefined8 *)(lVar7 + 0x20),"Couldn\'t create mali debugfs ctx directory\n");
        }
        else {
          lVar15 = debugfs_create_dir("defaults",lVar15);
          if (lVar15 != 0) {
            kbasep_regs_history_debugfs_init(lVar7);
            kbase_debug_job_fault_debugfs_init(lVar7);
            kbasep_gpu_memory_debugfs_init(lVar7);
            kbase_as_fault_debugfs_init(lVar7);
            debugfs_create_file("quirks_sc",0x1a4,*(undefined8 *)(lVar7 + 0x2c80),lVar7,
                                &PTR___this_module_0013d368);
            debugfs_create_file("quirks_tiler",0x1a4,*(undefined8 *)(lVar7 + 0x2c80),lVar7,
                                &PTR___this_module_0013d458);
            debugfs_create_file("quirks_mmu",0x1a4,*(undefined8 *)(lVar7 + 0x2c80),lVar7,
                                &PTR___this_module_0013d548);
            debugfs_create_file("quirks_jm",0x1a4,*(undefined8 *)(lVar7 + 0x2c80),lVar7,
                                &PTR___this_module_0013d638);
            debugfs_create_bool("infinite_cache",0x1a4,lVar15,lVar7 + 0x2e55);
            debugfs_create_file("mem_pool_max_size",0x1a4,lVar15,lVar7 + 0x2e58,
                                &PTR___this_module_0013d728);
            debugfs_create_file("lp_mem_pool_max_size",0x1a4,lVar15,lVar7 + 0x2ed8,
                                &PTR___this_module_0013d728);
            if (((uint)*(undefined8 *)(lVar7 + 0x29d0) >> 0x19 & 1) != 0) {
              debugfs_create_file("protected_debug_mode",0x124,*(undefined8 *)(lVar7 + 0x2c80),lVar7
                                  ,&PTR___this_module_0013d818);
            }
            if ((*(uint *)(lVar7 + 0x2fac) >> 3 & 1) != 0) {
              kbase_ipa_debugfs_init(lVar7);
            }
            debugfs_create_file("serialize_jobs",0x1a4,*(undefined8 *)(lVar7 + 0x2c80),lVar7,
                                &PTR___this_module_0013d908);
            *(undefined4 *)(lVar7 + 0x28) = 0xff;
            *(long *)(lVar7 + 0x30) = lVar14;
            *(undefined ***)(lVar7 + 0x38) = &PTR___this_module_0013d9f8;
            *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x40000;
            uVar12 = get_device(*(undefined8 *)(lVar7 + 0x20));
            *(undefined8 *)(lVar7 + 0x50) = uVar12;
            *(undefined2 *)(lVar7 + 0x70) = 0x1b6;
            *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x10000;
            uVar6 = sysfs_create_group(*(long *)(lVar7 + 0x20) + 0x10,&DAT_0013d110);
            if (uVar6 != 0) {
              dev_err(lVar16,"SysFS group creation failed\n");
              FUN_0011e8c0(param_1);
              return (ulong)uVar6;
            }
            *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x4000;
            uVar6 = misc_register(lVar7 + 0x28);
            if (uVar6 != 0) {
              dev_err(*(undefined8 *)(lVar7 + 0x20),"Misc device registration failed for %s\n",
                      lVar14);
              FUN_0011e8c0(param_1);
              return (ulong)uVar6;
            }
            *(uint *)(lVar7 + 0x2fac) = *(uint *)(lVar7 + 0x2fac) | 0x8000;
            uVar6 = kbase_gpuprops_populate_user_buffer(lVar7);
            if (uVar6 != 0) {
              dev_err(lVar16,"GPU property population failed");
              FUN_0011e8c0(param_1);
              return (ulong)uVar6;
            }
            lVar16 = *(long *)(*(long *)(lVar7 + 0x58) + 0x50);
            if (lVar16 == 0) {
              lVar16 = *(long *)(*(long *)(lVar7 + 0x58) + 0x10);
            }
            _dev_info(*(undefined8 *)(lVar7 + 0x20),"Probed as %s\n",lVar16);
            DAT_00156c98 = DAT_00156c98 + 1;
            return 0;
          }
          dev_err(*(undefined8 *)(lVar7 + 0x20),
                  "Couldn\'t create mali debugfs ctx defaults directory\n");
        }
      }
      debugfs_remove_recursive(*(undefined8 *)(lVar7 + 0x2c80));
      dev_err(*(undefined8 *)(lVar7 + 0x20),"DebugFS initialization failed");
      FUN_0011e8c0(param_1);
      return 0xfffffff4;
    }
    uVar11 = 0xffffffea;
    dev_err(*(undefined8 *)(lVar7 + 0x20),"Can\'t remap register window\n");
    __release_region(&iomem_resource,*(undefined8 *)(lVar7 + 0x78),*(undefined8 *)(lVar7 + 0x80));
  }
  dev_err(*(undefined8 *)(lVar7 + 0x20),"Failed to map registers\n");
LAB_0012030c:
  dev_err(lVar16,"Register map failed\n");
  FUN_0011e8c0(param_1);
  return uVar11;
}

