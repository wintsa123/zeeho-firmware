// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::toString、FUN_41ad6ade，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b05b4c
// 地址：0x41b05b4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b05b4c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;
  undefined4 uStack_10;

  if (param_2 == 8) {
    local_14 = param_2;
    uStack_10 = param_3;
    QVariant::toString();
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = local_14;
    local_14 = iVar1;
    FUN_41ad6ade(&local_14);
  }
  return;
}
