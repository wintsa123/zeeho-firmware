// 功能：实现 sdio_read_func_cis：查询、读取或获取所需数据；调用 FUN_00018958、get_device，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sdio_read_func_cis
// 地址：0x18c90
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int sdio_read_func_cis(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00018958(*param_1,param_1,param_3,param_4,param_4);
  if ((iVar1 == 0) && (get_device(*param_1 + 8), *(short *)((int)param_1 + 0x14a) == 0)) {
    *(undefined2 *)((int)param_1 + 0x14a) = *(undefined2 *)(*param_1 + 0x2ec);
    *(undefined2 *)(param_1 + 0x53) = *(undefined2 *)(*param_1 + 0x2ee);
    return 0;
  }
  return iVar1;
}
