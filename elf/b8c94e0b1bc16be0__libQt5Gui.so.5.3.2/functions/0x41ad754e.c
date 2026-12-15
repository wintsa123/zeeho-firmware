// 功能：实现 object：处理相关业务逻辑；调用 QAccessibleObject::object，根据条件分支处理，返回处理结果。
// 名称：object
// 地址：0x41ad754e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleObject::object() const */

int __thiscall QAccessibleObject::object(QAccessibleObject *this)

{
  int iVar1;
  int iVar2;

  iVar1 = **(int **)(this + 4);
  iVar2 = 0;
  if ((iVar1 != 0) && (iVar2 = 0, *(int *)(iVar1 + 4) != 0)) {
    iVar2 = (*(int **)(this + 4))[1];
  }
  return iVar2;
}
