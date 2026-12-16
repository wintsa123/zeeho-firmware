// 功能：实现 rtw_resume_process_normal：解析输入并执行相应处理流程；调用 printk、s、sdio_init、ATOMIC_SET、rtw_hal_disable_interrupt，使用字符串 "%s%sRTW: ==> %s(%s) entry.... "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_resume_process_normal
// 地址：0x6b17c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_resume_process_normal(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar2 = 0xffffffff;
  if (param_1 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x463c);
    iVar3 = *(int *)(param_1 + 0x14);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: ==> %s(%s) entry....\n",&_LC0,&_LC0,"rtw_resume_process_normal",uVar4);
    }
    iVar1 = sdio_init(*(undefined4 *)(param_1 + 0x14));
    uVar2 = 0xffffffff;
    if (iVar1 == 1) {
      ATOMIC_SET(*(int *)(param_1 + 0x14) + 4,0);
      rtw_hal_disable_interrupt(param_1);
      iVar1 = sdio_alloc_irq(*(undefined4 *)(param_1 + 0x14));
      if (iVar1 == 1) {
        rtw_mi_reset_drv_sw(param_1);
        *(undefined1 *)(iVar3 + 0xc6e) = 0;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: bkeepfwalive(%x)\n",&_LC0,&_LC0,0);
        }
        iVar1 = pm_netdev_open(uVar4,1);
        if (iVar1 == 0) {
          rtw_mi_netif_caron_qstart(param_1);
          if (*(int *)(param_1 + 8) != 0) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: pid[1]:%d\n",&_LC0,&_LC0);
            }
            uVar2 = find_vpid(*(undefined4 *)(param_1 + 8));
            kill_pid(uVar2,0xc,1);
          }
          rtw_btcoex_SuspendNotify(param_1,0);
          rtw_mi_resume_process_normal(param_1);
          uVar2 = 1;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: <== %s(%s) exit....\n",&_LC0,&_LC0,"rtw_resume_process_normal",
                   *(undefined4 *)(param_1 + 0x463c));
          }
        }
        else {
          *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + 1;
          uVar2 = 0xffffffff;
        }
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}
