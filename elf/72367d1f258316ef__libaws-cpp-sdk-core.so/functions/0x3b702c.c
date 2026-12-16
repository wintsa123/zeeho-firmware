// 功能：返回表达式 this[9] 的值。
// 名称：IsSuccess
// 地址：0x3b702c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<std::shared_ptr<std::iostream >, bool>::IsSuccess() const */

Outcome<std::shared_ptr<std::iostream>,bool> __thiscall
Aws::Utils::Outcome<std::shared_ptr<std::iostream>,bool>::IsSuccess
          (Outcome<std::shared_ptr<std::iostream>,bool> *this)

{
  return this[9];
}
