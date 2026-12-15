// 功能：通过过程链接表转发对 Aws::Utils::Outcome::IsSuccess 的调用。
// 名称：IsSuccess
// 地址：0x2f3664
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess
          (Outcome<Aws::Utils::Array<unsigned_char>,bool> *this)

{
  IsSuccess(this);
  return;
}
