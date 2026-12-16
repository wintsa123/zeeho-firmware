// 功能：通过过程链接表转发对 std::bad_typeid::~bad_typeid 的调用。
// 名称：~bad_typeid
// 地址：0xe57e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::bad_typeid::~bad_typeid(bad_typeid *this)

{
  ~bad_typeid(this);
  return;
}
