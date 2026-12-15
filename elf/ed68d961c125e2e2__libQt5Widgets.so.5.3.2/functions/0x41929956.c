// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QMapNodeBase::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41929956
// 地址：0x41929956
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41929956(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_4186e0fe(param_1 + 400);
  bVar2 = param_2 == iVar1;
  if (*(int *)(*(int *)(param_1 + 0x198) + 0xc) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x198) + 0x14);
    while (iVar1 != *(int *)(param_1 + 0x198) + 8) {
      iVar1 = FUN_4186e0fe(iVar1 + 0x10);
      if (param_2 == iVar1) {
        if (bVar2 == true) {
          return (bool)2;
        }
        bVar2 = true;
      }
      iVar1 = QMapNodeBase::nextNode();
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x19c) + 0xc) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x19c) + 0x14);
    while (iVar1 != *(int *)(param_1 + 0x19c) + 8) {
      iVar1 = FUN_4186e0fe(iVar1 + 0x10);
      if (param_2 == iVar1) {
        if (bVar2 == true) {
          return (bool)2;
        }
        bVar2 = true;
      }
      iVar1 = QMapNodeBase::nextNode();
    }
  }
  return bVar2;
}
