// 功能：初始化 sunxi_hci。
// rea decompile_all
// name: init_sunxi_hci
// address: 0x1012a8
// body: available
// range: 0x1012a8-0x10131b inclusive
// range: 0x101320-0x101333 inclusive
// range: 0x101338-0x101623 inclusive
// range: 0x101628-0x1016a3 inclusive
// range: 0x1016a8-0x10184b inclusive
// range: 0x101850-0x1018ab inclusive
// range: 0x1018b0-0x101903 inclusive
// range: 0x101908-0x10193b inclusive
// range: 0x101940-0x101973 inclusive
// range: 0x101978-0x10199b inclusive
// range: 0x1019a0-0x1019c3 inclusive
// range: 0x1019c8-0x1019eb inclusive
// range: 0x1019f0-0x101a03 inclusive
// range: 0x101a08-0x101a1b inclusive
// range: 0x101a20-0x101a33 inclusive
// range: 0x101a38-0x101a4b inclusive
// range: 0x101a50-0x101acb inclusive
// range: 0x101ad0-0x101afb inclusive
// range: 0x101b00-0x101b53 inclusive
// range: 0x101b58-0x101b9b inclusive
// range: 0x101ba0-0x101dd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e2cbeb6f94a5373fc3821031487018f800154e24abb1a83f55ea65903b4f38fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 init_sunxi_hci(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int *__s;
  int *__dest;
  char *__s1;
  char acStack_40 [64];
  
  _mcount();
  *(undefined **)(param_1 + 0x1e8) = &DAT_00103000;
  *(undefined8 *)(param_1 + 0x1f0) = 0xffffffffffffffff;
  iVar1 = sunxi_get_hci_num(param_1);
  if (param_2 == 3) {
    __s = (int *)&DAT_001033b8;
  }
  else {
    switch(iVar1) {
    case 0:
      if (param_2 == 1) {
        iVar1 = 0;
        __s = (int *)&DAT_00104448;
      }
      else {
        if (param_2 != 2) {
          dev_err(param_1 + 0x10,"get hci num fail: %d\n",0);
          return 0xffffffff;
        }
        iVar1 = 0;
        __s = (int *)&DAT_00103708;
      }
      break;
    case 1:
      if (param_2 == 1) {
        __s = (int *)&DAT_00104798;
        iVar1 = param_2;
      }
      else {
        if (param_2 != 2) {
          dev_err(param_1 + 0x10,"get hci num fail: %d\n",1);
          return 0xffffffff;
        }
        __s = (int *)&DAT_00103a58;
        iVar1 = 1;
      }
      break;
    case 2:
      if (param_2 == 1) {
        __s = (int *)&DAT_00104ae8;
        iVar1 = 2;
      }
      else {
        if (param_2 != 2) {
          dev_err(param_1 + 0x10,"get hci num fail: %d\n",2);
          return 0xffffffff;
        }
        __s = (int *)&DAT_00103da8;
        iVar1 = param_2;
      }
      break;
    case 3:
      if (param_2 == 1) {
        __s = (int *)&DAT_00104e38;
        iVar1 = 3;
      }
      else {
        if (param_2 != 2) {
          dev_err(param_1 + 0x10,"get hci num fail: %d\n",3);
          return 0xffffffff;
        }
        __s = &DAT_001040f8;
        iVar1 = 3;
      }
      break;
    default:
      dev_err(param_1 + 0x10,"get hci num fail: %d\n",iVar1);
      return 0xffffffff;
    }
  }
  memset(__s,0,0x350);
  __dest = __s + 2;
  *__s = iVar1;
  strcpy((char *)__dest,(char *)**(undefined8 **)(param_1 + 0x240));
  iVar1 = sunxi_get_hci_num(param_1);
  sprintf(acStack_40,"usbc%d",iVar1);
  uVar3 = of_find_node_by_type(0,acStack_40);
  iVar1 = of_property_read_string(uVar3,"status",__s + 0x5a);
  if (iVar1 == 0) {
    iVar1 = strcmp(*(char **)(__s + 0x5a),"okay");
    if (iVar1 == 0) {
      __s[0x6c] = 1;
      goto LAB_001013d0;
    }
    iVar1 = *__s;
    __s[0x6c] = 0;
    if (iVar1 == 0) goto LAB_00101714;
LAB_001013d8:
    __s[0x71] = 0;
    if (iVar1 != 1) goto LAB_001013e4;
LAB_00101744:
    iVar1 = of_property_read_variable_u32_array(uVar3,"usb_hsic_used",__s + 0x71,1,0);
    if (iVar1 < 0) {
      __s[0x71] = 0;
LAB_0010195c:
      __s[0x7b] = 0;
      __s[0x7c] = 0;
      __s[0x84] = 0;
      __s[0x8a] = 0;
      __s[0x90] = 0;
LAB_00101804:
      iVar1 = of_property_read_variable_u32_array(uVar3,"usb_wakeup_suspend",__s + 0x6f,1,0);
      goto joined_r0x00101820;
    }
    if (__s[0x71] == 0) goto LAB_0010195c;
    iVar1 = strncmp((char *)__dest,"ohci",4);
    if (iVar1 != 0) {
      iVar1 = of_property_read_string(uVar3,"usb_hsic_regulator_io",__s + 0x72);
      if (iVar1 == 0) {
        iVar1 = strcmp(*(char **)(__s + 0x72),"nocare");
        if (iVar1 == 0) {
          printk("get %s, hsic_regulator_io is no nocare\n",__dest);
          __s[0x72] = 0;
          __s[0x73] = 0;
        }
      }
      else {
        printk("get %s, hsic_regulator_io is fail, %d\n",__dest,-iVar1);
        __s[0x72] = 0;
        __s[0x73] = 0;
      }
      iVar1 = of_property_read_variable_u32_array(uVar3,"usb_hsic_ctrl",__s + 0x7c,1,0);
      if (iVar1 < 0) {
        printk("get %s usb_hsic_ctrl is fail, %d\n",__dest,-iVar1);
        __s[0x7c] = 0;
LAB_001017cc:
        __s[0x7b] = 0;
      }
      else {
        if (__s[0x7c] == 0) goto LAB_001017cc;
        uVar2 = of_get_named_gpio_flags(uVar3,"usb_hsic_rdy_gpio",0,0);
        __s[0x76] = uVar2;
        if (uVar2 < 0x200) {
          __s[0x7b] = 1;
        }
        else {
          __s[0x7b] = 0;
          printk("get %s drv_vbus_gpio is fail\n",__dest);
        }
      }
      iVar1 = of_property_read_variable_u32_array(uVar3,"usb_hsic_usb3503_flag",__s + 0x7e,1,0);
      if (iVar1 < 0) {
        printk("get %s usb_hsic_usb3503_flag is fail, %d\n",__dest,-iVar1);
        __s[0x7e] = 0;
      }
      else if (__s[0x7e] != 0) {
        uVar2 = of_get_named_gpio_flags(uVar3,"usb_hsic_hub_connect_gpio",0,0);
        __s[0x7f] = uVar2;
        if (uVar2 < 0x200) {
          __s[0x84] = 1;
        }
        else {
          __s[0x84] = 0;
          printk("get %s usb_hsic_hub_connect is fail\n",__dest);
        }
        uVar2 = of_get_named_gpio_flags(uVar3,"usb_hsic_int_n_gpio",0,0);
        __s[0x85] = uVar2;
        if (uVar2 < 0x200) {
          __s[0x8a] = 1;
        }
        else {
          __s[0x8a] = 0;
          printk("get %s usb_hsic_int_n is fail\n",__dest);
        }
        uVar2 = of_get_named_gpio_flags(uVar3,"usb_hsic_reset_n_gpio",0,0);
        __s[0x8b] = uVar2;
        if (uVar2 < 0x200) {
          __s[0x90] = 1;
        }
        else {
          __s[0x90] = 0;
          printk("get %s usb_hsic_reset_n is fail\n",__dest);
        }
        goto LAB_001013e4;
      }
      __s[0x84] = 0;
      __s[0x8a] = 0;
      __s[0x90] = 0;
      goto LAB_00101804;
    }
    printk("HSIC is no susport in %s, and to return\n",__dest);
    __s[0x6c] = 0;
  }
  else {
    printk("get %s used is fail, %d\n",__dest,-iVar1);
    __s[0x6c] = 0;
LAB_001013d0:
    iVar1 = *__s;
    if (iVar1 != 0) goto LAB_001013d8;
LAB_00101714:
    iVar1 = of_property_read_variable_u32_array(uVar3,"usb_port_type",__s + 0x6e,1,0);
    if (iVar1 < 0) {
      printk("get usb_port_type is fail, %d\n",-iVar1);
      iVar1 = *__s;
      goto LAB_001013d8;
    }
    __s[0x71] = 0;
    if (*__s == 1) goto LAB_00101744;
LAB_001013e4:
    iVar1 = of_property_read_variable_u32_array(uVar3,"usb_wakeup_suspend",__s + 0x6f,1,0);
joined_r0x00101820:
    if (iVar1 < 0) {
      printk("get %s wakeup_suspend is fail, %d\n",__dest,-iVar1);
    }
    iVar1 = of_property_read_string(uVar3,"usb_drv_vbus_gpio",__s + 0x62);
    if (iVar1 == 0) {
      iVar1 = strncmp(*(char **)(__s + 0x62),"axp_ctrl",8);
      if (iVar1 == 0) {
        __s[0x66] = 0;
        __s[0x60] = 2;
      }
      else {
        uVar2 = of_get_named_gpio_flags(uVar3,"usb_drv_vbus_gpio",0,0);
        __s[0x53] = uVar2;
        if (uVar2 < 0x200) {
          __s[0x60] = 1;
          __s[0x66] = 1;
        }
        else {
          __s[0x66] = 0;
        }
      }
    }
    else {
      printk("get drv_vbus is fail, %d\n",-iVar1);
      __s[0x66] = 0;
    }
    iVar1 = of_property_read_string(uVar3,"usb_regulator_io",__s + 0x58);
    if (iVar1 == 0) {
      __s1 = *(char **)(__s + 0x58);
      iVar1 = strcmp(__s1,"nocare");
      if (iVar1 == 0) {
        printk("get %s, regulator_io is no nocare\n",__dest);
        __s[0x58] = 0;
        __s[0x59] = 0;
      }
      else {
        printk("get %s, regulator_io is %s.\n",__dest,__s1);
      }
    }
    else {
      printk("get %s, regulator_io is fail, %d\n",__dest,-iVar1);
      __s[0x58] = 0;
      __s[0x59] = 0;
    }
    lVar4 = of_find_property(uVar3,"wakeup-source",0);
    if (lVar4 == 0) {
      printk("get %s wakeup-source is fail.\n",__dest);
      __s[0x70] = 0;
    }
    else {
      __s[0x70] = 1;
    }
  }
  if (__s[0x6c] == 0) {
    printk("sunxi %s is no enable\n",__dest);
    return 0xffffffff;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x240);
  lVar4 = of_iomap(uVar3,0);
  *(long *)(__s + 0xe) = lVar4;
  if (lVar4 == 0) {
    dev_err(param_1 + 0x10,"%s, can\'t get vbase resource\n",__dest);
  }
  else {
    lVar4 = of_iomap(uVar3,2);
    *(long *)(__s + 0x10) = lVar4;
    if (lVar4 == 0) {
      dev_err(param_1 + 0x10,"%s, can\'t get otg_vbase resource\n",__dest);
    }
    else {
      iVar1 = of_address_to_resource(uVar3,0,acStack_40);
      if (iVar1 != 0) {
        dev_err(param_1 + 0x10,"could not get regs\n");
      }
      *(char **)(__s + 10) = acStack_40;
    }
  }
  uVar3 = *(undefined8 *)(param_1 + 0x240);
  uVar5 = of_clk_get(uVar3,1);
  *(ulong *)(__s + 0x3e) = uVar5;
  if (uVar5 < 0xfffffffffffff001) {
    uVar5 = of_clk_get(uVar3,0);
    *(ulong *)(__s + 0x42) = uVar5;
    if (uVar5 < 0xfffffffffffff001) {
      if (__s[0x71] != 0) {
        uVar5 = of_clk_get(uVar3,2);
        *(ulong *)(__s + 0x44) = uVar5;
        if (0xfffffffffffff000 < uVar5) {
          __s[0x44] = 0;
          __s[0x45] = 0;
          printk(&DAT_00102be0,__dest);
        }
        uVar5 = of_clk_get(uVar3,3);
        *(ulong *)(__s + 0x48) = uVar5;
        if (0xfffffffffffff000 < uVar5) {
          __s[0x48] = 0;
          __s[0x49] = 0;
          printk(&DAT_00102c10,__dest);
        }
        uVar5 = of_clk_get(uVar3,4);
        *(ulong *)(__s + 0x46) = uVar5;
        if (0xfffffffffffff000 < uVar5) {
          __s[0x46] = 0;
          __s[0x47] = 0;
          printk(&DAT_00102c40,__dest);
        }
      }
    }
    else {
      __s[0x42] = 0;
      __s[0x43] = 0;
      printk(&DAT_00102bb0,__dest);
    }
  }
  else {
    __s[0x3e] = 0;
    __s[0x3f] = 0;
    printk(&DAT_00102b80,__dest);
  }
  iVar1 = platform_get_irq(param_1,0);
  __s[1] = iVar1;
  if (__s[0x70] == 0) {
    printk("sunxi %s don\'t init wakeup source\n",__dest);
  }
  else {
    device_init_wakeup(param_1 + 0x10,1);
    dev_pm_set_wake_irq(param_1 + 0x10,__s[1]);
  }
  if (*(long *)(__s + 0x58) != 0) {
    uVar5 = regulator_get(0);
    *(ulong *)(__s + 0x5e) = uVar5;
    if (0xfffffffffffff000 < uVar5) {
      printk(&DAT_00102c98,__dest);
      __s[0x5e] = 0;
      __s[0x5f] = 0;
      goto LAB_00101598;
    }
  }
  if ((__s[0x71] != 0) && (*(long *)(__s + 0x72) != 0)) {
    uVar5 = regulator_get(0);
    *(ulong *)(__s + 0x74) = uVar5;
    if (0xfffffffffffff000 < uVar5) {
      printk(&DAT_00102ce8,__dest);
      __s[0x74] = 0;
      __s[0x75] = 0;
    }
  }
LAB_00101598:
  *(code **)(__s + 0x92) = FUN_00100b38;
  *(code **)(__s + 0x94) = FUN_00100980;
  *(code **)(__s + 0x96) = FUN_001007b8;
  *(code **)(__s + 0x9a) = FUN_00100690;
  if (__s[0x66] != 0) {
    iVar1 = gpio_request(__s[0x53],0);
    if (iVar1 == 0) {
      uVar3 = gpio_to_desc(__s[0x53]);
      gpiod_direction_output_raw(uVar3,0);
    }
    else {
      printk(&DAT_00102d40,__dest,__s[0x53]);
    }
  }
  if (__s[0x71] != 0) {
    if (__s[0x7b] != 0) {
      iVar1 = gpio_request(__s[0x76],0);
      if (iVar1 == 0) {
        uVar3 = gpio_to_desc(__s[0x76]);
        gpiod_direction_output_raw(uVar3,0);
      }
      else {
        printk(&DAT_00102d60);
        __s[0x7b] = 0;
      }
    }
    if (__s[0x7e] != 0) {
      if (__s[0x84] != 0) {
        iVar1 = gpio_request(__s[0x7f],0);
        if (iVar1 == 0) {
          uVar3 = gpio_to_desc(__s[0x7f]);
          gpiod_direction_output_raw(uVar3,1);
        }
        else {
          printk(&DAT_00102d60);
          __s[0x84] = 0;
        }
      }
      if (__s[0x8a] != 0) {
        iVar1 = gpio_request(__s[0x85],0);
        if (iVar1 == 0) {
          uVar3 = gpio_to_desc(__s[0x85]);
          gpiod_direction_output_raw(uVar3,1);
        }
        else {
          printk(&DAT_00102d60);
          __s[0x8a] = 0;
        }
      }
      msleep(0x14);
      if (__s[0x90] != 0) {
        iVar1 = gpio_request(__s[0x8b],0);
        if (iVar1 == 0) {
          uVar3 = gpio_to_desc(__s[0x8b]);
          gpiod_direction_output_raw(uVar3,1);
        }
        else {
          printk(&DAT_00102d60);
          __s[0x90] = 0;
        }
      }
      msleep(100);
    }
  }
  *(int **)(param_1 + 0xa8) = __s;
  if (param_2 == 2) {
    uVar3 = *(undefined8 *)(param_1 + 0x240);
    uVar5 = of_clk_get(uVar3,2);
    *(ulong *)(__s + 0x4a) = uVar5;
    if (0xfffffffffffff000 < uVar5) {
      __s[0x4a] = 0;
      __s[0x4b] = 0;
      printk("%s get usb clk_usbohci12m clk failed.\n",__dest);
    }
    uVar5 = of_clk_get(uVar3,3);
    *(ulong *)(__s + 0x4c) = uVar5;
    if (0xfffffffffffff000 < uVar5) {
      __s[0x4c] = 0;
      __s[0x4d] = 0;
      printk("%s get usb clk_hoscx2 clk failed.\n",__dest);
    }
    uVar5 = of_clk_get(uVar3,4);
    *(ulong *)(__s + 0x4e) = uVar5;
    if (0xfffffffffffff000 < uVar5) {
      __s[0x4e] = 0;
      __s[0x4f] = 0;
      printk("%s get usb clk_hosc failed.\n",__dest);
    }
    uVar5 = of_clk_get(uVar3,5);
    *(ulong *)(__s + 0x50) = uVar5;
    if (0xfffffffffffff000 < uVar5) {
      __s[0x50] = 0;
      __s[0x51] = 0;
      printk("%s get usb clk_losc clk failed.\n",__dest);
    }
  }
  return 0;
}

