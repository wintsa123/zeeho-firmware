// 功能：内部函数：作为内部辅助例程执行数据处理；调用 close、mnt_unref_cache，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002668c
// 地址：0x2668c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002668c(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*param_1 != -1) {
    close(*param_1);
    uVar1 = *param_2;
    *param_1 = -1;
    mnt_unref_cache(uVar1);
    *param_2 = 0;
  }
  return;
}
