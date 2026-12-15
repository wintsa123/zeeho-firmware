// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::reallocData、QString::expand，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b074ba
// 地址：0x41b074ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_41b074ba(uint *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  uint *puVar2;

  puVar1 = (undefined4 *)*param_1;
  puVar2 = (uint *)*puVar1;
  if ((int)param_1[1] < (int)puVar2[1]) {
    if ((1 < *puVar2) || (puVar2[3] != 0x10)) {
      QString::reallocData((uint)puVar1,(bool)((char)puVar2[1] + '\x01'));
    }
  }
  else {
    QString::expand((int)puVar1);
  }
  *(undefined2 *)(*(int *)*param_1 + param_1[1] * 2 + *(int *)(*(int *)*param_1 + 0xc)) = param_2;
  return param_1;
}
