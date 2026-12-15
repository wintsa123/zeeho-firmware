// 功能：析构 BaseTheme 对象。
// 名称：~BaseTheme
// 地址：0x5a648
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::~BaseTheme() */

BaseTheme * __thiscall BaseTheme::~BaseTheme(BaseTheme *this)

{
  ~BaseTheme(this);
  operator_delete(this);
  return this;
}
