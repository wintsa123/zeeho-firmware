// 功能：QDomImplementation：判断是否为 Null。
// 名称：isNull
// 地址：0x1c4b4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomImplementation::isNull() */

bool __thiscall QDomImplementation::isNull(QDomImplementation *this)

{
  return *(int *)this == 0;
}
