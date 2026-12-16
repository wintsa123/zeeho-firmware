// 功能：析构 ClientRecord 对象。
// 名称：~ClientRecord
// 地址：0x21b64
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::~ClientRecord() */

ClientRecord * __thiscall ClientRecord::~ClientRecord(ClientRecord *this)

{
  ~ClientRecord(this);
  operator_delete(this,0x54);
  return this;
}
