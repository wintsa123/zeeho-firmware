// 功能：析构 Array 对象。
// 名称：~Array
// 地址：0x30c5d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<std::__cxx11::string >::~Array() */

Array<std::__cxx11::string> * __thiscall
Aws::Utils::Array<std::__cxx11::string>::~Array(Array<std::__cxx11::string> *this)

{
  *(undefined ***)this = &PTR__Array_00345c84;
  std::unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::~unique_ptr
            ((unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *)(this + 8))
  ;
  return this;
}
