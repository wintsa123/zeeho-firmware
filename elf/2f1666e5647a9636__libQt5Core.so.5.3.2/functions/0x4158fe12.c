// 功能：QJsonObject：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x4158fe12
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::isEmpty() const */

bool __thiscall QJsonObject::isEmpty(QJsonObject *this)

{
  if (*(int *)this == 0) {
    return true;
  }
  return *(uint *)(*(int *)(this + 4) + 4) >> 1 == 0;
}
