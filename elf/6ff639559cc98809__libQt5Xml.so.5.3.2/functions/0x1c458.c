// 功能：QDomImplementation：比较两个值是否不同。
// 名称：operator!=
// 地址：0x1c458
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomImplementation::TEMPNAMEPLACEHOLDERVALUE(QDomImplementation const&) const */

bool __thiscall QDomImplementation::operator!=(QDomImplementation *this,QDomImplementation *param_1)

{
  return *(int *)this != *(int *)param_1;
}
