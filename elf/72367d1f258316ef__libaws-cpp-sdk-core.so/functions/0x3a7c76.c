// 功能：析构 Outcome 对象。
// 名称：~Outcome
// 地址：0x3a7c76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<std::shared_ptr<std::iostream >, bool>::~Outcome() */

Outcome<std::shared_ptr<std::iostream>,bool> * __thiscall
Aws::Utils::Outcome<std::shared_ptr<std::iostream>,bool>::~Outcome
          (Outcome<std::shared_ptr<std::iostream>,bool> *this)

{
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)this);
  return this;
}
