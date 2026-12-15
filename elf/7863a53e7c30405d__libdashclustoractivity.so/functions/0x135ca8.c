// 功能：析构 DialogConnect 对象。
// 名称：~DialogConnect
// 地址：0x135ca8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::~DialogConnect() */

DialogConnect * __thiscall DialogConnect::~DialogConnect(DialogConnect *this)

{
  ~DialogConnect(this);
  operator_delete(this,0x9c);
  return this;
}
