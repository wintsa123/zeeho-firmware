// 功能：实现 hw_usb_config_cback：处理相关业务逻辑；调用 bw_debug、userial_vendor_usb_ioctl、free、FUN_00025d60、rtk_get_bt_firmware，使用字符串 "vendor lib fwcfg aborted!!!"，并访问全局量 LAB_00026a5a，按多分支选择处理路径。
// 名称：hw_usb_config_cback
// 地址：0x269d4
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void hw_usb_config_cback(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  size_t __n;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  short sVar10;
  char cVar11;

  if (param_1 != 0) {
    sVar10 = *(short *)(param_1 + 0xb);
    cVar11 = *(char *)(param_1 + 0xd);
    bVar1 = cVar11 == '\0';
    if (cVar11 == '\0' || sVar10 == -0x393) goto LAB_00026a5a;
    if (bt_vendor_cbacks == 0) goto LAB_00026ab2;
    (**(code **)(bt_vendor_cbacks + 0x18))();
    bw_debug(stdout,"vendor lib fwcfg aborted!!!");
joined_r0x00026a30:
    if (bt_vendor_cbacks == 0) goto joined_r0x00026ae4;
    goto LAB_00026ac6;
  }
  bVar1 = true;
  sVar10 = 0;
  cVar11 = '\0';
LAB_00026a5a:
  if (bt_vendor_cbacks == 0) {
LAB_00026ab2:
    bw_debug(stdout,"vendor lib fwcfg aborted!!!");
    goto joined_r0x00026a30;
  }
  puVar3 = (undefined8 *)(**(code **)(bt_vendor_cbacks + 0x14))(0x10a);
  if (puVar3 == (undefined8 *)0x0) goto LAB_00026b1a;
  *puVar3 = 0x2000;
  uVar5 = hw_cfg_cb._48_4_;
  switch(hw_cfg_cb[0xe]) {
  case 2:
    if (param_1 == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      hw_cfg_cb._24_2_ = *(undefined2 *)(param_1 + 0xe);
      hw_cfg_cb._8_2_ = *(undefined2 *)(param_1 + 0x14);
LAB_00026e34:
      if (DAT_00049330[2] == hw_cfg_cb._8_2_) {
        hw_cfg_cb[0xe] = 5;
        goto LAB_00026bd6;
      }
      if (hw_cfg_cb._12_2_ == hw_cfg_cb._8_2_) {
        userial_vendor_usb_ioctl(0x400445b3,0x497cc);
        (**(code **)(bt_vendor_cbacks + 0x18))(puVar3);
        (**(code **)(bt_vendor_cbacks + 4))(0);
        hw_cfg_cb[0xe] = 0;
        if (hw_cfg_cb._32_4_ != 0) {
          free((void *)hw_cfg_cb._44_4_);
          hw_cfg_cb._32_4_ = 0;
        }
        if (hw_cfg_cb._28_4_ != 0) {
          free((void *)hw_cfg_cb._40_4_);
          hw_cfg_cb._28_4_ = 0;
        }
        if (hw_cfg_cb._36_4_ != 0) {
          free((void *)hw_cfg_cb._48_4_);
          hw_cfg_cb._36_4_ = 0;
        }
        iVar4 = param_1;
        if (bt_vendor_cbacks == 0) {
          return;
        }
        goto joined_r0x00026f90;
      }
      goto switchD_00026a88_caseD_a;
    }
    break;
  case 3:
    if (param_1 == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      hw_cfg_cb[0xf] = *(undefined1 *)(param_1 + 0xe);
    }
    else {
      if (cVar11 != '\x01') break;
      hw_cfg_cb[0xf] = 0;
    }
    psVar8 = &DAT_00040a84;
    do {
      if ((*psVar8 == hw_cfg_cb._60_2_) && (psVar8[1] == hw_cfg_cb._62_2_)) {
        DAT_00049330 = psVar8;
        if (psVar8[2] == 0) goto LAB_00026cce;
        hw_cfg_cb._10_2_ = psVar8[2];
        hw_cfg_cb._32_4_ = FUN_00025d60(*(undefined4 *)(psVar8 + 10),psVar8[0x10]);
        hw_cfg_cb._28_4_ = rtk_get_bt_firmware(0x497e8,*(undefined4 *)(DAT_00049330 + 8));
        bw_debug(stdout,"hw_cfg_cb.config_len %d",hw_cfg_cb._32_4_);
        if (hw_cfg_cb._32_4_ != 0) {
          bw_debug(stdout,"update altsettings");
          FUN_0002613c(DAT_00049330,hw_cfg_cb._44_4_);
        }
        if ((int)hw_cfg_cb._28_4_ < 0) {
          bw_debug(stdout,"Get BT firmware fail");
          hw_cfg_cb._28_4_ = 0;
          goto LAB_00026b1a;
        }
        iVar6 = rtk_get_fw_parsing_rule(hw_cfg_cb._40_4_ + hw_cfg_cb._28_4_ + -5);
        iVar4 = bt_vendor_cbacks;
        hw_cfg_cb[0x41] = (undefined1)iVar6;
        if (iVar6 != 2) {
          FUN_00025be8();
          goto LAB_00026cf2;
        }
        hw_cfg_cb[0xe] = 0xe;
        puVar3[1] = 0xb000ada41005fc61;
        *(undefined2 *)((int)puVar3 + 2) = 8;
        iVar4 = (**(code **)(iVar4 + 0x1c))(0xfc61,puVar3,hw_usb_config_cback);
        goto LAB_00026baa;
      }
      psVar8 = psVar8 + 0x14;
    } while (psVar8 != &DAT_00041cf4);
    bw_debug(stdout,"%s: No fw table entry found","rtk_usb_get_fw_table_entry");
    DAT_00049330 = (short *)0x0;
LAB_00026cce:
    bw_debug(stdout,"get patch entry error");
    break;
  default:
    if ((bt_vendor_cbacks != 0) && (param_1 != 0)) {
      (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
    }
    goto LAB_00026b68;
  case 5:
LAB_00026bd6:
    hw_cfg_cb._0_4_ = *(undefined4 *)(DAT_00049330 + 0x12);
    if ((uint)hw_cfg_cb._0_4_ < (uint)hw_cfg_cb._36_4_) {
      bw_debug(stdout,"total length of fw&config(0x%08x) larger than max_patch_size(0x%08x)");
    }
    else if ((hw_cfg_cb._36_4_ != 0) && (hw_cfg_cb[0x1b] != '\0')) {
      hw_cfg_cb._52_2_ =
           SUB42(((uint)((ulonglong)((uint)hw_cfg_cb._36_4_ >> 2) * 0x20820821 >> 0x20) & 0x7ffff)
                 >> 3,0);
      iVar4 = hw_cfg_cb._36_4_ + (((uint)hw_cfg_cb._36_4_ >> 2) / 0x3f) * -0xfc;
      hw_cfg_cb[0x39] = (byte)iVar4;
      if (iVar4 == 0) {
        hw_cfg_cb[0x39] = 0xfc;
      }
      else {
        hw_cfg_cb._52_2_ = hw_cfg_cb._52_2_ + 1;
      }
      goto switchD_00026a88_caseD_c;
    }
    break;
  case 9:
    usleep(300000);
    hw_cfg_cb[0xe] = 3;
    *(undefined1 *)(puVar3 + 1) = 0x6d;
    *(undefined1 *)((int)puVar3 + 9) = 0xfc;
    uVar5 = 0xfc6d;
    *(undefined2 *)((int)puVar3 + 2) = 3;
    *(undefined1 *)((int)puVar3 + 10) = 0;
LAB_00026da2:
    iVar4 = (**(code **)(bt_vendor_cbacks + 0x1c))(uVar5,puVar3,hw_usb_config_cback);
    goto LAB_00026baa;
  case 10:
switchD_00026a88_caseD_a:
    if (cVar11 == '\0') {
      userial_vendor_usb_ioctl(0x400445b2,0);
      hw_cfg_cb[0xe] = 2;
      *(undefined1 *)(puVar3 + 1) = 1;
      *(undefined1 *)((int)puVar3 + 9) = 0x10;
      uVar5 = 0x1001;
      *(undefined1 *)((int)puVar3 + 10) = 0;
      *(undefined2 *)((int)puVar3 + 2) = 3;
      goto LAB_00026da2;
    }
    break;
  case 0xc:
switchD_00026a88_caseD_c:
    uVar7 = (uint)(ushort)hw_cfg_cb._54_2_;
    if (sVar10 == -0x3e0) {
      bVar2 = *(byte *)(param_1 + 0xe);
      uVar9 = uVar7 + 1;
      uVar7 = uVar9 & 0xffff;
      hw_cfg_cb._54_2_ = SUB42(uVar9,0);
      if ((int)((uint)bVar2 << 0x18) < 0) {
        userial_vendor_usb_ioctl(0x400445b3,0x497cc);
        free((void *)hw_cfg_cb._48_4_);
        hw_cfg_cb._36_4_ = 0;
        (**(code **)(bt_vendor_cbacks + 0x18))(puVar3);
        (**(code **)(bt_vendor_cbacks + 4))(0);
        hw_cfg_cb[0xe] = 0;
        iVar4 = bt_vendor_cbacks;
joined_r0x00026f90:
        if (iVar4 == 0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x00026eaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
        return;
      }
    }
    else {
      bVar2 = 0;
    }
    if (uVar7 < (ushort)hw_cfg_cb._52_2_) {
      bVar2 = 0;
      if (uVar7 != 0) {
        bVar2 = (char)((uVar7 - 1) % 0x7f) + 1;
      }
      if ((ushort)hw_cfg_cb._52_2_ - 1 == uVar7) {
        __n = (size_t)hw_cfg_cb[0x39];
        bVar2 = bVar2 | 0x80;
        cVar11 = hw_cfg_cb[0x39] + 1;
        sVar10 = hw_cfg_cb[0x39] + 4;
        hw_cfg_cb[0x38] = hw_cfg_cb[0x39];
      }
      else {
        sVar10 = 0x100;
        __n = 0xfc;
        cVar11 = -3;
        hw_cfg_cb[0x38] = 0xfc;
      }
    }
    else {
      __n = (size_t)hw_cfg_cb[0x38];
      cVar11 = hw_cfg_cb[0x38] + 1;
      sVar10 = hw_cfg_cb[0x38] + 4;
    }
    *(char *)((int)puVar3 + 10) = cVar11;
    *(byte *)((int)puVar3 + 0xb) = bVar2;
    *(undefined1 *)((int)puVar3 + 9) = 0xfc;
    *(undefined1 *)(puVar3 + 1) = 0x20;
    memcpy((void *)((int)puVar3 + 0xc),(void *)(uVar7 * 0xfc + uVar5),__n);
    *(short *)((int)puVar3 + 2) = sVar10;
    hw_cfg_cb[0xe] = 0xc;
    iVar4 = (**(code **)(bt_vendor_cbacks + 0x1c))(0xfc20,puVar3,hw_usb_config_cback);
    goto LAB_00026baa;
  case 0xe:
    if (param_1 == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      hw_cfg_cb[0x42] = *(undefined1 *)(param_1 + 0xe);
      FUN_00025be8();
LAB_00026cf2:
      iVar4 = bt_vendor_cbacks;
      puVar3[1] = 0x802804381005fc61;
      *(undefined2 *)((int)puVar3 + 2) = 8;
      hw_cfg_cb[0xe] = 0xf;
      iVar4 = (**(code **)(iVar4 + 0x1c))(0xfc61,puVar3,hw_usb_config_cback);
      goto LAB_00026baa;
    }
    break;
  case 0xf:
    if (param_1 == 0) {
      bVar1 = false;
    }
    if (!bVar1) break;
    if (*(short *)(param_1 + 0xe) != -0x77de) goto switchD_00026a88_caseD_11;
    hw_cfg_cb._8_2_ = 0x8822;
    hw_cfg_cb[0xe] = 0x10;
    puVar3[1] = 0x8028043a1005fc61;
    *(undefined2 *)((int)puVar3 + 2) = 8;
    iVar4 = (**(code **)(bt_vendor_cbacks + 0x1c))(0xfc61,puVar3,hw_usb_config_cback);
    iVar6 = bt_vendor_cbacks;
    goto joined_r0x00026e02;
  case 0x10:
    if (param_1 == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      if (*(short *)(param_1 + 0xe) == 0xe) {
        hw_cfg_cb._24_2_ = 0xe0b;
        goto LAB_00026e34;
      }
      goto switchD_00026a88_caseD_11;
    }
    break;
  case 0x11:
switchD_00026a88_caseD_11:
    hw_cfg_cb[0xe] = 2;
    *(undefined1 *)(puVar3 + 1) = 1;
    *(undefined1 *)((int)puVar3 + 9) = 0x10;
    *(undefined1 *)((int)puVar3 + 10) = 0;
    *(undefined2 *)((int)puVar3 + 2) = 3;
    iVar4 = (**(code **)(bt_vendor_cbacks + 0x1c))(0x1001,puVar3,hw_usb_config_cback);
LAB_00026baa:
    iVar6 = param_1;
    if (bt_vendor_cbacks != 0) {
joined_r0x00026e02:
      if (iVar6 != 0) {
        (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
      }
    }
    if (iVar4 != 0) {
      return;
    }
LAB_00026b68:
    bw_debug(stdout,"vendor lib fwcfg aborted!!!");
    if (bt_vendor_cbacks == 0) goto joined_r0x00026ae4;
    goto LAB_00026b40;
  }
LAB_00026b1a:
  if ((bt_vendor_cbacks != 0) && (param_1 != 0)) {
    (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
  }
  bw_debug(stdout,"vendor lib fwcfg aborted!!!");
  if (bt_vendor_cbacks != 0) {
    if (puVar3 != (undefined8 *)0x0) {
LAB_00026b40:
      (**(code **)(bt_vendor_cbacks + 0x18))(puVar3);
    }
LAB_00026ac6:
    userial_vendor_usb_ioctl(0x400445b3,0x497cc);
    (**(code **)(bt_vendor_cbacks + 4))(1);
  }
joined_r0x00026ae4:
  if (hw_cfg_cb._32_4_ != 0) {
    free((void *)hw_cfg_cb._44_4_);
  }
  hw_cfg_cb._32_4_ = 0;
  if (hw_cfg_cb._28_4_ != 0) {
    free((void *)hw_cfg_cb._40_4_);
    hw_cfg_cb._28_4_ = 0;
  }
  if (hw_cfg_cb._36_4_ != 0) {
    free((void *)hw_cfg_cb._48_4_);
    hw_cfg_cb._36_4_ = 0;
  }
  hw_cfg_cb[0xe] = 0;
  return;
}
