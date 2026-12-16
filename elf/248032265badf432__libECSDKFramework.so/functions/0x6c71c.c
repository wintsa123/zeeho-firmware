// 功能：CharReaderBuilder：按下标访问元素。
// 名称：operator[]
// 地址：0x6c71c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::CharReaderBuilder::operator[](std::__cxx11::string const&) */

void __thiscall Json::CharReaderBuilder::operator[](CharReaderBuilder *this,string *param_1)

{
  Value::operator[]((Value *)(this + 8),param_1);
  return;
}
