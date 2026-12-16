// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c3ae，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009fae8
// 地址：0x9fae8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009fae8(int param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = param_1;
    if (-1 < *(int *)(param_1 + 0x4c)) {
      FUN_0009c3ae();
    }
    if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x1c)) {
      (**(code **)(param_1 + 0x24))(param_1,0,0,*(code **)(param_1 + 0x24),iVar1,param_2);
    }
    if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
      iVar1 = *(int *)(param_1 + 4) - *(int *)(param_1 + 8);
      (**(code **)(param_1 + 0x28))(param_1,*(code **)(param_1 + 0x28),iVar1,iVar1 >> 0x1f,1);
    }
  }
  return;
}
