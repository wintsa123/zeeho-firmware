// 功能：功能未能确认；可见对 _mcount、_dev_info 的调用。
// rea decompile_all
// name: FUN_001017a8
// address: 0x1017a8
// body: available
// range: 0x1017a8-0x101fa3 inclusive
// range: 0x101fa8-0x10208b inclusive
// range: 0x102090-0x1020bb inclusive
// range: 0x1020c0-0x1020eb inclusive
// range: 0x1020f0-0x10214b inclusive
// range: 0x102150-0x102243 inclusive
// range: 0x102248-0x102323 inclusive
// range: 0x102328-0x102393 inclusive
// range: 0x102398-0x1023f3 inclusive
// range: 0x1023f8-0x102453 inclusive
// range: 0x102458-0x1024a3 inclusive
// range: 0x1024a8-0x1024bb inclusive
// range: 0x1024c0-0x1024e3 inclusive
// range: 0x1024e8-0x10250b inclusive
// range: 0x102510-0x102533 inclusive
// range: 0x102538-0x10254b inclusive
// range: 0x102550-0x102563 inclusive
// range: 0x102568-0x10257b inclusive
// range: 0x102580-0x1026ab inclusive
// range: 0x1026b0-0x1026db inclusive
// range: 0x1026e0-0x10270b inclusive
// range: 0x102710-0x10272b inclusive
// range: 0x102730-0x10276b inclusive
// range: 0x102770-0x102897 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001017a8(long param_1)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 local_28;
  uint local_24;
  undefined8 local_20;
  uint local_18;
  undefined4 uStack_14;
  int local_10;
  int local_c;
  
  lVar1 = param_1 + 0x10;
  _mcount();
  _dev_info(lVar1,&DAT_0010dce8,"SD/MMC/SDIO Host Controller Driver(v3.45 2020-5-21 16:05-20201218)"
           );
  plVar8 = (long *)mmc_alloc_host(0x380,lVar1);
  if (plVar8 == (long *)0x0) {
    dev_err(lVar1,"mmc alloc host failed\n");
    return 0xfffffff4;
  }
  plVar2 = plVar8 + 0xe0;
  plVar8[0xe0] = (long)plVar8;
  *(undefined2 *)((long)plVar8 + 0x73c) = 0;
  *(undefined2 *)((long)plVar8 + 0x73e) = 0;
  local_24 = 0;
  uVar16 = *(undefined8 *)(param_1 + 0x240);
  lVar9 = of_find_node_by_name(0,"auto_print");
  local_20 = 0;
  iVar5 = of_property_read_variable_u32_array(uVar16,"ctl-spec-caps",&local_24,1,0);
  if (-1 < iVar5) {
    uVar6 = *(uint *)(plVar8 + 0x11d);
    *(uint *)(plVar8 + 0x11d) = uVar6 | local_24;
    _dev_info(lVar1,"***ctl-spec-caps*** %x\n",uVar6 | local_24);
  }
  iVar5 = of_device_is_compatible(uVar16,"allwinner,sunxi-mmc-v4p1x");
  if (iVar5 != 0) {
    iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd48);
    uVar12 = 0;
    if (iVar5 != 0) {
      iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd60);
      uVar12 = 1;
      if (iVar5 != 0) {
        iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd68);
        uVar12 = 2;
        if (iVar5 != 0) {
          iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd70);
          uVar12 = 3;
          if (iVar5 != 0) {
            dev_err(lVar1,"No sdmmc device,check dts\n",3);
            uVar12 = 0;
          }
        }
      }
    }
    sunxi_mmc_init_priv_v4p1x(plVar2,param_1,uVar12);
  }
  iVar5 = of_device_is_compatible(uVar16,"allwinner,sunxi-mmc-v4p00x");
  if (((iVar5 != 0) ||
      (iVar5 = of_device_is_compatible(uVar16,"allwinner,sun3iw1p1-sdmmc1"), iVar5 != 0)) ||
     (iVar5 = of_device_is_compatible(uVar16,"allwinner,sun3iw1p1-sdmmc0"), iVar5 != 0)) {
    iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd48);
    uVar12 = 0;
    if (iVar5 != 0) {
      iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd60);
      uVar12 = 1;
      if (iVar5 != 0) {
        iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd68);
        uVar12 = 2;
        if (iVar5 != 0) {
          iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd70);
          uVar12 = 3;
          if (iVar5 != 0) {
            dev_err(lVar1,"No sdmmc device,check dts\n",3);
            uVar12 = 0;
          }
        }
      }
    }
    sunxi_mmc_init_priv_v4p00x(plVar2,param_1,uVar12);
  }
  iVar5 = of_device_is_compatible(uVar16,"allwinner,sunxi-mmc-v4p10x");
  if (iVar5 != 0) {
    iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd48);
    uVar12 = 0;
    if (iVar5 != 0) {
      iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd60);
      uVar12 = 1;
      if (iVar5 != 0) {
        iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd68);
        uVar12 = 2;
        if (iVar5 != 0) {
          iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd70);
          uVar12 = 3;
          if (iVar5 != 0) {
            dev_err(lVar1,"No sdmmc device,check dts\n",3);
            uVar12 = 0;
          }
        }
      }
    }
    sunxi_mmc_init_priv_v4p10x(plVar2,param_1,uVar12);
  }
  iVar5 = of_device_is_compatible(uVar16,"allwinner,sunxi-mmc-v4p5x");
  if (iVar5 != 0) {
    iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd48);
    uVar12 = 0;
    if (iVar5 != 0) {
      iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd60);
      uVar12 = 1;
      if (iVar5 != 0) {
        iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd68);
        uVar12 = 2;
        if (iVar5 != 0) {
          iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd70);
          uVar12 = 3;
          if (iVar5 != 0) {
            dev_err(lVar1,"No sdmmc device,check dts\n",3);
            uVar12 = 0;
          }
        }
      }
    }
    sunxi_mmc_init_priv_v4p5x(plVar2,param_1,uVar12);
  }
  puVar14 = (undefined8 *)plVar8[0xe0];
  uVar17 = *puVar14;
  uVar12 = regulator_get_optional(uVar17,&DAT_0010de38);
  puVar14[0x90] = uVar12;
  uVar12 = regulator_get_optional(uVar17,"vqmmc");
  puVar14[0x91] = uVar12;
  uVar12 = regulator_get_optional(uVar17,"vdmmc");
  puVar14[0x92] = uVar12;
  uVar12 = regulator_get_optional(uVar17,"vdmmc33sw");
  puVar14[0x93] = uVar12;
  uVar12 = regulator_get_optional(uVar17,"vdmmc18sw");
  puVar14[0x94] = uVar12;
  uVar12 = regulator_get_optional(uVar17,"vqmmc33sw");
  puVar14[0x95] = uVar12;
  uVar12 = regulator_get_optional(uVar17,"vqmmc18sw");
  puVar14[0x96] = uVar12;
  if ((ulong)puVar14[0x90] < 0xfffffffffffff001) {
    iVar5 = mmc_regulator_get_ocrmask();
    if (iVar5 < 1) {
      dev_warn(uVar17,"Failed getting OCR mask: %d\n",iVar5);
    }
    else {
      *(int *)((long)puVar14 + 0x2dc) = iVar5;
    }
  }
  else {
    _dev_info(uVar17,"No vmmc regulator found\n");
  }
  if (0xfffffffffffff000 < (ulong)puVar14[0x91]) {
    _dev_info(uVar17,"No vqmmc regulator found\n");
  }
  if (0xfffffffffffff000 < (ulong)puVar14[0x92]) {
    _dev_info(uVar17,"No vdmmc regulator found\n");
  }
  if (0xfffffffffffff000 < (ulong)puVar14[0x93]) {
    _dev_info(uVar17,"No vd33sw regulator found\n");
  }
  if (0xfffffffffffff000 < (ulong)puVar14[0x94]) {
    _dev_info(uVar17,"No vd18sw regulator found\n");
  }
  if (0xfffffffffffff000 < (ulong)puVar14[0x95]) {
    _dev_info(uVar17,"No vq33sw regulator found\n");
  }
  if (0xfffffffffffff000 < (ulong)puVar14[0x96]) {
    _dev_info(uVar17,"No vq18sw regulator found\n");
  }
  lVar11 = plVar8[0xe0];
  if (*(int *)(lVar11 + 0x2dc) == 0) {
    *(undefined4 *)(lVar11 + 0x2dc) = 0x3f0000;
    lVar11 = plVar8[0xe0];
  }
  if (*(ulong *)(lVar11 + 0x490) < 0xfffffffffffff001) {
    uVar6 = regulator_enable();
    uVar15 = (ulong)uVar6;
    if ((int)uVar6 < 0) {
      dev_err(*(undefined8 *)plVar8[0xe0],"failed to enable vdmmc regulator\n");
      goto LAB_00101f5c;
    }
    lVar11 = plVar8[0xe0];
  }
  if (*(ulong *)(lVar11 + 0x498) < 0xfffffffffffff001) {
    uVar6 = regulator_enable();
    uVar15 = (ulong)uVar6;
    if ((int)uVar6 < 0) {
      dev_err(*(undefined8 *)plVar8[0xe0],"failed to enable vdmmc33sw regulator\n");
      goto LAB_00101f5c;
    }
    lVar11 = plVar8[0xe0];
  }
  if (*(ulong *)(lVar11 + 0x4a0) < 0xfffffffffffff001) {
    uVar6 = regulator_enable();
    uVar15 = (ulong)uVar6;
    if ((int)uVar6 < 0) {
      dev_err(*(undefined8 *)plVar8[0xe0],"failed to enable vdmmc18sw regulator\n");
      goto LAB_00101f5c;
    }
  }
  uVar6 = of_get_named_gpio_flags(uVar16,"card-pwr-gpios",0,&local_18);
  *(uint *)((long)plVar8 + 0x8ec) = uVar6;
  if ((uVar6 < 0x200) && (iVar5 = devm_gpio_request_one(lVar1,uVar6,0,"card-pwr-gpios"), iVar5 < 0))
  {
    dev_err(lVar1,"could not get  card-pwr-gpios gpio\n");
  }
  uVar15 = devm_pinctrl_get(lVar1);
  plVar8[0xf5] = uVar15;
  if (0xfffffffffffff000 < uVar15) {
    dev_warn(lVar1,"Could not get pinctrl,check if pin is needed\n");
    uVar15 = plVar8[0xf5];
  }
  uVar15 = pinctrl_lookup_state(uVar15,"default");
  plVar8[0xf6] = uVar15;
  if (0xfffffffffffff000 < uVar15) {
    dev_warn(lVar1,"could not get default pinstate,check if pin is needed\n");
  }
  if (((lVar9 == 0) || (iVar5 = of_property_read_string(lVar9,"status",&local_20), iVar5 != 0)) ||
     (iVar5 = strcmp(local_20,&DAT_0010e0b8), iVar5 != 0)) {
    plVar8[0xf8] = -0x13;
  }
  else {
    uVar15 = pinctrl_lookup_state(plVar8[0xf5],"uart_jtag");
    plVar8[0xf8] = uVar15;
    if (0xfffffffffffff000 < uVar15) {
      dev_warn(lVar1,"Cann\'t get uart0 pinstate,check if needed\n");
    }
  }
  uVar15 = pinctrl_lookup_state(plVar8[0xf5],"sleep");
  plVar8[0xf7] = uVar15;
  if (0xfffffffffffff000 < uVar15) {
    dev_warn(lVar1,"Cann\'t get sleep pinstate,check if needed\n");
  }
  uVar12 = platform_get_resource(param_1,0x200,0);
  uVar10 = devm_ioremap_resource(lVar1,uVar12);
  plVar8[0xe2] = uVar10;
  uVar15 = uVar10 & 0xffffffff;
  if (uVar10 < 0xfffffffffffff001) {
    uVar15 = devm_clk_get(lVar1,&DAT_0010e138);
    plVar8[0xe3] = uVar15;
    if (0xfffffffffffff000 < uVar15) {
      dev_err(lVar1,"Could not get ahb clock\n");
      uVar15 = (ulong)*(uint *)(plVar8 + 0xe3);
      goto LAB_00101b18;
    }
    uVar15 = devm_clk_get(lVar1,&DAT_0010e160);
    plVar8[0xe4] = uVar15;
    if (0xfffffffffffff000 < uVar15) {
      dev_err(lVar1,"Could not get mmc clock\n");
      uVar15 = (ulong)*(uint *)(plVar8 + 0xe4);
      goto LAB_00101b18;
    }
    uVar15 = devm_clk_get(lVar1,&DAT_0010e188);
    plVar8[0xe5] = uVar15;
    if (uVar15 < 0xfffffffffffff001) {
LAB_00101af8:
      uVar6 = clk_prepare(uVar15);
      if (uVar6 == 0) {
        uVar6 = clk_enable(uVar15);
        if (uVar6 == 0) goto LAB_001022e0;
        clk_unprepare(uVar15);
      }
      uVar15 = (ulong)uVar6;
      dev_err(lVar1,"reset err %d\n",uVar15);
      goto LAB_00101b18;
    }
    dev_warn(lVar1,"Could not get mmc rst\n");
    uVar15 = plVar8[0xe5];
    if (uVar15 < 0xfffffffffffff001) goto LAB_00101af8;
LAB_001022e0:
    lVar9 = plVar8[0xe3];
    uVar6 = clk_prepare(lVar9);
    if (uVar6 != 0) {
LAB_001022f4:
      uVar15 = (ulong)uVar6;
      dev_err(lVar1,"Enable ahb clk err %d\n",uVar15);
LAB_00102304:
      uVar10 = plVar8[0xe5];
      if (uVar10 < 0xfffffffffffff001) {
        clk_disable(uVar10);
        clk_unprepare(uVar10);
      }
      goto LAB_00101b18;
    }
    uVar6 = clk_enable(lVar9);
    if (uVar6 != 0) {
      clk_unprepare(lVar9);
      goto LAB_001022f4;
    }
    lVar9 = plVar8[0xe4];
    uVar6 = clk_prepare(lVar9);
    if (uVar6 != 0) {
LAB_0010247c:
      uVar15 = (ulong)uVar6;
      dev_err(lVar1,"Enable mmc clk err %d\n",uVar15);
LAB_0010248c:
      lVar9 = plVar8[0xe3];
      clk_disable(lVar9);
      clk_unprepare(lVar9);
      goto LAB_00102304;
    }
    uVar6 = clk_enable(lVar9);
    if (uVar6 != 0) {
      clk_unprepare(lVar9);
      goto LAB_0010247c;
    }
    uVar6 = FUN_001015d8(plVar2,plVar8 + 0xe2);
    if (uVar6 != 0) {
LAB_00102694:
      uVar15 = (ulong)uVar6;
      lVar9 = plVar8[0xe4];
      clk_disable(lVar9);
      clk_unprepare(lVar9);
      goto LAB_0010248c;
    }
    iVar5 = of_device_is_compatible(uVar16,"allwinner,sunxi-mmc-v4p6x");
    if (iVar5 == 0) {
      iVar5 = of_device_is_compatible(uVar16,"allwinner,sunxi-mmc-v5p3x");
      if (iVar5 != 0) {
        iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd48);
        uVar12 = 0;
        if (iVar5 != 0) {
          iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd60);
          uVar12 = 1;
          if (iVar5 != 0) {
            iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd68);
            uVar12 = 2;
            if (iVar5 != 0) {
              iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd70);
              uVar12 = 3;
              if (iVar5 != 0) {
                dev_err(lVar1,"No sdmmc device,check dts\n",3);
                uVar12 = 0;
              }
            }
          }
        }
        sunxi_mmc_init_priv_v5p3x(plVar2,param_1,uVar12);
      }
    }
    else {
      iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd48);
      uVar12 = 0;
      if (iVar5 != 0) {
        iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd60);
        uVar12 = 1;
        if (iVar5 != 0) {
          iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd68);
          uVar12 = 2;
          if (iVar5 != 0) {
            iVar5 = of_property_match_string(uVar16,"device_type",&DAT_0010dd70);
            uVar12 = 3;
            if (iVar5 != 0) {
              dev_err(lVar1,"No sdmmc device,check dts\n",3);
              uVar12 = 0;
            }
          }
        }
      }
      sunxi_mmc_init_priv_v4p6x(plVar2,param_1,uVar12);
    }
    uVar7 = platform_get_irq(param_1,0);
    *(undefined4 *)(plVar8 + 0xe8) = uVar7;
    snprintf((char *)(plVar8 + 0x140),0x20,"sunxi-mmc%d",(int)plVar8[0x11c]);
    uVar6 = devm_request_threaded_irq
                      (lVar1,(int)plVar8[0xe8],FUN_00100d80,FUN_001048c8,0,plVar8 + 0x140,plVar2);
    if (uVar6 != 0) {
      dev_err(lVar1,"failed to request irq %d\n",uVar6);
      goto LAB_00102694;
    }
    if ((*(uint *)(plVar8 + 0x11d) >> 9 & 1) != 0) {
      plVar8[0x144] = 0xfffffffe0;
      plVar8[0x145] = (long)(plVar8 + 0x145);
      plVar8[0x146] = (long)(plVar8 + 0x145);
      plVar8[0x147] = (long)FUN_00104758;
      init_timer_key(plVar8 + 0x148,0x200000,0,0);
      plVar8[0x14c] = (long)(plVar8 + 0x144);
      plVar8[0x14b] = (long)&delayed_work_timer_fn;
    }
    disable_irq((int)plVar8[0xe8]);
    lVar9 = plVar8[0xe4];
    clk_disable(lVar9);
    clk_unprepare(lVar9);
    lVar9 = plVar8[0xe3];
    clk_disable(lVar9);
    clk_unprepare(lVar9);
    uVar15 = plVar8[0xe5];
    if (uVar15 < 0xfffffffffffff001) {
      clk_disable(uVar15);
      clk_unprepare(uVar15);
    }
  }
  else {
LAB_00101b18:
    lVar9 = plVar8[0xe0];
    if (*(ulong *)(lVar9 + 0x4a0) < 0xfffffffffffff001) {
      regulator_disable();
      lVar9 = plVar8[0xe0];
    }
    if (*(ulong *)(lVar9 + 0x498) < 0xfffffffffffff001) {
      regulator_disable();
      lVar9 = plVar8[0xe0];
    }
    if (*(ulong *)(lVar9 + 0x490) < 0xfffffffffffff001) {
      regulator_disable();
      lVar9 = plVar8[0xe0];
    }
    FUN_00100948(lVar9);
    if ((int)uVar15 != 0) goto LAB_00101f5c;
  }
  plVar8[0xed] = -1;
  *(long **)(param_1 + 0x1e8) = plVar8 + 0xed;
  *(undefined8 *)(param_1 + 0x1f0) = 0xffffffffffffffff;
  if ((lVar1 == 0) || (puVar14 = *(undefined8 **)(param_1 + 0x228), puVar14 == (undefined8 *)0x0)) {
    puVar14 = (undefined8 *)&dummy_dma_ops;
  }
  iVar5 = dma_alloc_from_coherent(lVar1,0x4000,plVar8 + 0xea,&local_18);
  if (iVar5 == 0) {
    if ((code *)*puVar14 != (code *)0x0) {
      lVar9 = (*(code *)*puVar14)(lVar1,0x4000,plVar8 + 0xea,0x24000c0,0);
      goto LAB_00101ba0;
    }
    plVar8[0xeb] = 0;
  }
  else {
    lVar9 = CONCAT44(uStack_14,local_18);
LAB_00101ba0:
    plVar8[0xeb] = lVar9;
    if (lVar9 != 0) {
      *(undefined4 *)((long)plVar8 + 0x334) = 0x2000;
      *(undefined2 *)(plVar8 + 0x65) = 0x400;
      plVar8[0x58] = (long)&PTR_FUN_001103e0;
      *(undefined4 *)(plVar8 + 0x66) = 0x1000;
      *(undefined4 *)(plVar8 + 0x5a) = 100000;
      iVar5 = 1 << (ulong)(*(uint *)((long)plVar8 + 0x74c) & 0x1f);
      *(undefined4 *)((long)plVar8 + 0x2d4) = 50000000;
      *(int *)((long)plVar8 + 0x324) = iVar5;
      *(int *)((long)plVar8 + 0x32c) = iVar5 << 10;
      if (((code *)plVar8[0x11b] == (code *)0x0) ||
         (cVar4 = (*(code *)plVar8[0x11b])(plVar2), cVar4 != '\0')) {
        *(uint *)((long)plVar8 + 0x314) = *(uint *)((long)plVar8 + 0x314) | 0x200;
        *(undefined4 *)(plVar8 + 0x67) = 600000;
        _dev_info(lVar1,"set host busy\n");
      }
      else {
        PTR_FUN_00110428 = (undefined *)0x0;
      }
      mmc_of_parse(plVar8);
      local_28 = 0;
      if ((*plVar8 != 0) && (lVar9 = *(long *)(*plVar8 + 0x230), lVar9 != 0)) {
        uVar6 = of_get_named_gpio_flags(lVar9,"cd-gpios",0,&local_18);
        if (uVar6 < 0x200) {
          sprintf((char *)&local_20,"P%c%d",(char)((int)uVar6 >> 5) + 'A',uVar6 & 0x1f);
          uVar6 = local_c << 8 | 0x15;
          if (local_18 < 0x160) {
            pin_config_set(&DAT_0010e288,&local_20,uVar6);
          }
          else {
            pin_config_set("r_pio",&local_20,uVar6);
          }
          uVar6 = local_10 << 8 | 0x14;
          if (local_18 < 0x160) {
            pin_config_set(&DAT_0010e288,&local_20,uVar6);
          }
          else {
            pin_config_set("r_pio",&local_20,uVar6);
          }
        }
        else {
          printk(&DAT_0010e260);
        }
        lVar11 = of_find_property(lVar9,"cap-erase",0);
        if (lVar11 != 0) {
          *(uint *)((long)plVar8 + 0x314) = *(uint *)((long)plVar8 + 0x314) | 0x400;
        }
        lVar11 = of_find_property(lVar9,"mmc-high-capacity-erase-size",0);
        if (lVar11 != 0) {
          *(uint *)(plVar8 + 99) = *(uint *)(plVar8 + 99) | 0x200;
        }
        if ((((code *)plVar8[0x11b] == (code *)0x0) ||
            (cVar4 = (*(code *)plVar8[0x11b])(plVar2), cVar4 != '\0')) &&
           (lVar11 = of_find_property(lVar9,"cap-wait-while-busy",0), lVar11 != 0)) {
          local_24 = 0;
          *(uint *)((long)plVar8 + 0x314) = *(uint *)((long)plVar8 + 0x314) | 0x200;
          iVar5 = of_property_read_variable_u32_array(lVar9,"max-busy-timeout",&local_24,1,0);
          if (iVar5 < 0) {
            *(undefined4 *)(plVar8 + 0x67) = 600000;
          }
          else {
            uVar6 = local_24;
            if ((int)local_24 < 0x14) {
              uVar6 = 0x14;
            }
            *(uint *)(plVar8 + 0x67) = uVar6;
          }
        }
        lVar11 = of_find_property(lVar9,"ignore-pm-notify",0);
        if (lVar11 != 0) {
          *(uint *)(plVar8 + 0x8d) = *(uint *)(plVar8 + 0x8d) | 4;
        }
        lVar11 = of_find_property(lVar9,"cap-cmd23",0);
        if (lVar11 != 0) {
          *(uint *)((long)plVar8 + 0x314) = *(uint *)((long)plVar8 + 0x314) | 0x40000000;
        }
        lVar11 = of_find_property(lVar9,"ignore-pm-notify",0);
        if (lVar11 != 0) {
          *(uint *)(plVar8 + 0x8d) = *(uint *)(plVar8 + 0x8d) | 4;
        }
        lVar11 = of_find_property(lVar9,"cap-pack-write",0);
        if (lVar11 != 0) {
          *(uint *)(plVar8 + 99) = *(uint *)(plVar8 + 99) | 0x2000;
        }
        lVar11 = of_find_property(lVar9,"mmc-cache-ctrl",0);
        if (lVar11 != 0) {
          *(uint *)(plVar8 + 99) = *(uint *)(plVar8 + 99) | 2;
        }
        lVar11 = of_find_property(lVar9,"cd-used-24M",0);
        if (lVar11 != 0) {
          *(uint *)((long)plVar8 + 0x31c) = *(uint *)((long)plVar8 + 0x31c) | 2;
        }
        lVar11 = of_find_property(lVar9,"sdio-used-1v8",0);
        if ((lVar11 != 0) && (iVar5 = sunxi_sel_pio_mode(plVar8[0xf5],1), iVar5 != 0)) {
          dev_warn(*plVar8,"Cannot select 1.8v pio mode\n");
        }
        iVar5 = of_property_read_variable_u32_array(lVar9,"filter_speed",(long)plVar8 + 0x9bc,1,0);
        if (-1 < iVar5) {
          _dev_info(*plVar8,"filter speed is %d B/s\n",*(undefined4 *)((long)plVar8 + 0x9bc));
        }
        iVar5 = of_property_read_variable_u32_array(lVar9,"filter_sector",plVar8 + 0x137,1,0);
        if (-1 < iVar5) {
          _dev_info(*plVar8,"filter sector is %d sector\n",(int)plVar8[0x137]);
        }
        iVar5 = of_property_read_variable_u32_array(lVar9,"perf_enable",&local_28,1,0);
        if (-1 < iVar5) {
          _dev_info(*plVar8,"Perf function is enable\n");
          *(undefined1 *)(plVar8 + 0x123) = 1;
        }
        iVar5 = of_property_read_variable_u32_array(lVar9,"min-frequency",plVar8 + 0x5a,1,0);
        if (-1 < iVar5) {
          _dev_info(*plVar8,"min-frequency:%d\n",(int)plVar8[0x5a]);
        }
        iVar5 = of_property_read_variable_u32_array(lVar9,"time_pwroff_ms",plVar8 + 0xf4,1,0);
        if (iVar5 < 0) {
          *(undefined4 *)(plVar8 + 0xf4) = 200;
        }
      }
      if ((*(uint *)((long)plVar8 + 0x31c) & 1) != 0) {
        *(undefined4 *)((long)plVar8 + 0x8e4) = 0xc0000000;
      }
      if ((((*(uint *)((long)plVar8 + 0x31c) >> 1 & 1) != 0) && (plVar8[0x88] != 0)) &&
         ((lVar9 = *(long *)(plVar8[0x88] + 8), lVar9 != 0 &&
          (iVar5 = gpiod_set_debounce(lVar9,1), iVar5 < 0)))) {
        _dev_info(lVar1,"set cd-gpios as 24M fail\n");
      }
      *(long **)(param_1 + 0xb0) = plVar8;
      uVar6 = mmc_add_host(plVar8);
      if (uVar6 == 0) {
        if ((*(uint *)((long)plVar8 + 0x31c) & 1) == 0) {
          if ((*(uint *)((long)plVar8 + 0x314) >> 5 & 1) == 0) {
            if ((*(uint *)((long)plVar8 + 0x314) >> 8 & 1) == 0) {
              if ((int)plVar8[0x87] < 0) {
                _dev_info(*plVar8,"detmode:manually by software\n");
              }
              else {
                _dev_info(*plVar8,"detmode:gpio irq\n");
              }
            }
            else {
              _dev_info(*plVar8,"detmode:alway in(non removable)\n");
            }
          }
          else {
            _dev_info(*plVar8,"detmode:gpio polling\n");
          }
        }
        else {
          _dev_info(*plVar8,"detmode:data3\n");
        }
        uVar6 = mmc_create_sys_fs(plVar2,param_1);
        if (uVar6 == 0) {
          return 0;
        }
        dev_err(lVar1,"create sys fs failed\n");
      }
      uVar15 = (ulong)uVar6;
      lVar9 = plVar8[0xea];
      lVar11 = plVar8[0xeb];
      if ((lVar1 == 0) || (puVar13 = *(undefined **)(param_1 + 0x228), puVar13 == (undefined *)0x0))
      {
        puVar13 = &dummy_dma_ops;
      }
      uVar16 = daif;
      if (((uint)uVar16 >> 7 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x102534);
        (*pcVar3)();
      }
      iVar5 = dma_release_from_coherent(lVar1,2,lVar11);
      if ((iVar5 == 0) && (*(code **)(puVar13 + 8) != (code *)0x0 && lVar11 != 0)) {
        (**(code **)(puVar13 + 8))(lVar1,0x4000,lVar11,lVar9,0);
      }
      goto LAB_00101f5c;
    }
  }
  uVar15 = 0xfffffff4;
  dev_err(lVar1,"Failed to allocate DMA descriptor mem\n");
LAB_00101f5c:
  mmc_free_host(plVar8);
  return uVar15;
}

