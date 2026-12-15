// 功能：QRegion：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x41b9d03a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::isEmpty() const */

bool __thiscall QRegion::isEmpty(QRegion *this)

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
