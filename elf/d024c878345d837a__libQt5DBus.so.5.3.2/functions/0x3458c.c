// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0003485e、QMapNodeBase::nextNode，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0003458c
// 地址：0x3458c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0003458c(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_2;
  if (*(int *)(iVar1 + 0xc) != 0) {
    iVar2 = *(int *)(iVar1 + 0x14);
    while (iVar2 != iVar1 + 8) {
      FUN_0003485e(param_1,iVar2 + 0xc,iVar2 + 0x10);
      iVar2 = QMapNodeBase::nextNode();
    }
  }
  return param_1;
}
