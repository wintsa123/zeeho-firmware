// 功能：通过过程链接表转发对 std::unique_ptr::operator= 的调用。
// 名称：operator=
// 地址：0x2f0e74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::operator=
          (unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *this,
          _func_decltype_nullptr *param_1)

{
  operator=(this,param_1);
  return;
}
