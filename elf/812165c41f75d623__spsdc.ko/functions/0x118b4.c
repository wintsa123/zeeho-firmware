// 功能：实现 spsdc_drv_probe：处理相关业务逻辑；调用 device_create_file、device_remove_file、mmc_alloc_host、request_threaded_irq、printk，使用字符串 "SPSDC [INFO] spsdc driver probe, reg base:0x%…"，并访问全局量 DAT_0001364c，根据条件分支处理。
// 名称：spsdc_drv_probe
// 地址：0x118b4
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

int spsdc_drv_probe(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  iVar5 = param_1 + 0x10;
  iVar1 = device_create_file(iVar5,&DAT_0001364c);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = device_create_file(iVar5,&DAT_0001363c);
  if (iVar1 != 0) {
    device_remove_file(iVar5,&DAT_0001364c);
    return iVar1;
  }
  iVar1 = mmc_alloc_host(0xac,iVar5);
  if (iVar1 == 0) {
    iVar3 = -0xc;
  }
  else {
    *(int *)(iVar1 + 0x2a8) = iVar1;
    *(undefined4 *)(iVar1 + 700) = 0;
    iVar6 = iVar1 + 0x280;
    *(undefined4 *)(iVar1 + 0x280) = 0xf0803e80;
    *(undefined4 *)(iVar1 + 0x2b0) = 0x30;
    iVar3 = *(int *)(param_1 + 0x3c);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x18);
    }
    iVar2 = request_threaded_irq(0x30,spsdc_irq,0,0x84,iVar3,iVar6);
    iVar3 = _LANCHOR0;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 0x2c0) = 0;
      *(undefined4 *)(iVar1 + 0x2c4) = 0x400;
      if (2 < iVar3) {
        printk("SPSDC [INFO] spsdc driver probe, reg base:0x%p, irq:%d\n",
               *(undefined4 *)(iVar1 + 0x280),*(undefined4 *)(iVar1 + 0x2b0));
      }
      __mutex_init(iVar1 + 0x288,"&host->mrq_lock",&DAT_00013b88);
      tasklet_init(iVar1 + 0x294,tsklet_func_finish_req,iVar6);
      bVar7 = _LANCHOR2 == 0x650;
      *(undefined4 *)(iVar1 + 0x2b8) = 0x11;
      *(undefined **)(iVar1 + 0x144) = &DAT_00012588;
      *(undefined4 *)(iVar1 + 0x14c) = 400000;
      *(undefined4 *)(iVar1 + 0x158) = 0x300000;
      *(undefined4 *)(iVar1 + 0x150) = 50000000;
      *(undefined2 *)(iVar1 + 0x184) = 8;
      if (bVar7) {
        uVar4 = 0x10000;
      }
      else {
        uVar4 = 0x2000000;
      }
      *(undefined4 *)(iVar1 + 0x180) = uVar4;
      *(undefined4 *)(iVar1 + 0x188) = uVar4;
      *(undefined4 *)(iVar1 + 0x18c) = 0x200;
      *(undefined4 *)(iVar1 + 400) = 0x10000;
      *(undefined4 *)(iVar1 + 0x174) = 7;
      gpio_set_first(0x11,1);
      gpio_set_master(*(undefined4 *)(iVar1 + 0x2b8),1);
      gpio_set_oe(*(undefined4 *)(iVar1 + 0x2b8),0);
      *(int *)(param_1 + 0x5c) = iVar6;
      FUN_000115b0(iVar6);
      FUN_000108e8(iVar6,DAT_00013b88);
      if (_LANCHOR2 != 0x650) {
LAB_00011a1e:
        mmc_add_host(iVar1);
        return 0;
      }
      init_timer_key(iVar1 + 0x304,0,0);
      *(int *)(iVar1 + 0x314) = iVar6;
      *(code **)(iVar1 + 0x310) = timeout_timer_func;
      iVar3 = ioremap(0x9c16fd00,4);
      *(int *)(iVar1 + 0x324) = iVar3;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar1 + 800) = 1;
        goto LAB_00011a1e;
      }
      if (0 < _LANCHOR0) {
        printk("SPSDC [ERROR] failed to map axi bus register!\n");
      }
      free_irq(*(undefined4 *)(iVar1 + 0x2b0),iVar6);
      iVar3 = -0xc;
    }
    else if (_LANCHOR0 < 1) {
      iVar3 = -2;
    }
    else {
      printk("SPSDC [ERROR] Failed to request irq for SD host controller\n");
      iVar3 = -2;
    }
    mmc_free_host(iVar1);
  }
  device_remove_file(iVar5,&DAT_0001363c);
  device_remove_file(iVar5,&DAT_0001364c);
  return iVar3;
}
