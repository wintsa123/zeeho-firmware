// 功能：通过过程链接表转发对 std::weak_ptr::~weak_ptr 的调用。
// 名称：~weak_ptr
// 地址：0x1c0dcc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::weak_ptr<std::__future_base::_State_baseV2>::~weak_ptr
          (weak_ptr<std::__future_base::_State_baseV2> *this)

{
  ~weak_ptr(this);
  return;
}
