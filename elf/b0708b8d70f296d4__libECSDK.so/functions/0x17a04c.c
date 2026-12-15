// 功能：将调用转交给 isNull。
// 名称：operator!
// 地址：0x17a04c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall Json::Value::operator!(Value *this)

{
  isNull(this);
  return;
}
