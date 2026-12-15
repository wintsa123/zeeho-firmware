// 功能：实现 cistpl_funce_func：处理相关业务逻辑；调用 printk、jiffies_to_msecs，操作全局量 LAB_00018c22，根据条件分支处理，读写参数对象字段。
// 名称：cistpl_funce_func
// 地址：0x18be4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 cistpl_funce_func(int *param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;

  if (param_2 == (int *)0x0) {
    return 0xffffffea;
  }
  if (*(int *)(*param_2 + 0x2e0) == 0) {
    if (0x1b < param_4) goto LAB_00018c22;
  }
  else {
    if (param_4 == 0x1c && *(int *)(*param_2 + 0x2e0) == 1) {
      iVar1 = *(int *)(*param_1 + 0x34);
      if (iVar1 == 0) {
        iVar1 = *(int *)(*param_1 + 0x10);
      }
      printk(&_LC4,iVar1);
LAB_00018c22:
      param_2[0x54] = (uint)*(ushort *)(param_3 + 0xc);
      iVar1 = jiffies_to_msecs(100);
      param_2[0x56] = iVar1;
      return 0;
    }
    if (0x29 < param_4) {
      param_2[0x54] = (uint)*(ushort *)(param_3 + 0xc);
      param_2[0x56] = (uint)*(ushort *)(param_3 + 0x1c) * 10;
      return 0;
    }
  }
  return 0xffffffea;
}
