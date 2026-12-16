// 功能：ArrayDeleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3335d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::ArrayDeleter<std::__cxx11::string >::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string*) const
    */

void __thiscall
Aws::ArrayDeleter<std::__cxx11::string>::operator()
          (ArrayDeleter<std::__cxx11::string> *this,string *param_1)

{
  DeleteArray<std::__cxx11::string>(param_1);
  return;
}
