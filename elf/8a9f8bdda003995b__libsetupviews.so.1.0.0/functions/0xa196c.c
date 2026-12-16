// 功能：析构 OnoffBtn 对象。
// 名称：~OnoffBtn
// 地址：0xa196c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* smartPhone::OnoffBtn::~OnoffBtn() */

OnoffBtn * __thiscall smartPhone::OnoffBtn::~OnoffBtn(OnoffBtn *this)

{
  ~OnoffBtn(this);
  operator_delete(this,0x1c);
  return this;
}
