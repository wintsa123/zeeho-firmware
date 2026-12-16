// 功能：实现 moveToThread_helper：复制、移动或整理数据；调用 QObjectPrivate::moveToThread_helper、QEvent::QEvent、QCoreApplication::sendEvent、FUN_415ae42c、FUN_415ae436，包含循环遍历，返回处理结果。
// 名称：moveToThread_helper
// 地址：0x415ad4dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::moveToThread_helper() */

void QObjectPrivate::moveToThread_helper(void)

{
  int in_r0;
  int iVar1;
  QObject *pQVar2;
  int iVar3;
  QEvent aQStack_1c [12];

  pQVar2 = *(QObject **)(in_r0 + 4);
  QEvent::QEvent(aQStack_1c,0x16);
  QCoreApplication::sendEvent(pQVar2,aQStack_1c);
  for (iVar3 = 0; iVar1 = FUN_415ae42c(in_r0 + 0xc), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    FUN_415ae436(in_r0 + 0xc,iVar3);
    moveToThread_helper();
  }
  QEvent::~QEvent(aQStack_1c);
  return;
}
