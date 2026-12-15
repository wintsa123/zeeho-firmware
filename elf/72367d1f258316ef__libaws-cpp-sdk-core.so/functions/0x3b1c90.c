// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x3b1c90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<std::shared_ptr<std::iostream >, bool>::Outcome(bool&&) */

Outcome<std::shared_ptr<std::iostream>,bool> * __thiscall
Aws::Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome
          (Outcome<std::shared_ptr<std::iostream>,bool> *this,bool *param_1)

{
  Outcome<std::shared_ptr<std::iostream>,bool> *pOVar1;

  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)this);
  pOVar1 = (Outcome<std::shared_ptr<std::iostream>,bool> *)std::forward<bool>((type *)param_1);
  this[8] = *pOVar1;
  this[9] = (Outcome<std::shared_ptr<std::iostream>,bool>)0x0;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}
