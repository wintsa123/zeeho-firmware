// 功能：实现 hw_usb_config_cback：处理相关业务逻辑；调用 free、FUN_0001f960、rtk_get_bt_firmware、userial_vendor_usb_ioctl、FUN_0001fafc，操作全局量 LAB_0001ffd0、LAB_0001ff92，按多分支选择处理路径，包含循环遍历。
// 名称：hw_usb_config_cback
// 地址：0x1ff40
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void hw_usb_config_cback(int param_1)

{
  ushort uVar1;
  bool bVar2;
  undefined4 __n;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *__ptr;
  void *pvVar7;
  size_t __n_00;
  char cVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  short sVar12;
  short *psVar13;

  if (param_1 != 0) {
    sVar12 = *(short *)(param_1 + 0xb);
    cVar8 = *(char *)(param_1 + 0xd);
    bVar2 = cVar8 == '\0';
    if (cVar8 == '\0' || sVar12 == -0x393) goto LAB_0001ffd0;
    if ((bt_vendor_cbacks == 0) || ((**(code **)(bt_vendor_cbacks + 0x18))(), bt_vendor_cbacks == 0)
       ) goto joined_r0x00020024;
    goto LAB_0001ff92;
  }
  bVar2 = true;
  sVar12 = 0;
  cVar8 = '\0';
LAB_0001ffd0:
  if (bt_vendor_cbacks == 0) goto joined_r0x00020024;
  puVar3 = (undefined8 *)(**(code **)(bt_vendor_cbacks + 0x14))(0x10a);
  if (puVar3 == (undefined8 *)0x0) goto LAB_0002020c;
  *puVar3 = 0x2000;
  switch(hw_cfg_cb[0xe]) {
  case 2:
    if (param_1 == 0) {
      bVar2 = false;
    }
    if (!bVar2) {
      if (hw_cfg_cb._44_4_ != 0) {
        free((void *)hw_cfg_cb._44_4_);
        hw_cfg_cb._32_4_ = 0;
      }
      (**(code **)(bt_vendor_cbacks + 0x18))(puVar3);
      (**(code **)(bt_vendor_cbacks + 4))(1);
      hw_cfg_cb[0xe] = 0;
      if (hw_cfg_cb._28_4_ != 0) {
        free((void *)hw_cfg_cb._40_4_);
        hw_cfg_cb._28_4_ = 0;
      }
      if (hw_cfg_cb._24_4_ != 0) {
        free((void *)hw_cfg_cb._36_4_);
        hw_cfg_cb._24_4_ = 0;
      }
      iVar5 = param_1;
      if (bt_vendor_cbacks == 0) {
        return;
      }
joined_r0x00020482:
      if (iVar5 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x000203e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
      return;
    }
    hw_cfg_cb[0x14] = *(undefined1 *)(param_1 + 0xe);
    hw_cfg_cb[0x15] = *(undefined1 *)(param_1 + 0xf);
    psVar13 = &DAT_00035830;
    hw_cfg_cb._8_2_ = *(undefined2 *)(param_1 + 0x14);
    do {
      if ((*psVar13 == hw_cfg_cb._54_2_) && (psVar13[1] == hw_cfg_cb._56_2_)) {
        if (psVar13[2] != 0) {
          hw_cfg_cb._28_4_ = FUN_0001f960(*(undefined4 *)(psVar13 + 10),psVar13[0x10]);
          hw_cfg_cb._24_4_ = rtk_get_bt_firmware(0x3dc70,*(undefined4 *)(psVar13 + 8));
          uVar10 = (uint)(ushort)hw_cfg_cb._8_2_;
          if (uVar10 == 0x1200) {
            hw_cfg_cb._10_2_ = psVar13[2];
            hw_cfg_cb._12_2_ = 0;
            if (hw_cfg_cb._10_2_ != 0x1200) goto LAB_00020312;
          }
          else {
            hw_cfg_cb._10_2_ = psVar13[2];
            hw_cfg_cb._12_2_ = SUB42(*(uint *)(hw_cfg_cb._36_4_ + 8),0);
            if ((ushort)hw_cfg_cb._10_2_ != uVar10) {
              if (uVar10 != (*(uint *)(hw_cfg_cb._36_4_ + 8) & 0xffff)) goto LAB_00020312;
              userial_vendor_usb_ioctl(0x400445b3,0x3dc58);
              free((void *)hw_cfg_cb._44_4_);
              hw_cfg_cb._32_4_ = 0;
              (**(code **)(bt_vendor_cbacks + 0x18))(puVar3);
              (**(code **)(bt_vendor_cbacks + 4))(0);
              hw_cfg_cb[0xe] = 0;
              if (hw_cfg_cb._28_4_ != 0) {
                free((void *)hw_cfg_cb._40_4_);
                hw_cfg_cb._28_4_ = 0;
              }
              if (hw_cfg_cb._24_4_ != 0) {
                free((void *)hw_cfg_cb._36_4_);
              }
              hw_cfg_cb._24_4_ = 0;
              iVar5 = bt_vendor_cbacks;
              goto joined_r0x00020482;
            }
          }
          hw_cfg_cb[0xe] = 3;
          *(undefined1 *)(puVar3 + 1) = 0x6d;
          *(undefined1 *)((int)puVar3 + 9) = 0xfc;
          *(undefined2 *)((int)puVar3 + 2) = 3;
          *(undefined1 *)((int)puVar3 + 10) = 0;
          iVar5 = (**(code **)(bt_vendor_cbacks + 0x1c))(0xfc6d,puVar3,hw_usb_config_cback);
          if (bt_vendor_cbacks != 0) goto LAB_000201fc;
          goto LAB_00020396;
        }
        break;
      }
      psVar13 = psVar13 + 0x14;
    } while (psVar13 != &DAT_000361e0);
    if (bt_vendor_cbacks == 0) goto joined_r0x00020024;
    goto LAB_00020236;
  case 3:
    if (param_1 == 0) {
      bVar2 = false;
    }
    if (bVar2) {
      hw_cfg_cb[0xf] = *(undefined1 *)(param_1 + 0xe);
    }
    else {
      if (cVar8 != '\x01') goto LAB_0002020c;
      hw_cfg_cb[0xf] = 0;
    }
    hw_cfg_cb[0xe] = 5;
  case 5:
    psVar13 = &DAT_00035830;
    do {
      if ((*psVar13 == hw_cfg_cb._54_2_) && (psVar13[1] == hw_cfg_cb._56_2_)) {
        if (psVar13[2] != 0) {
          hw_cfg_cb._0_4_ = *(undefined4 *)(psVar13 + 0x12);
          if ((hw_cfg_cb._28_4_ != 0) ||
             (hw_cfg_cb._28_4_ = FUN_0001f960(*(undefined4 *)(psVar13 + 10),psVar13[0x10]),
             hw_cfg_cb._28_4_ != 0)) {
            FUN_0001fafc(psVar13,hw_cfg_cb._40_4_);
          }
          if (hw_cfg_cb._24_4_ == 0) {
            hw_cfg_cb._24_4_ = rtk_get_bt_firmware(0x3dc70,*(undefined4 *)(psVar13 + 8));
          }
          uVar6 = hw_cfg_cb._36_4_;
          iVar5 = hw_cfg_cb._24_4_;
          if ((int)hw_cfg_cb._24_4_ < 0) {
            hw_cfg_cb._24_4_ = 0;
          }
          else {
            if (hw_cfg_cb._8_2_ == 0x1200) {
              iVar4 = memcmp((void *)hw_cfg_cb._36_4_,&DAT_00023e3c,8);
              __n = hw_cfg_cb._28_4_;
              if (iVar4 == 0) {
                hw_cfg_cb[0x17] = '\0';
                __ptr = (void *)0x0;
              }
              else {
                hw_cfg_cb._32_4_ = iVar5 + hw_cfg_cb._28_4_;
                pvVar7 = malloc(hw_cfg_cb._32_4_);
                hw_cfg_cb._44_4_ = pvVar7;
                if (pvVar7 == (void *)0x0) goto LAB_00020112;
                memcpy(pvVar7,(void *)uVar6,iVar5);
                __ptr = (void *)0x0;
                memcpy((void *)((int)pvVar7 + iVar5),(void *)hw_cfg_cb._40_4_,__n);
                hw_cfg_cb[0x17] = '\x01';
              }
            }
            else {
              iVar4 = memcmp((void *)hw_cfg_cb._36_4_,&DAT_00023e3c,8);
              if ((((iVar4 == 0) &&
                   (iVar4 = uVar6 + iVar5 + -4, *(char *)(uVar6 + iVar5 + -4) == 'Q')) &&
                  (*(char *)(iVar4 + 1) == '\x04')) &&
                 ((*(char *)(iVar4 + 2) == -3 && (*(char *)(iVar4 + 3) == 'w')))) {
                iVar5 = rtk_get_fw_project_id(iVar5 + -5 + uVar6);
                __ptr = (void *)0x0;
                if ((*(short *)(usb_project_id + iVar5 * 2) == hw_cfg_cb._10_2_) &&
                   (__ptr = (void *)rtk_get_patch_entry(hw_cfg_cb), __ptr != (void *)0x0)) {
                  uVar1 = *(ushort *)((int)__ptr + 2);
                  hw_cfg_cb._32_4_ = hw_cfg_cb._28_4_ + (uint)uVar1;
                  pvVar7 = malloc(hw_cfg_cb._32_4_);
                  hw_cfg_cb._44_4_ = pvVar7;
                  if (pvVar7 == (void *)0x0) {
                    hw_cfg_cb[0x17] = '\0';
                    iVar5 = hw_cfg_cb._24_4_;
                  }
                  else {
                    memcpy(pvVar7,(void *)(hw_cfg_cb._36_4_ + *(int *)((int)__ptr + 4)),(uint)uVar1)
                    ;
                    *(undefined4 *)((int)pvVar7 + (*(ushort *)((int)__ptr + 2) - 4)) =
                         *(undefined4 *)(uVar6 + 8);
                    uVar10 = (uint)*(ushort *)((int)__ptr + 2);
                    *(undefined4 *)((int)__ptr + 8) = *(undefined4 *)((int)pvVar7 + (uVar10 - 8));
                    *(undefined4 *)((int)__ptr + 0xc) =
                         *(undefined4 *)(hw_cfg_cb._44_4_ + uVar10 + -0xc);
                    if (hw_cfg_cb._28_4_ != 0) {
                      memcpy((void *)(uVar10 + hw_cfg_cb._44_4_),(void *)hw_cfg_cb._40_4_,
                             hw_cfg_cb._28_4_);
                    }
                    hw_cfg_cb[0x17] = '\x01';
                    iVar5 = hw_cfg_cb._24_4_;
                  }
                }
                else {
                  hw_cfg_cb[0x17] = (char)__ptr;
                  iVar5 = hw_cfg_cb._24_4_;
                }
              }
              else {
LAB_00020112:
                __ptr = (void *)0x0;
                hw_cfg_cb[0x17] = '\0';
              }
            }
            if (0 < iVar5) {
              free((void *)hw_cfg_cb._36_4_);
              hw_cfg_cb._24_4_ = 0;
            }
            if (hw_cfg_cb._28_4_ != 0) {
              free((void *)hw_cfg_cb._40_4_);
              hw_cfg_cb._28_4_ = 0;
            }
            if (__ptr != (void *)0x0) {
              free(__ptr);
            }
            if ((hw_cfg_cb._32_4_ != 0 && (uint)hw_cfg_cb._32_4_ <= (uint)hw_cfg_cb._0_4_) &&
               (hw_cfg_cb[0x17] != '\0')) {
              hw_cfg_cb[0x30] =
                   (byte)(((uint)((ulonglong)((uint)hw_cfg_cb._32_4_ >> 2) * 0x20820821 >> 0x20) &
                          0x7ff) >> 3);
              iVar5 = hw_cfg_cb._32_4_ + (((uint)hw_cfg_cb._32_4_ >> 2) / 0x3f) * -0xfc;
              hw_cfg_cb[0x33] = (byte)iVar5;
              if (iVar5 == 0) {
                hw_cfg_cb[0x33] = 0xfc;
              }
              else {
                hw_cfg_cb[0x30] = hw_cfg_cb[0x30] + 1;
              }
              goto switchD_00020002_caseD_c;
            }
          }
        }
        break;
      }
      psVar13 = psVar13 + 0x14;
    } while (psVar13 != &DAT_000361e0);
LAB_0002020c:
    if (bt_vendor_cbacks == 0) goto joined_r0x00020024;
    if (param_1 != 0) {
LAB_00020236:
      (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
      goto LAB_0002023c;
    }
    goto LAB_00020218;
  default:
    if (bt_vendor_cbacks == 0) goto joined_r0x00020024;
    if (param_1 != 0) goto LAB_00020236;
    goto LAB_00020220;
  case 9:
    usleep(300000);
    hw_cfg_cb[0xe] = 2;
    uVar6 = 0x1001;
    *(undefined1 *)(puVar3 + 1) = 1;
    *(undefined1 *)((int)puVar3 + 10) = 0;
    *(undefined1 *)((int)puVar3 + 9) = 0x10;
    *(undefined2 *)((int)puVar3 + 2) = 3;
    break;
  case 10:
    if (cVar8 != '\0') goto LAB_0002020c;
LAB_00020312:
    userial_vendor_usb_ioctl(0x400445b2,0);
    hw_cfg_cb[0xe] = 3;
    *(undefined2 *)((int)puVar3 + 2) = 3;
    *(undefined1 *)(puVar3 + 1) = 0x6d;
    *(undefined1 *)((int)puVar3 + 9) = 0xfc;
    uVar6 = 0xfc6d;
    *(undefined1 *)((int)puVar3 + 10) = 0;
    break;
  case 0xc:
switchD_00020002_caseD_c:
    uVar6 = hw_cfg_cb._44_4_;
    uVar10 = (uint)hw_cfg_cb[0x31];
    if (sVar12 == -0x3e0) {
      bVar9 = *(byte *)(param_1 + 0xe);
      uVar11 = uVar10 + 1;
      uVar10 = uVar11 & 0xff;
      hw_cfg_cb[0x31] = (byte)uVar11;
      if ((int)((uint)bVar9 << 0x18) < 0) {
        userial_vendor_usb_ioctl(0x400445b3,0x3dc58);
        free((void *)hw_cfg_cb._44_4_);
        hw_cfg_cb._32_4_ = 0;
        (**(code **)(bt_vendor_cbacks + 0x18))(puVar3);
        (**(code **)(bt_vendor_cbacks + 4))(0);
        hw_cfg_cb[0xe] = 0;
        iVar5 = bt_vendor_cbacks;
        goto joined_r0x00020482;
      }
    }
    else {
      bVar9 = 0;
    }
    if (uVar10 < hw_cfg_cb[0x30]) {
      bVar9 = 0;
      if (uVar10 != 0) {
        bVar9 = (char)((uVar10 - 1) % 0x7f) + 1;
      }
      if (hw_cfg_cb[0x30] - 1 == uVar10) {
        __n_00 = (size_t)hw_cfg_cb[0x33];
        bVar9 = bVar9 | 0x80;
        cVar8 = hw_cfg_cb[0x33] + 1;
        sVar12 = hw_cfg_cb[0x33] + 4;
        hw_cfg_cb[0x32] = hw_cfg_cb[0x33];
      }
      else {
        __n_00 = 0xfc;
        sVar12 = 0x100;
        cVar8 = -3;
        hw_cfg_cb[0x32] = 0xfc;
      }
    }
    else {
      __n_00 = (size_t)hw_cfg_cb[0x32];
      cVar8 = hw_cfg_cb[0x32] + 1;
      sVar12 = hw_cfg_cb[0x32] + 4;
    }
    *(char *)((int)puVar3 + 10) = cVar8;
    *(byte *)((int)puVar3 + 0xb) = bVar9;
    *(undefined1 *)((int)puVar3 + 9) = 0xfc;
    *(undefined1 *)(puVar3 + 1) = 0x20;
    memcpy((void *)((int)puVar3 + 0xc),(void *)(uVar10 * 0xfc + uVar6),__n_00);
    iVar5 = bt_vendor_cbacks;
    *(short *)((int)puVar3 + 2) = sVar12;
    hw_cfg_cb[0xe] = 0xc;
    iVar5 = (**(code **)(iVar5 + 0x1c))(0xfc20,puVar3,hw_usb_config_cback);
    goto LAB_000201f0;
  }
  iVar5 = (**(code **)(bt_vendor_cbacks + 0x1c))(uVar6,puVar3,hw_usb_config_cback);
LAB_000201f0:
  if (bt_vendor_cbacks == 0) {
LAB_00020396:
    if (iVar5 != 0) {
      return;
    }
  }
  else {
    if (param_1 != 0) {
LAB_000201fc:
      (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
    }
    if (iVar5 != 0) {
      return;
    }
LAB_0002023c:
    if (bt_vendor_cbacks != 0) {
LAB_00020218:
      if (puVar3 != (undefined8 *)0x0) {
LAB_00020220:
        (**(code **)(bt_vendor_cbacks + 0x18))(puVar3);
      }
LAB_0001ff92:
      userial_vendor_usb_ioctl(0x400445b3,0x3dc58);
      (**(code **)(bt_vendor_cbacks + 4))(1);
    }
  }
joined_r0x00020024:
  if (hw_cfg_cb._28_4_ != 0) {
    free((void *)hw_cfg_cb._40_4_);
  }
  hw_cfg_cb._28_4_ = 0;
  if (hw_cfg_cb._24_4_ != 0) {
    hw_cfg_cb._28_4_ = 0;
    free((void *)hw_cfg_cb._36_4_);
    hw_cfg_cb._24_4_ = 0;
  }
  if (hw_cfg_cb._32_4_ != 0) {
    free((void *)hw_cfg_cb._44_4_);
    hw_cfg_cb._32_4_ = 0;
  }
  hw_cfg_cb[0xe] = 0;
  return;
}
