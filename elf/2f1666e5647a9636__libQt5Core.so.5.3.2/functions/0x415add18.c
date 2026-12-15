// 功能：构造 QObject 对象。
// 名称：QObject
// 地址：0x415add18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::QObject(QObjectPrivate&, QObject*) */

QObject * __thiscall QObject::QObject(QObject *this,QObjectPrivate *param_1,QObject *param_2)

{
  int iVar1;
  undefined4 uVar2;
  QObject *local_14;

  *(undefined ***)this = &PTR_metaObject_41787b54;
  *(QObjectPrivate **)(this + 4) = param_1;
  *(QObject **)(param_1 + 4) = this;
  local_14 = (QObject *)param_1;
  if ((param_2 == (QObject *)0x0) || (iVar1 = thread(param_2), iVar1 != 0)) {
    uVar2 = FUN_414e1770(1);
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x20);
  }
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  FUN_414df676();
  if (param_2 != (QObject *)0x0) {
    if ((*(int *)(param_1 + 0x20) != *(int *)(*(int *)(param_2 + 4) + 0x20)) &&
       (iVar1 = FUN_415a9d4c(param_2), iVar1 == 0)) {
      param_2 = (QObject *)0x0;
    }
    if ((int)((uint)(byte)param_1[0x10] << 0x1f) < 0) {
      if (param_2 != (QObject *)0x0) {
        iVar1 = *(int *)(param_2 + 4);
        *(QObject **)(param_1 + 8) = param_2;
        local_14 = this;
        FUN_415ae94a(iVar1 + 0xc,&local_14);
      }
    }
    else {
      setParent(this);
    }
  }
  qt_addObject(this);
  return this;
}
