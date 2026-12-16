// 功能：析构 ProblemFeedback 对象。
// 名称：~ProblemFeedback
// 地址：0x184b88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::~ProblemFeedback() */

ProblemFeedback * __thiscall ProblemFeedback::~ProblemFeedback(ProblemFeedback *this)

{
  ~ProblemFeedback(this);
  operator_delete(this,0x114);
  return this;
}
