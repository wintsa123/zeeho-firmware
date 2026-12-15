// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034f90，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00033f6c
// 地址：0x33f6c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00033f6c(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int local_c;

  iVar2 = FUN_00034f90(param_1,0,param_2,&local_c);
  bVar1 = false;
  if (iVar2 != 0) {
    bVar1 = *(int *)(param_1 + 4) == local_c;
  }
  return bVar1;
}
