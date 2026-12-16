// 功能：实现 mmc_sd_setup_card：处理相关业务逻辑；调用 mmc_app_send_scr、printk、kmem_cache_alloc、mmc_app_sd_status、kfree，操作全局量 DAT_0001a9c0，根据条件分支处理，包含循环遍历。
// 名称：mmc_sd_setup_card
// 地址：0x16238
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_sd_setup_card(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  code *pcVar10;
  uint uVar11;
  bool bVar12;

  if (param_3 == 0) {
    iVar4 = mmc_app_send_scr(param_2,param_2 + 0x62);
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar9 = param_2[0x62];
    if (uVar9 >> 0x1c != 0) {
      iVar4 = *(int *)(*param_2 + 0x34);
      if (iVar4 == 0) {
        iVar4 = *(int *)(*param_2 + 0x10);
      }
      printk(&_LC15,iVar4);
      return -0x16;
    }
    *(char *)(param_2 + 0xae) = (char)(uVar9 >> 0x18);
    bVar12 = uVar9 >> 0x18 == 2;
    if (bVar12) {
      uVar6 = (uVar9 & 0xffff) >> 0xf;
    }
    else {
      uVar6 = (uint)*(byte *)((int)param_2 + 0x2b9);
    }
    *(char *)((int)param_2 + 0x2ba) = (char)((uVar9 & 0xfffff) >> 0x10);
    if (bVar12) {
      *(char *)((int)param_2 + 0x2b9) = (char)uVar6;
    }
    *(char *)(param_2 + 0x59) = (char)(uVar9 >> 0x10) >> 7;
    if (uVar6 != 0) {
      *(byte *)((int)param_2 + 699) = (byte)uVar9 & 3;
    }
    if (((uVar9 & 0xfffff) >> 0x10 & 5) != 5) {
      iVar4 = *(int *)(*param_2 + 0x34);
      if (iVar4 == 0) {
        iVar4 = *(int *)(*param_2 + 0x10);
      }
      printk(&_LC16,iVar4);
      return -0x16;
    }
    if ((int)((uint)*(ushort *)((int)param_2 + 0x1ee) << 0x17) < 0) {
      iVar4 = kmem_cache_alloc(_DAT_000211e4,0x24000c0);
      if (iVar4 == 0) {
        return -0xc;
      }
      iVar5 = mmc_app_sd_status(param_2,iVar4);
      puVar8 = (uint *)(iVar4 + -4);
      puVar7 = (uint *)(param_2 + 99);
      if (iVar5 == 0) {
        do {
          puVar8 = puVar8 + 1;
          uVar9 = *puVar8;
          puVar7 = puVar7 + 1;
          *puVar7 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18;
        } while ((uint *)(iVar4 + 0x3c) != puVar8);
        kfree(iVar4);
        uVar6 = param_2[0x66];
        uVar9 = (uVar6 & 0xffff) >> 0xc;
        if ((uVar6 & 0xf000) != 0) {
          if ((uVar9 < 10) || (*(char *)((int)param_2 + 0x2b9) != '\0')) {
            uVar11 = param_2[0x67];
            param_2[0xaf] = *(int *)(&DAT_0001a9c0 + uVar9 * 4);
            if (((uVar6 & 0xff) != 0 || uVar11 >> 0x18 != 0) && (uVar11 & 0xfc0000) != 0) {
              iVar4 = __aeabi_uidiv(((uVar11 & 0xffffff) >> 0x12) * 1000);
              param_2[0xb1] = ((uVar11 & 0x3ffff) >> 0x10) * 1000;
              param_2[0xb0] = iVar4;
            }
          }
          else {
            iVar4 = *(int *)(*param_2 + 0x34);
            if (iVar4 == 0) {
              iVar4 = *(int *)(*param_2 + 0x10);
            }
            printk(&_LC19,iVar4);
          }
        }
      }
      else {
        iVar5 = *(int *)(*param_2 + 0x34);
        if (iVar5 == 0) {
          iVar5 = *(int *)(*param_2 + 0x10);
        }
        printk(&_LC18,iVar5);
        kfree(iVar4);
      }
    }
    else {
      iVar4 = *(int *)(*param_2 + 0x34);
      if (iVar4 == 0) {
        iVar4 = *(int *)(*param_2 + 0x10);
      }
      printk(&_LC17,iVar4);
    }
    mmc_init_erase(param_2);
    if ((char)param_2[0xae] != '\0') {
      if ((int)((uint)*(ushort *)((int)param_2 + 0x1ee) << 0x15) < 0) {
        iVar4 = kmem_cache_alloc(_DAT_000211e4,0x24000c0);
        if (iVar4 == 0) {
          iVar4 = *(int *)(*param_2 + 0x34);
          if (iVar4 == 0) {
            iVar4 = *(int *)(*param_2 + 0x10);
          }
          printk(&_LC11,iVar4);
          return -0xc;
        }
        iVar5 = mmc_sd_switch(param_2,0,0,0,iVar4);
        if (iVar5 == 0) {
          bVar1 = *(byte *)(iVar4 + 0xd);
          if ((int)((uint)bVar1 << 0x1e) < 0) {
            param_2[0xb2] = 50000000;
          }
          if (*(char *)((int)param_2 + 0x2b9) == '\0') {
            kfree(iVar4);
          }
          else {
            uVar3 = *(ushort *)(iVar4 + 6);
            bVar2 = *(byte *)(iVar4 + 9);
            param_2[0xb4] = (uint)bVar1;
            param_2[0xb5] = (uint)bVar2;
            param_2[0xb6] = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
            kfree(iVar4);
          }
        }
        else {
          if (iVar5 != -0xe && (iVar5 + 0x26U & 0xffffffef) != 0) {
            kfree(iVar4);
            return iVar5;
          }
          iVar5 = *(int *)(*param_2 + 0x34);
          if (iVar5 == 0) {
            iVar5 = *(int *)(*param_2 + 0x10);
          }
          printk(&_LC21,iVar5);
          kfree(iVar4);
        }
      }
      else {
        iVar4 = *(int *)(*param_2 + 0x34);
        if (iVar4 == 0) {
          iVar4 = *(int *)(*param_2 + 0x10);
        }
        printk(&_LC20,iVar4);
      }
    }
    if ((*(int *)(param_1 + 0x174) << 0x1b < 0) &&
       (iVar4 = mmc_spi_set_crc(param_1,use_spi_crc), iVar4 != 0)) {
      return iVar4;
    }
    if (-1 < *(int *)(param_1 + 0x178) << 0xd) {
      pcVar10 = *(code **)(*(int *)(param_1 + 0x144) + 0x10);
      if (pcVar10 != (code *)0x0) {
        iVar4 = (*pcVar10)(param_1);
        if (-1 < iVar4) {
          if (iVar4 == 0) {
            return 0;
          }
          param_2[0x53] = param_2[0x53] | 2;
          return 0;
        }
      }
      iVar4 = *(int *)(param_1 + 0x34);
      if (iVar4 == 0) {
        iVar4 = *(int *)(param_1 + 0x10);
      }
      printk(&_LC22,iVar4);
    }
  }
  else if ((*(int *)(param_1 + 0x174) << 0x1b < 0) &&
          (iVar4 = mmc_spi_set_crc(param_1,use_spi_crc), iVar4 != 0)) {
    return iVar4;
  }
  return 0;
}
