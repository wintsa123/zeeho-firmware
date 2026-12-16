// 功能：QDragManager：设置 CurrentTarget。
// 名称：setCurrentTarget
// 地址：0x41ae7876
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragManager::setCurrentTarget(QObject*, bool) */

void __thiscall QDragManager::setCurrentTarget(QDragManager *this,QObject *param_1,bool param_2)

{
  QObject *pQVar1;
  QObject *pQStack_14;
  void *pvStack_10;
  QObject **ppQStack_c;

  if (((*(QObject **)(this + 0xc) == param_1) || (*(QObject **)(this + 0xc) = param_1, param_2)) ||
     (pQVar1 = *(QObject **)(this + 0x14), pQVar1 == (QObject *)0x0)) {
    return;
  }
  *(QObject **)(*(int *)(pQVar1 + 4) + 0x44) = param_1;
  ppQStack_c = &pQStack_14;
  pvStack_10 = (void *)0x0;
  pQStack_14 = param_1;
  QMetaObject::activate(pQVar1,(QMetaObject *)&QDrag::staticMetaObject,1,&pvStack_10);
  return;
}
