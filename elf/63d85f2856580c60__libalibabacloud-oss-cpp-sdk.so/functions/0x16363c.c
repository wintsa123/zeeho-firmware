// 功能：通过过程链接表转发对 std::weak_ptr::weak_ptr 的调用。
// 名称：weak_ptr
// 地址：0x16363c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::weak_ptr<std::__future_base::_State_baseV2>::weak_ptr
          (weak_ptr<std::__future_base::_State_baseV2> *this,weak_ptr *param_1)

{
  weak_ptr(this,param_1);
  return;
}
