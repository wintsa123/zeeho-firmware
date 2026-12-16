// 功能：读取 QJsonObject 的尺寸。
// 名称：size
// 地址：0x4158fe04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::size() const */

uint __thiscall QJsonObject::size(QJsonObject *this)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(uint *)(*(int *)(this + 4) + 4) >> 1;
  }
  return uVar1;
}
