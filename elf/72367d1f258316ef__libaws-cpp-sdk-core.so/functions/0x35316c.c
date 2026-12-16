// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x35316c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::Utils::Array<unsigned char>, bool>::Outcome(Aws::Utils::Array<unsigned
   char>&&) */

Outcome<Aws::Utils::Array<unsigned_char>,bool> * __thiscall
Aws::Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::Outcome
          (Outcome<Aws::Utils::Array<unsigned_char>,bool> *this,Array *param_1)

{
  Array *pAVar1;

  pAVar1 = std::forward<Aws::Utils::Array<unsigned_char>>((type *)param_1);
  Array<unsigned_char>::Array((Array<unsigned_char> *)this,pAVar1);
  this[0xc] = (Outcome<Aws::Utils::Array<unsigned_char>,bool>)0x0;
  this[0xd] = (Outcome<Aws::Utils::Array<unsigned_char>,bool>)0x1;
  *(undefined4 *)(this + 0x10) = 0;
  return this;
}
