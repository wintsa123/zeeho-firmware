// 功能：通过过程链接表转发对 std::filebuf::operator= 的调用。
// 名称：operator=
// 地址：0xe16ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::filebuf::operator=(filebuf *this,filebuf *param_1)

{
  operator=(this,param_1);
  return;
}
