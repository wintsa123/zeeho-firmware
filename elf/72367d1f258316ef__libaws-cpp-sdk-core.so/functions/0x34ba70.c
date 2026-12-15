// 功能：析构 Array 对象。
// 名称：~Array
// 地址：0x34ba70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<char>::~Array() */

Array<char> * __thiscall Aws::Utils::Array<char>::~Array(Array<char> *this)

{
  *(undefined ***)this = &PTR__Array_0065d650;
  std::unique_ptr<char,Aws::ArrayDeleter<char>>::~unique_ptr
            ((unique_ptr<char,Aws::ArrayDeleter<char>> *)(this + 8));
  return this;
}
