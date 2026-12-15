// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c5a8
// 地址：0x1c5a8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0001c5a8(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == *param_1) {
    iVar1 = 0;
  }
  return iVar1;
}
