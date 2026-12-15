// 功能：ArrayDeleter：执行函数调用运算。
// 名称：operator()
// 地址：0x30dae2
// 组件：libaws-cpp-sdk-s3.so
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
