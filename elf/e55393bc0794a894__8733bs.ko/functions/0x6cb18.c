// 功能：实现 rtw_sdio_raw_write：设置、写入或发送数据；调用 FUN_0006c35c、sdio_claim_host、sdio_memcpy_toio、sdio_writesb、sdio_writeb，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os_dep/linux/sd…"，并访问全局量 LAB_0006cc06，根据条件分支处理。
// 名称：rtw_sdio_raw_write
// 地址：0x6cb18
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_sdio_raw_write(int param_1,uint param_2,int param_3,uint param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint local_48;
  int local_2c [2];

  local_2c[0] = -1;
  iVar5 = *(int *)(param_1 + 0xd64);
  iVar1 = FUN_0006c35c(iVar5);
  uVar4 = (param_2 & 0x3ffff) >> 0x11;
  if ((param_2 & 0x40000) == 0) {
    local_48 = param_2 & 0x1ffff;
    if (iVar1 != 0) {
      sdio_claim_host(iVar5);
    }
    if (uVar4 == 0) {
      if (param_5 == '\0') {
        local_2c[0] = sdio_memcpy_toio(iVar5,local_48,param_3,param_4);
      }
      else {
        local_2c[0] = sdio_writesb(iVar5,local_48,param_3,param_4);
      }
LAB_0006cc06:
      if (local_2c[0] != 0) goto LAB_0006cc20;
    }
    else {
      if (param_4 == 0) goto LAB_0006cc06;
      puVar6 = (undefined1 *)(param_3 + -1);
      uVar7 = local_48;
      do {
        puVar6 = puVar6 + 1;
        sdio_writeb(iVar5,*puVar6,uVar7,local_2c);
        if (local_2c[0] != 0) goto LAB_0006cc20;
        if (param_5 == '\0') {
          uVar7 = uVar7 + 1;
        }
      } while (puVar6 != (undefined1 *)(param_3 + param_4 + -1));
    }
LAB_0006cb92:
    if (iVar1 != 0) goto LAB_0006cc3a;
  }
  else {
    local_48 = param_2 & 0xfff;
    if (iVar1 != 0) {
      sdio_claim_host(iVar5);
      if (param_4 == 0) goto LAB_0006cc06;
LAB_0006cb66:
      puVar6 = (undefined1 *)(param_3 + -1);
      do {
        puVar3 = puVar6 + (1 - param_3) + local_48;
        puVar6 = puVar6 + 1;
        sdio_f0_writeb(iVar5,*puVar6,puVar3,local_2c);
        if (local_2c[0] != 0) goto LAB_0006cc20;
      } while ((undefined1 *)(param_3 + param_4 + -1) != puVar6);
      goto LAB_0006cb92;
    }
    if (param_4 != 0) goto LAB_0006cb66;
LAB_0006cc20:
    if (((param_2 >> 0x12 | param_2 >> 0x11) & 1) == 0) {
      *(int *)(param_1 + 0xd80) = *(int *)(param_1 + 0xd80) + 1;
      FUN_0006c4f2(param_1,1,local_48,param_4);
      goto LAB_0006cb92;
    }
    *(int *)(param_1 + 0xd7c) = *(int *)(param_1 + 0xd7c) + 1;
    if (iVar1 == 0) goto LAB_0006cc5a;
LAB_0006cc3a:
    sdio_release_host(iVar5);
  }
  if (local_2c[0] == 0) {
    return 0;
  }
LAB_0006cc5a:
  warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/sdio_ops_linux.c",0x531);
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
  dev_err(iVar5,"rtw_sdio: WRITE to 0x%05x, %zu bytes\n",local_48,param_4);
  if (0x1f < param_4) {
    param_4 = 0x20;
  }
  print_hex_dump(&_LC22,"rtw_sdio: WRITE ",2,0x10,1,param_3,param_4,0);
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
