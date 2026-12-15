// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001aa78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001aaac
// 地址：0x1aaac
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_0001aaac(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    FUN_0001aa78();
  }
  return param_1;
}
