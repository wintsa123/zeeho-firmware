// 功能：QJsonArray：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x415909a2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::isEmpty() const */

bool __thiscall QJsonArray::isEmpty(QJsonArray *this)

{
  if (*(int *)this == 0) {
    return true;
  }
  return *(uint *)(*(int *)(this + 4) + 4) >> 1 == 0;
}
