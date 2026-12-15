// 功能：QRegion：判断是否为 Null。
// 名称：isNull
// 地址：0x41b9d060
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::isNull() const */

bool __thiscall QRegion::isNull(QRegion *this)

{
  bool bVar1;

  if (*(undefined8 **)this == &shared_empty) {
    bVar1 = true;
  }
  else {
    bVar1 = **(int **)((int)*(undefined8 **)this + 4) == 0;
  }
  return bVar1;
}
