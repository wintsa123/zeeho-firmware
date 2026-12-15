// 功能：析构 ClientAppSetting 对象。
// 名称：~ClientAppSetting
// 地址：0x1dbdc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::~ClientAppSetting() */

ClientAppSetting * __thiscall ClientAppSetting::~ClientAppSetting(ClientAppSetting *this)

{
  ~ClientAppSetting(this);
  operator_delete(this,8);
  return this;
}
