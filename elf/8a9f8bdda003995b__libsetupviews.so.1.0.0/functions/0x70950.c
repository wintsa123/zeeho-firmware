// 功能：析构 SetupBackEarphone 对象。
// 名称：~SetupBackEarphone
// 地址：0x70950
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBackEarphone::~SetupBackEarphone() */

SetupBackEarphone * __thiscall SetupBackEarphone::~SetupBackEarphone(SetupBackEarphone *this)

{
  ~SetupBackEarphone(this);
  operator_delete(this,0x14);
  return this;
}
