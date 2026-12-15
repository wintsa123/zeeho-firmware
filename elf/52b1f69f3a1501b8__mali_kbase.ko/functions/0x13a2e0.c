// 功能：功能未能确认；可见对 _mcount、dev_err 的调用。
// rea decompile_all
// name: kbase_devfreq_init
// address: 0x13a2e0
// body: available
// range: 0x13a2e0-0x13a3c3 inclusive
// range: 0x13a3c8-0x13a59b inclusive
// range: 0x13a5a0-0x13a603 inclusive
// range: 0x13a608-0x13a6d3 inclusive
// range: 0x13a6d8-0x13a7ab inclusive
// range: 0x13a7b0-0x13a7bb inclusive
// range: 0x13a7c0-0x13a7f7 inclusive
// range: 0x13a800-0x13a813 inclusive
// range: 0x13a818-0x13a843 inclusive
// range: 0x13a848-0x13a89b inclusive
// range: 0x13a8a0-0x13a8c3 inclusive
// range: 0x13a8c8-0x13a973 inclusive
// range: 0x13a978-0x13aa3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong kbase_devfreq_init(long param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint *puVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  bool bVar14;
  uint uVar15;
  long *plVar16;
  ulong local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  undefined8 local_8;
  
  plVar16 = (long *)(param_1 + 0xa8);
  uVar2 = 0;
  _mcount();
  if (*(int *)(param_1 + 0xb8) == 0) {
    uVar6 = 0xffffffed;
    dev_err(*(undefined8 *)(param_1 + 0x20),"Clock not available for devfreq\n");
    goto LAB_0013a538;
  }
  do {
    if (*plVar16 == 0) {
      plVar16[0x55b] = 0;
    }
    else {
      lVar5 = clk_get_rate(*plVar16);
      plVar16[0x55b] = lVar5;
    }
    uVar2 = uVar2 + 1;
    plVar16 = plVar16 + 1;
  } while (uVar2 < *(uint *)(param_1 + 0xb8));
  *(undefined8 *)(param_1 + 0x2b38) = *(undefined8 *)(param_1 + 0x2b80);
  *(undefined4 *)(param_1 + 0x2b40) = 100;
  *(code **)(param_1 + 0x2b48) = FUN_00139fb8;
  *(code **)(param_1 + 0x2b50) = FUN_0013a0f0;
  *(code **)(param_1 + 0x2b58) = FUN_00139f80;
  *(code **)(param_1 + 0x2b60) = FUN_0013a150;
  *(undefined8 *)(param_1 + 0x2b90) = *(undefined8 *)(param_1 + 0x2b80);
  __rcu_read_lock();
  uVar2 = dev_pm_opp_get_opp_count(*(undefined8 *)(param_1 + 0x20));
  __rcu_read_unlock();
  if ((int)uVar2 < 0) {
    return 0xfffffff2;
  }
  lVar5 = __kmalloc(-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3,0x24000c0);
  *(long *)(param_1 + 0x2b68) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff2;
  }
  __rcu_read_lock();
  local_10 = -1;
  if (uVar2 == 0) {
    __rcu_read_unlock();
    uVar15 = 0;
LAB_0013a424:
    *(uint *)(param_1 + 0x2b70) = uVar15;
    if (*(char *)(param_1 + 0x368) != '\0') goto LAB_0013a724;
joined_r0x0013a430:
    if (uVar15 != 0) goto LAB_0013a570;
  }
  else {
    lVar5 = 0;
    uVar15 = 0;
    do {
      uVar6 = dev_pm_opp_find_freq_floor(*(undefined8 *)(param_1 + 0x20),&local_10);
      if (0xfffffffffffff000 < uVar6) {
        __rcu_read_unlock();
        if (uVar2 != uVar15) {
          dev_warn(*(undefined8 *)(param_1 + 0x20),"Unable to enumerate all OPPs (%d!=%d\n",uVar2,
                   uVar15);
        }
        goto LAB_0013a424;
      }
      uVar15 = uVar15 + 1;
      *(long *)(*(long *)(param_1 + 0x2b68) + lVar5) = local_10;
      lVar5 = lVar5 + 8;
      local_10 = local_10 + -1;
    } while (uVar2 != uVar15);
    __rcu_read_unlock();
    *(uint *)(param_1 + 0x2b70) = uVar2;
    if (*(char *)(param_1 + 0x368) != '\0') {
LAB_0013a724:
      local_10 = 0;
      uVar6 = dev_pm_opp_find_freq_ceil(*(undefined8 *)(param_1 + 0x20),&local_10);
      if (uVar6 < 0xfffffffffffff001) {
        _dev_info(*(undefined8 *)(param_1 + 0x20),"suspend clock %lu from slowest",local_10);
        uVar15 = *(uint *)(param_1 + 0x2b70);
        *(long *)(param_1 + 0x360) = local_10;
      }
      else {
        dev_err(*(undefined8 *)(param_1 + 0x20),"failed to find slowest clock");
        uVar15 = *(uint *)(param_1 + 0x2b70);
      }
      goto joined_r0x0013a430;
    }
LAB_0013a570:
    *(int *)(param_1 + 0x279c) = (int)(**(ulong **)(param_1 + 0x2b68) / 1000);
  }
  lVar5 = of_parse_phandle(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x230),"operating-points-v2",
                           0);
  if (lVar5 == 0) goto LAB_0013a460;
  uVar6 = *(ulong *)(param_1 + 0x27f8);
  iVar3 = of_device_is_compatible(lVar5,"operating-points-v2-mali");
  if (iVar3 == 0) goto LAB_0013a460;
  iVar3 = dev_pm_opp_get_opp_count(*(undefined8 *)(param_1 + 0x20));
  if ((ulong)(long)iVar3 < 0x666666666666667) {
    lVar8 = __kmalloc((long)iVar3 * 0x28,0x24000c0);
    *(long *)(param_1 + 0x2bb0) = lVar8;
    if (lVar8 != 0) {
      lVar8 = of_get_next_available_child(lVar5,0);
      if (lVar8 != 0) {
        iVar3 = 0;
LAB_0013a628:
        if (*(char *)(param_1 + 0x368) != '\0') {
          local_10 = 0;
          lVar11 = of_find_property(lVar8,"opp-mali-errata-1485982",0);
          if (lVar11 != 0) {
            iVar4 = of_property_read_u64(lVar8,"opp-hz",&local_10);
            if ((iVar4 != 0) || (local_10 == 0)) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(0x800,0x13a7f8);
              (*pcVar1)();
            }
            *(long *)(param_1 + 0x360) = local_10;
            _dev_info(*(undefined8 *)(param_1 + 0x20),
                      "suspend clock %llu by opp-mali-errata-1485982");
          }
        }
        iVar4 = of_property_read_u64(lVar8,"opp-hz",&local_20);
        if (iVar4 == 0) {
          iVar4 = of_property_read_variable_u64_array
                            (lVar8,"opp-hz-real",&local_10,*(undefined4 *)(param_1 + 0xb8),0);
          if (iVar4 < 0) {
            dev_warn(*(undefined8 *)(param_1 + 0x20),
                     "Failed to read opp-hz-real property with error %d\n",iVar4);
            lVar8 = of_get_next_available_child(lVar5,lVar8);
            goto joined_r0x0013a838;
          }
          iVar4 = of_property_read_variable_u32_array
                            (lVar8,"opp-microvolt",&local_18,*(undefined4 *)(param_1 + 0xd0),0);
          if (-1 < iVar4) {
            iVar4 = of_property_read_u64(lVar8,"opp-core-mask",&local_28);
            if (iVar4 == 0) {
              if ((uVar6 != local_28) &&
                 (((((uint)*(undefined8 *)(param_1 + 0x29c8) >> 2 & 1) != 0 ||
                   (corestack_driver_control != '\0')) || (platform_power_down_only != '\0')))) {
                dev_warn(*(undefined8 *)(param_1 + 0x20),
                         "Ignoring OPP %llu - Dynamic Core Scaling not supported on this GPU\n",
                         local_20);
                goto LAB_0013a614;
              }
            }
            else {
              local_28 = uVar6;
            }
            puVar9 = (uint *)of_get_property(lVar8,"opp-core-count",0);
            if (puVar9 == (uint *)0x0) {
              if (local_28 == 0) goto LAB_0013a9c4;
            }
            else {
              local_28 = 0;
              uVar2 = (*puVar9 & 0xff00ff00) >> 8 | (*puVar9 & 0xff00ff) << 8;
              uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
              uVar7 = *(ulong *)(param_1 + 0x27f8);
              if ((int)uVar2 < 1) {
LAB_0013a9c4:
                uVar6 = 0xffffffed;
                dev_err(*(undefined8 *)(param_1 + 0x20),"OPP has invalid core mask of 0\n");
                goto LAB_0013a530;
              }
              bVar14 = false;
              uVar13 = 0;
              do {
                uVar12 = (uint)uVar7;
                uVar15 = (uVar12 & 0xaaaaaaaa) >> 1 | (uVar12 & 0x55555555) << 1;
                uVar15 = (uVar15 & 0xcccccccc) >> 2 | (uVar15 & 0x33333333) << 2;
                uVar15 = (uVar15 & 0xf0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f) << 4;
                uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
                iVar4 = 0;
                if (uVar12 != 0) {
                  iVar4 = (int)LZCOUNT(uVar15 >> 0x10 | uVar15 << 0x10) + 1;
                }
                uVar2 = uVar2 - 1;
                if (iVar4 == 0) {
                  if (bVar14) {
                    local_28 = uVar13;
                  }
                  uVar6 = 0xffffffed;
                  dev_err(*(undefined8 *)(param_1 + 0x20),"OPP has more cores than GPU\n");
                  goto LAB_0013a530;
                }
                uVar10 = 1L << ((ulong)(iVar4 - 1) & 0x3f);
                bVar14 = true;
                uVar13 = uVar13 | uVar10;
                uVar7 = uVar7 & (uVar10 ^ 0xffffffffffffffff);
              } while (uVar2 != 0);
              local_28 = uVar13;
            }
            lVar11 = (long)iVar3 * 0x28;
            *(undefined8 *)(*(long *)(param_1 + 0x2bb0) + lVar11) = local_20;
            *(ulong *)(*(long *)(param_1 + 0x2bb0) + lVar11 + 8) = local_28;
            if ((*(int *)(param_1 + 0xb8) != 0) &&
               (*(long *)(*(long *)(param_1 + 0x2bb0) + lVar11 + 0x10) = local_10,
               1 < *(uint *)(param_1 + 0xb8))) {
              *(undefined8 *)(*(long *)(param_1 + 0x2bb0) + lVar11 + 0x18) = local_8;
            }
            if ((*(int *)(param_1 + 0xd0) != 0) &&
               (*(undefined4 *)(*(long *)(param_1 + 0x2bb0) + lVar11 + 0x20) = local_18,
               1 < *(uint *)(param_1 + 0xd0))) {
              *(undefined4 *)(*(long *)(param_1 + 0x2bb0) + lVar11 + 0x24) = local_14;
            }
            _dev_info(*(undefined8 *)(param_1 + 0x20),"OPP %d : opp_freq=%llu core_mask=%llx\n",
                      iVar3,local_20);
            iVar3 = iVar3 + 1;
            goto LAB_0013a614;
          }
          dev_warn(*(undefined8 *)(param_1 + 0x20),
                   "Failed to read opp-microvolt property with error %d\n",iVar4);
        }
        else {
          dev_warn(*(undefined8 *)(param_1 + 0x20),"Failed to read opp-hz property with error %d\n",
                   iVar4);
        }
LAB_0013a614:
        lVar8 = of_get_next_available_child(lVar5,lVar8);
joined_r0x0013a838:
        if (lVar8 == 0) goto LAB_0013a83c;
        goto LAB_0013a628;
      }
      *(undefined4 *)(param_1 + 0x2bb8) = 0;
      goto LAB_0013a460;
    }
    uVar6 = 0xfffffff4;
  }
  else {
    uVar6 = 0xfffffff4;
    *(undefined8 *)(param_1 + 0x2bb0) = 0;
  }
  goto LAB_0013a530;
LAB_0013a83c:
  *(int *)(param_1 + 0x2bb8) = iVar3;
LAB_0013a460:
  *(undefined4 *)(param_1 + 0x2bfc) = 2;
  *(undefined4 *)(param_1 + 0x2bf8) = 0;
  lVar5 = __alloc_workqueue_key("devfreq_workq",0xa0002,1,0,0);
  *(long *)(param_1 + 0x2bd0) = lVar5;
  if (lVar5 == 0) {
    kfree(*(undefined8 *)(param_1 + 0x2b68));
    dev_err(*(undefined8 *)(param_1 + 0x20),"Devfreq initialization failed");
    return 0xfffffff4;
  }
  *(long *)(param_1 + 0x2be0) = param_1 + 0x2be0;
  *(long *)(param_1 + 0x2be8) = param_1 + 0x2be0;
  *(undefined8 *)(param_1 + 0x2bd8) = 0xfffffffe0;
  *(code **)(param_1 + 0x2bf0) = FUN_0013a180;
  uVar7 = devfreq_add_device(*(undefined8 *)(param_1 + 0x20),param_1 + 0x2b38,"simple_ondemand",0);
  *(ulong *)(param_1 + 0x2b78) = uVar7;
  uVar6 = uVar7 & 0xffffffff;
  if (uVar7 < 0xfffffffffffff001) {
    *(long *)(uVar7 + 0xd8) = param_1;
    uVar7 = devfreq_register_opp_notifier
                      (*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x2b78));
    uVar6 = uVar7 & 0xffffffff;
    if ((int)uVar7 == 0) {
      uVar7 = kbase_ipa_init(param_1);
      uVar6 = uVar7 & 0xffffffff;
      if ((int)uVar7 == 0) {
        uVar6 = of_devfreq_cooling_register_power
                          (*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x230),
                           *(undefined8 *)(param_1 + 0x2b78),kbase_ipa_power_model_ops);
        *(ulong *)(param_1 + 0x2c00) = uVar6;
        if ((uVar6 != 0) && (uVar6 < 0xfffffffffffff001)) {
          uVar6 = 0;
          goto LAB_0013a538;
        }
        dev_err(*(undefined8 *)(param_1 + 0x20),"Failed to register cooling device (%d)\n",
                uVar6 & 0xffffffff);
      }
      else {
        dev_err(*(undefined8 *)(param_1 + 0x20),"IPA initialization failed\n");
      }
      devfreq_unregister_opp_notifier
                (*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x2b78));
    }
    else {
      dev_err(*(undefined8 *)(param_1 + 0x20),"Failed to register OPP notifier (%d)\n",
              uVar7 & 0xffffffff);
    }
    iVar3 = devfreq_remove_device(*(undefined8 *)(param_1 + 0x2b78));
    if (iVar3 == 0) {
      *(undefined8 *)(param_1 + 0x2b78) = 0;
    }
    else {
      dev_err(*(undefined8 *)(param_1 + 0x20),"Failed to terminate devfreq (%d)\n",
              uVar6 & 0xffffffff);
    }
  }
  destroy_workqueue(*(undefined8 *)(param_1 + 0x2bd0));
LAB_0013a530:
  kfree(*(undefined8 *)(param_1 + 0x2b68));
LAB_0013a538:
  return uVar6 & 0xffffffff;
}

