// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad6ab4、FUN_41ad7d90、QMapDataBase::freeTree、QMapDataBase::freeData，根据条件分支处理，返回处理结果。
// 名称：FUN_41adbad6
// 地址：0x41adbad6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41adbad6(undefined4 *param_1)

{
  int iVar1;
  QMapNodeBase *pQVar2;

  iVar1 = FUN_41ad6ab4(*param_1);
  if (iVar1 == 0) {
    pQVar2 = (QMapNodeBase *)*param_1;
    if (*(int *)(pQVar2 + 0xc) != 0) {
      FUN_41ad7d90();
      QMapDataBase::freeTree(pQVar2,*(int *)(pQVar2 + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar2);
  }
  return param_1;
}
