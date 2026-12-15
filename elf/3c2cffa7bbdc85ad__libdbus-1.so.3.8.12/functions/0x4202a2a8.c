// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42029fac、FUN_42029fb4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202a2a8
// 地址：0x4202a2a8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202a2a8(int param_1,undefined4 param_2)

{
  int iVar1;

  *(undefined4 *)(param_1 + 8) = param_2;
  FUN_42029fac();
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0xc))(param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  FUN_42029fb4(param_1);
  return *(int *)(param_1 + 8) != 0;
}
