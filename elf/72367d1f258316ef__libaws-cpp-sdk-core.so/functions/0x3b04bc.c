// 功能：返回表达式 this[0xd] 的值。
// 名称：IsSuccess
// 地址：0x3b04bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::Utils::Array<unsigned char>, bool>::IsSuccess() const */

Outcome<Aws::Utils::Array<unsigned_char>,bool> __thiscall
Aws::Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess
          (Outcome<Aws::Utils::Array<unsigned_char>,bool> *this)

{
  return this[0xd];
}
