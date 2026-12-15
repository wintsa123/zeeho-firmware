// 功能：通过过程链接表转发对 std::unique_ptr::get 的调用。
// 名称：get
// 地址：0x167e60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::get
          (unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
           *this)

{
  get(this);
  return;
}
