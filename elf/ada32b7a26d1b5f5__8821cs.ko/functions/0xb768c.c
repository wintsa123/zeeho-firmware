// 功能：实现 rtw_halmac_read_mem：查询、读取或获取所需数据；调用 printk、_rtw_read32、_rtw_memcpy、_rtw_read8、_rtw_read16，使用字符串 "%s%sRTW: ERROR pmem is NULL "，根据条件分支处理，包含循环遍历。
// 名称：rtw_halmac_read_mem
// 地址：0xb768c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_halmac_read_mem(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined2 local_26;
  undefined4 local_24 [2];

  if (param_4 == 0) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR pmem is NULL\n",&_LC1,&_LC1);
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    if ((param_2 & 0xffff0000) != 0) {
      iVar2 = (**(code **)(*(int *)(*(int *)(iVar3 + 0xcdc) + 0x128) + 0xe4))();
      if (iVar2 == 0) {
        return;
      }
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s: addr=0x%08x cnt=%d err=%d\n",&_LC1,&_LC1,"_sdio_read_local",
               param_2,param_3,iVar2);
      }
    }
    uVar5 = *(undefined4 *)(iVar3 + 0x104);
    uVar4 = param_2 & 3;
    iVar3 = 0;
    if (uVar4 != 0) {
      local_24[0] = _rtw_read32(uVar5,param_2 & 0xfffffffc);
      iVar3 = 4 - uVar4;
      _rtw_memcpy(param_4,(int)local_24 + uVar4,iVar3);
      param_3 = (param_3 - 4) + uVar4;
    }
    while (param_3 != 0) {
      if (param_3 < 4) {
        if (param_3 < 2) {
          param_3 = param_3 - 1;
          uVar1 = _rtw_read8(uVar5,param_2 + iVar3);
          *(undefined1 *)(param_4 + iVar3) = uVar1;
          iVar3 = iVar3 + 1;
        }
        else {
          param_3 = param_3 - 2;
          local_26 = _rtw_read16(uVar5,param_2 + iVar3);
          _rtw_memcpy(param_4 + iVar3,&local_26,2);
          iVar3 = iVar3 + 2;
        }
      }
      else {
        param_3 = param_3 - 4;
        local_24[0] = _rtw_read32(uVar5,param_2 + iVar3);
        _rtw_memcpy(param_4 + iVar3,local_24,4);
        iVar3 = iVar3 + 4;
      }
    }
  }
  return;
}
