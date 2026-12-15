// 功能：QJsonDocument：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x4158f6a2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::isEmpty() const */

bool __thiscall QJsonDocument::isEmpty(QJsonDocument *this)

{
  return *(int *)this == 0;
}
