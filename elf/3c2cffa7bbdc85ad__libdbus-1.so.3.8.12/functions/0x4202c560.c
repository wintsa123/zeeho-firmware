// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c528，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202c560
// 地址：0x4202c560
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202c560(int *param_1)

{
  int iVar1;

  iVar1 = FUN_4202c528();
  if (iVar1 != 0) {
    *param_1 = *(int *)(*param_1 + 4);
  }
  return iVar1 != 0;
}
