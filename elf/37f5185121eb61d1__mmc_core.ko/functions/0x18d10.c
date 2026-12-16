// 功能：实现 sdio_set_host_pm_flags：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x17c、0x244、0xffffffea，返回处理结果。
// 名称：sdio_set_host_pm_flags
// 地址：0x18d10
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 sdio_set_host_pm_flags(undefined4 *param_1,uint param_2)

{
  int iVar1;

  if (param_1 != (undefined4 *)0x0) {
    iVar1 = *(int *)*param_1;
    if ((param_2 & ~*(uint *)(iVar1 + 0x17c)) == 0) {
      *(uint *)(iVar1 + 0x244) = param_2 | *(uint *)(iVar1 + 0x244);
      return 0;
    }
  }
  return 0xffffffea;
}
