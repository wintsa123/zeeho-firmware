// 功能：实现 mmc_flush_cache：复制、移动或整理数据；调用 mmc_switch、printk，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_flush_cache
// 地址：0x1136c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_flush_cache(int *param_1)

{
  int iVar1;
  int iVar2;

  if ((((param_1[0x52] != 0) || (param_1[0x9b] == 0)) ||
      (-1 < (int)((uint)*(byte *)((int)param_1 + 0x21e) << 0x1f))) ||
     (iVar1 = mmc_switch(param_1,1,0x20,1,0), iVar1 == 0)) {
    return 0;
  }
  iVar2 = *(int *)(*param_1 + 0x34);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*param_1 + 0x10);
  }
  printk(&_LC15,iVar2,iVar1);
  return iVar1;
}
