// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d418，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202d714
// 地址：0x4202d714
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d714(int *param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  int local_14 [2];

  local_14[0] = param_2;
  iVar1 = FUN_4202d418(param_1,local_14,2);
  if (iVar1 != 0) {
    *(undefined2 *)(*param_1 + local_14[0]) = *param_3;
  }
  return iVar1 != 0;
}
