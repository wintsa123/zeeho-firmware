// 功能：实现 rtw_sdio_raw_write：设置、写入或发送数据；调用 FUN_0006d95c、sdio_claim_host、sdio_memcpy_toio、sdio_writesb、sdio_writeb，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/sd…"，并访问全局量 LAB_0006dfd4，根据条件分支处理。
// 名称：rtw_sdio_raw_write
// 地址：0x6de10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_sdio_raw_write(int param_1,uint param_2,int param_3,uint param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int local_2c [2];

  local_2c[0] = -1;
  iVar5 = *(int *)(param_1 + 0xd04);
  iVar1 = FUN_0006d95c(iVar5);
  uVar4 = (param_2 & 0x3ffff) >> 0x11;
  if ((param_2 & 0x40000) == 0) {
    uVar6 = param_2 & 0x1ffff;
    if (iVar1 != 0) {
      sdio_claim_host(iVar5);
    }
    if (uVar4 == 0) {
      if (param_5 == '\0') {
        local_2c[0] = sdio_memcpy_toio(iVar5,uVar6,param_3,param_4);
      }
      else {
        local_2c[0] = sdio_writesb(iVar5,uVar6,param_3,param_4);
      }
    }
    else if (param_4 != 0) {
      puVar7 = (undefined1 *)(param_3 + -1);
      uVar8 = uVar6;
      do {
        puVar7 = puVar7 + 1;
        sdio_writeb(iVar5,*puVar7,uVar8,local_2c);
        if (local_2c[0] != 0) goto LAB_0006dfd4;
        if (param_5 == '\0') {
          uVar8 = uVar8 + 1;
        }
      } while (puVar7 != (undefined1 *)(param_3 + param_4 + -1));
    }
LAB_0006de7e:
    if (iVar1 != 0) goto LAB_0006dfda;
  }
  else {
    uVar6 = param_2 & 0xfff;
    if (iVar1 != 0) {
      sdio_claim_host(iVar5);
      if (param_4 != 0) goto LAB_0006de50;
      goto LAB_0006de7e;
    }
    if (param_4 != 0) {
LAB_0006de50:
      puVar7 = (undefined1 *)(param_3 + -1);
      do {
        puVar3 = puVar7 + (1 - param_3) + uVar6;
        puVar7 = puVar7 + 1;
        sdio_f0_writeb(iVar5,*puVar7,puVar3,local_2c);
        if (local_2c[0] != 0) goto LAB_0006dfd4;
      } while (puVar7 != (undefined1 *)(param_4 + param_3 + -1));
      goto LAB_0006de7e;
    }
  }
  goto LAB_0006de86;
LAB_0006dfd4:
  if (iVar1 == 0) goto LAB_0006df08;
LAB_0006dfda:
  sdio_release_host(iVar5);
LAB_0006de86:
  if (local_2c[0] == 0) {
    return 0;
  }
LAB_0006df08:
  warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/sdio_ops_linux.c",0x531);
  iVar5 = iVar5 + 8;
  dev_err(iVar5,"%s: sdio write failed (%d)\n","rtw_sdio_raw_write",local_2c[0]);
  if ((param_2 & 0x7ffff) >> 0x12 != 0) {
    dev_err(iVar5,"rtw_sdio: WRITE F0\n");
  }
  if (uVar4 == 0) {
    dev_err(iVar5,"rtw_sdio: WRITE use CMD53\n");
  }
  else {
    dev_err(iVar5,"rtw_sdio: WRITE use CMD52\n");
  }
  dev_err(iVar5,"rtw_sdio: WRITE to 0x%05x, %zu bytes\n",uVar6,param_4);
  if (0x1f < param_4) {
    param_4 = 0x20;
  }
  print_hex_dump(&_LC12,"rtw_sdio: WRITE ",2,0x10,1,param_3,param_4,0);
  uVar2 = 0;
  if (local_2c[0] != 0) {
    if ((local_2c[0] == -0x6c || local_2c[0] == -0x13) || local_2c[0] == -0x7b) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}
