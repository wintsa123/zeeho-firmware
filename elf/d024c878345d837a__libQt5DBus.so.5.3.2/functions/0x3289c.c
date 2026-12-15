// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00022ef4、FUN_00031264、QMapDataBase::freeTree、QMapDataBase::freeData，根据条件分支处理，返回处理结果。
// 名称：FUN_0003289c
// 地址：0x3289c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003289c(undefined4 *param_1)

{
  int iVar1;
  QMapNodeBase *pQVar2;

  iVar1 = FUN_00022ef4(*param_1);
  if (iVar1 == 0) {
    pQVar2 = (QMapNodeBase *)*param_1;
    if (*(int *)(pQVar2 + 0xc) != 0) {
      FUN_00031264();
      QMapDataBase::freeTree(pQVar2,*(int *)(pQVar2 + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar2);
  }
  return param_1;
}
