// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x3b1cc6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<std::shared_ptr<std::iostream >, bool>::Outcome(std::shared_ptr<std::iostream
   >&&) */

Outcome<std::shared_ptr<std::iostream>,bool> * __thiscall
Aws::Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome
          (Outcome<std::shared_ptr<std::iostream>,bool> *this,shared_ptr *param_1)

{
  shared_ptr *psVar1;

  psVar1 = std::forward<std::shared_ptr<std::iostream>>((type *)param_1);
  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)this,psVar1);
  this[8] = (Outcome<std::shared_ptr<std::iostream>,bool>)0x0;
  this[9] = (Outcome<std::shared_ptr<std::iostream>,bool>)0x1;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}
