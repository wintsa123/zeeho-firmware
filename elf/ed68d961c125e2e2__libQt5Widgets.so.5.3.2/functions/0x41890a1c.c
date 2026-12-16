// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41890a08、QMapDataBase::freeTree、QMapDataBase::freeData，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41890a1c
// 地址：0x41890a1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41890a1c(QMapNodeBase *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    FUN_41890a08(iVar1);
    QMapDataBase::freeTree(param_1,iVar1);
  }
  QMapDataBase::freeData((QMapDataBase *)param_1);
  return;
}
