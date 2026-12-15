// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple
// 地址：0x16a6ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>::tuple
          (tuple<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter> *this
          ,tuple *param_1)

{
  tuple(this,param_1);
  return;
}
