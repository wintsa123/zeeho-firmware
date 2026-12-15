// 功能：构造 SetupSystemRoot 对象。
// 名称：SetupSystemRoot
// 地址：0x654ec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSystemRoot::SetupSystemRoot() */

SetupSystemRoot * __thiscall SetupSystemRoot::SetupSystemRoot(SetupSystemRoot *this)

{
  SetupSystemRoot *pSStack_20;
  QString aQStack_1c [8];

  pSStack_20 = this;
  QString::QString((QString *)&pSStack_20,"setupSystemRoot");
  QString::QString(aQStack_1c,"setup image path");
  SetupItemWithIcon::SetupItemWithIcon((SetupItemWithIcon *)this,(QString *)&pSStack_20,aQStack_1c);
  QString::~QString(aQStack_1c);
  QString::~QString((QString *)&pSStack_20);
  *(undefined ***)this = &PTR__SetupSystemRoot_00186f18;
  return this;
}
