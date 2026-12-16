// 功能：构造 Array 对象。
// 名称：Array
// 地址：0x3b11e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<std::__cxx11::string >::Array(unsigned int) */

Array<std::__cxx11::string> * __thiscall
Aws::Utils::Array<std::__cxx11::string>::Array(Array<std::__cxx11::string> *this,uint param_1)

{
  *(undefined ***)this = &PTR__Array_0065d454;
  *(uint *)(this + 4) = param_1;
  if (param_1 == 0) {
    std::unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::
    unique_ptr<Aws::ArrayDeleter<std::__cxx11::string>,void>((_func_decltype_nullptr *)(this + 8));
  }
  else {
    MakeUniqueArray<std::__cxx11::string>((Aws *)(this + 8),param_1,DAT_00671660);
  }
  return this;
}
