// 功能：实现 halrf_b_sort：复制、移动或整理数据；调用 printk、halrf_bubble，使用字符串 "%s%sRTW: [RF] [DACK]bubble!!!!!!!!!!!!"，根据条件分支处理，包含循环遍历。
// 名称：halrf_b_sort
// 地址：0xf211e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_b_sort(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (((*(uint *)(param_1 + 0x27c8) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DACK]bubble!!!!!!!!!!!!",&_LC38,&_LC38,rtw_drv_log_level,param_4);
  }
  uVar4 = 0;
  uVar3 = 99;
  uVar1 = 0;
  while( true ) {
    do {
      iVar2 = uVar1 * 4;
      uVar1 = uVar1 + 1;
      halrf_bubble(param_1,param_2 + iVar2,param_2 + iVar2 + 4);
      halrf_bubble(param_1,param_3 + iVar2,param_3 + iVar2 + 4);
    } while (uVar1 < uVar3);
    uVar4 = uVar4 + 1;
    if (0x62 < uVar4) break;
    uVar3 = 99 - uVar4;
    uVar1 = 0;
  }
  return;
}
