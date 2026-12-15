// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：what
// 地址：0x178c98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Exception::what() const */

undefined4 __thiscall Json::Exception::what(Exception *this)

{
  return *(undefined4 *)(this + 4);
}
