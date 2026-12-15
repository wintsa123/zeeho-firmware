// 功能：析构 ClientRecordRt 对象。
// 名称：~ClientRecordRt
// 地址：0x22c7c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::~ClientRecordRt() */

ClientRecordRt * __thiscall ClientRecordRt::~ClientRecordRt(ClientRecordRt *this)

{
  ~ClientRecordRt(this);
  operator_delete(this,0xf0);
  return this;
}
