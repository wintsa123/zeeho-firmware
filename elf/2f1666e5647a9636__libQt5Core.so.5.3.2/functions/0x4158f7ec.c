// 功能：QJsonDocument：判断是否为 Null。
// 名称：isNull
// 地址：0x4158f7ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::isNull() const */

bool __thiscall QJsonDocument::isNull(QJsonDocument *this)

{
  return *(int *)this == 0;
}
