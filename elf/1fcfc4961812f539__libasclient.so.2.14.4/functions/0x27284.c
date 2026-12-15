// 功能：析构 ClientToolSetting 对象。
// 名称：~ClientToolSetting
// 地址：0x27284
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientToolSetting::~ClientToolSetting() */

ClientToolSetting * __thiscall ClientToolSetting::~ClientToolSetting(ClientToolSetting *this)

{
  ~ClientToolSetting(this);
  operator_delete(this,0x10);
  return this;
}
