// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418fa8b2、QVariant::toInt、FUN_418f8d54，读写参数对象字段。
// 名称：FUN_418f8d82
// 地址：0x418f8d82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f8d82(int param_1,bool *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  uVar1 = FUN_418fa8b2(iVar3 + 0x114,*(undefined4 *)(param_1 + 8),0);
  uVar2 = QVariant::toInt(param_2);
  FUN_418f8d54(iVar3,uVar1,uVar2);
  return;
}
