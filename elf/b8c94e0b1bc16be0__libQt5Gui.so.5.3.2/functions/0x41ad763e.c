// 功能：构造 QAccessibleObject 对象。
// 名称：QAccessibleObject
// 地址：0x41ad763e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleObject::QAccessibleObject(QObject*) */

QAccessibleObject * __thiscall
QAccessibleObject::QAccessibleObject(QAccessibleObject *this,QObject *param_1)

{
  bool bVar1;
  int *piVar2;
  QAccessibleObject *pQVar3;
  int iVar4;
  QAccessibleObject *local_20;
  QObject *pQStack_1c;

  *(undefined **)this = &DAT_41bf0894;
  local_20 = this;
  pQStack_1c = param_1;
  piVar2 = operator_new(8);
  *piVar2 = 0;
  piVar2[1] = 0;
  *(int **)(this + 4) = piVar2;
  if (param_1 == (QObject *)0x0) {
    pQVar3 = (QAccessibleObject *)0x0;
  }
  else {
    pQVar3 = (QAccessibleObject *)QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  }
  local_20 = pQVar3;
  pQStack_1c = param_1;
  if (pQVar3 != (QAccessibleObject *)*piVar2) {
    if (pQVar3 != (QAccessibleObject *)0x0) {
      do {
        ExclusiveAccess(pQVar3);
        bVar1 = (bool)hasExclusiveAccess(pQVar3);
      } while (!bVar1);
      *(int *)pQVar3 = *(int *)pQVar3 + 1;
    }
    if (((*piVar2 != 0) && (iVar4 = FUN_41ad7834(), iVar4 == 0)) && ((void *)*piVar2 != (void *)0x0)
       ) {
      operator_delete((void *)*piVar2);
    }
    *piVar2 = (int)pQVar3;
    piVar2[1] = (int)param_1;
  }
  FUN_41ad7864(&local_20);
  return this;
}
