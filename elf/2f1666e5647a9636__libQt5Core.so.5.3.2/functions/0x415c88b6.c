// 功能：实现 parentState：处理相关业务逻辑；调用 QAbstractState::parentState、QMetaObject::cast，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：parentState
// 地址：0x415c88b6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractState::parentState() const */

undefined4 __thiscall QAbstractState::parentState(QAbstractState *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (*(QObject **)(iVar2 + 0x44) != *(QObject **)(iVar2 + 8)) {
    uVar1 = QMetaObject::cast((QMetaObject *)&QState::staticMetaObject,*(QObject **)(iVar2 + 8));
    *(undefined4 *)(iVar2 + 0x44) = uVar1;
  }
  return *(undefined4 *)(iVar2 + 0x44);
}
