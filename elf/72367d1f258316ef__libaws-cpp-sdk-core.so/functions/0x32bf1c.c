// 功能：析构 Outcome 对象。
// 名称：~Outcome
// 地址：0x32bf1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::Utils::Array<unsigned char>, bool>::~Outcome() */

Outcome<Aws::Utils::Array<unsigned_char>,bool> * __thiscall
Aws::Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
          (Outcome<Aws::Utils::Array<unsigned_char>,bool> *this)

{
  Array<unsigned_char>::~Array((Array<unsigned_char> *)this);
  return this;
}
